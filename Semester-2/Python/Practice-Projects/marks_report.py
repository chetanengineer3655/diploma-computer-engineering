# Enter student marks and print an average.
def find_average(marks):
    return sum(marks) / len(marks)


students = []
number = int(input("How many students? "))
for i in range(number):
    name = input("Enter student name: ")
    marks = []
    for subject in range(3):
        mark = float(input("Enter subject mark: "))
        marks.append(mark)
    average = find_average(marks)
    students.append((name, average))

print("Marks report")
for student in students:
    print(student[0], "Average =", round(student[1], 2))
