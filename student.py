students = []

while True:
    print("\n===== STUDENT MANAGEMENT SYSTEM =====")
    print("1. Add Student")
    print("2. View Students")
    print("3. Search Student")
    print("4. Delete Student")
    print("5. Exit")

    choice = int(input("Enter your choice: "))

    if choice == 1:
        roll = int(input("Enter Roll Number: "))
        name = input("Enter Student Name: ")
        marks = float(input("Enter Marks: "))

        student = {
            "roll": roll,
            "name": name,
            "marks": marks
        }

        students.append(student)
        print("Student Added Successfully!")

    elif choice == 2:
        if len(students) == 0:
            print("No Student Records Found!")
        else:
            for s in students:
                print("\nRoll Number:", s["roll"])
                print("Name:", s["name"])
                print("Marks:", s["marks"])

    elif choice == 3:
        roll = int(input("Enter Roll Number to Search: "))

        found = False

        for s in students:
            if s["roll"] == roll:
                print("Student Found!")
                print("Name:", s["name"])
                print("Marks:", s["marks"])
                found = True
                break

        if found == False:
            print("Student Not Found!")

    elif choice == 4:
        roll = int(input("Enter Roll Number to Delete: "))

        found = False

        for s in students:
            if s["roll"] == roll:
                students.remove(s)
                print("Student Deleted Successfully!")
                found = True
                break

        if found == False:
            print("Student Not Found!")

    elif choice == 5:
        print("Thank You!")
        break

    else:
        print("Invalid Choice! Please Try Again.")