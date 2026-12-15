m1 = int(input("Enter marks of subject 1: "))
m2 = int(input("Enter marks of subject 2: "))
m3 = int(input("Enter marks of subject 3: "))
m4 = int(input("Enter marks of subject 4: "))

total = m1 + m2 + m3 + m4

percentage = (total / 400) * 100

print("Total Marks =", total)
print("Percentage =", percentage, "%")