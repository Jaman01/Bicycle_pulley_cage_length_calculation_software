import tkinter as tk
from tkinter import ttk
import ctypes

# Chargement de la bibliothèque C
lib = ctypes.CDLL("./libmonprogramme.so")
lib.determiner_chape.restype = ctypes.c_char_p
lib.afficher_tableau.restype = ctypes.c_char_p
lib.capacite_derailleur.restype = ctypes.c_char_p
lib.capacite_derailleur.argtypes = [
    ctypes.c_int, ctypes.c_int, ctypes.c_int, ctypes.c_int, ctypes.c_int
]

root = tk.Tk()
root.title("Programme Vélo")
root.geometry("720x540")

style = ttk.Style()
style.theme_use("clam")
style.configure("TButton", font=("Segoe UI", 11))
style.configure("TLabel", font=("Segoe UI", 11))
style.configure("TEntry", font=("Segoe UI", 11))

frame_grid = ttk.Frame(root, padding=20)
frame_grid.pack(padx=10, pady=10)

# Menu déroulant
ttk.Label(frame_grid, text="Choisissez une option :").grid(row=0, column=0, padx=10, pady=10)
choix_var = tk.StringVar()
choix_menu = ttk.Combobox(frame_grid, textvariable=choix_var, state="readonly",
                          values=["Type de Cassette", "Type de Dérailleur"])
choix_menu.grid(row=0, column=1, padx=10, pady=10)

# Résultat
result_text = tk.Text(root, height=6, width=85, font=("Segoe UI", 11), bg="#f9f9f9")
result_text.pack(pady=10)
result_text.config(state="disabled")

# Tableau
columns = ("longueur", "capacite", "cassette", "distance", "type")
tree = ttk.Treeview(root, columns=columns, show="headings")
col_names = ["Longueur chape", "Capacité", "Cassette", "Distance galets", "Type de vélo"]
for i, col in enumerate(columns):
    tree.heading(col, text=col_names[i])
for ligne in lib.afficher_tableau().decode().split("\n")[1:]:
    if ligne.strip():
        tree.insert("", "end", values=ligne.split(","))

tree.pack_forget()
tableau_visible = False

def toggle_tableau():
    global tableau_visible
    if tableau_visible:
        tree.pack_forget()
        btn_toggle_tableau.config(text="📋 Afficher le tableau")
    else:
        tree.pack(pady=10)
        btn_toggle_tableau.config(text="❌ Masquer le tableau")
    tableau_visible = not tableau_visible

btn_toggle_tableau = ttk.Button(root, text="📋 Afficher le tableau", command=toggle_tableau)
btn_toggle_tableau.pack(pady=5)

# Champs & labels dynamiques
entry_fields = {}
label_fields = {}

def create_field(key, row, label_text, default=""):
    label = ttk.Label(frame_grid, text=label_text)
    label.grid(row=row, column=0, sticky="w", padx=5, pady=3)
    label.grid_remove()
    entry = ttk.Entry(frame_grid, width=12)
    entry.insert(0, default)
    entry.grid(row=row, column=1, padx=5, pady=3)
    entry.grid_remove()
    entry_fields[key] = entry
    label_fields[key] = label

create_field("galets", 1, "Distance entre galets (mm)", "50")
create_field("pignon_max", 2, "Grand pignon", "34")
create_field("pignon_min", 3, "Petit pignon", "11")
create_field("plateau_max", 4, "Grand plateau", "50")
create_field("plateau_min", 5, "Petit plateau", "34")

# CheckBox mono
is_mono = tk.BooleanVar()
chk_mono = ttk.Checkbutton(frame_grid, text="Mono plateau", variable=is_mono, command=lambda: afficher_champs())
chk_mono.grid(row=6, column=0, columnspan=2, sticky="w")
chk_mono.grid_remove()

def masquer_tous_les_champs():
    for e in entry_fields.values():
        e.grid_remove()
    for l in label_fields.values():
        l.grid_remove()
    chk_mono.grid_remove()

def afficher_champs(*args):
    masquer_tous_les_champs()
    choix = choix_var.get()

    if choix == "Type de Cassette":
        entry_fields["galets"].grid()
        label_fields["galets"].grid()

    elif choix == "Type de Dérailleur":
        for k in ["pignon_max", "pignon_min"]:
            entry_fields[k].grid()
            label_fields[k].grid()

        chk_mono.grid()

        if not is_mono.get():
            for k in ["plateau_max", "plateau_min"]:
                entry_fields[k].grid()
                label_fields[k].grid()

    result_text.config(state="normal")
    result_text.delete("1.0", "end")
    result_text.config(state="disabled")

choix_var.trace_add("write", afficher_champs)

def afficher_resultat():
    choix = choix_var.get()
    result_text.config(state="normal")
    result_text.delete("1.0", "end")

    try:
        if choix == "Type de Cassette":
            val = int(entry_fields["galets"].get())
            res = lib.determiner_chape(val).decode()

        elif choix == "Type de Dérailleur":
            pg = int(entry_fields["pignon_max"].get())
            pp = int(entry_fields["pignon_min"].get())
            mono = 1 if is_mono.get() else 0
            plg = int(entry_fields["plateau_max"].get()) if not mono else 0
            plp = int(entry_fields["plateau_min"].get()) if not mono else 0
            res = lib.capacite_derailleur(pg, pp, plg, plp, mono).decode()
        else:
            res = "Veuillez sélectionner une option."

    except Exception as e:
        res = f"Erreur : {e}"

    result_text.insert("end", res)
    result_text.config(state="disabled")

# Boutons
frame_btns = ttk.Frame(root)
frame_btns.pack(pady=10)
ttk.Button(frame_btns, text="✅ Valider", command=afficher_resultat).pack(side="left", padx=8)
ttk.Button(frame_btns, text="🔄 Réinitialiser", command=afficher_champs).pack(side="left", padx=8)

root.mainloop()
