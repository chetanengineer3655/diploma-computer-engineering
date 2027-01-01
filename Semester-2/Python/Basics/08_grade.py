# Print a sample grade from marks out of 100.
marks = int(input("Enter marks out of 100: "))
if marks >= 80:
    print("Grade A")
elif marks >= 60:
    print("Grade B")
elif marks >= 40:
    print("Grade C")
else:
    print("Grade D")
