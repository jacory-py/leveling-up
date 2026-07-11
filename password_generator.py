import random
import string

length = int(input("Enter the length of the password: "))

print(string.ascii_letters + string.digits + string.punctuation)
chars=string.ascii_letters + string.digits + string.punctuation

password=""
for i in range(length):
    next_character=random.choice(chars)
    password+=next_character
    print("Your password is: " + password)
