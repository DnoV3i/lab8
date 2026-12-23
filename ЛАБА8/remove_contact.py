def remove_contact(contacts, name):
    if name in contacts:
        del contacts[name]
        print("Contact deleted")
    else:
        print("Contact not found")


contacts = {
    "Ivan": "123456",
    "Anna": "654321",
    "Alex": "987654"
}

name = input("Enter name: ").strip()
remove_contact(contacts, name)

print("Remaining contacts:")
for name in sorted(contacts):
    print(name + ": " + contacts[name])