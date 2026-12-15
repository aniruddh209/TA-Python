print("1. Celsius to Fahrenheit")
print("2. Fahrenheit to Celsius")

choice = int(input("Enter your choice: "))

if choice == 1:

    c = float(input("Enter Celsius: "))

    f = (9 * c / 5) + 32

    print("Fahrenheit =", f)

elif choice == 2:

    f = float(input("Enter Fahrenheit: "))

    c = (f - 32) * 5 / 9

    print("Celsius =", c)

else:
    print("Invalid Choice")