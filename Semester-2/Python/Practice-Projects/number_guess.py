# Guess a random number with hints.
import random

number = random.randint(1, 20)
attempts = 0
while True:
    guess = int(input("Guess a number from 1 to 20: "))
    attempts = attempts + 1
    if guess == number:
        print("Correct! Attempts =", attempts)
        break
    elif guess < number:
        print("Try a higher number")
    else:
        print("Try a lower number")
