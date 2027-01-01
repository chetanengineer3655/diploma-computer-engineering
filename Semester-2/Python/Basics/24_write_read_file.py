# Write a note to a file and read it back.
note = input("Enter a short note: ")
with open("note.txt", "w", encoding="utf-8") as file:
    file.write(note)

with open("note.txt", "r", encoding="utf-8") as file:
    saved_note = file.read()
print("Saved note:", saved_note)
