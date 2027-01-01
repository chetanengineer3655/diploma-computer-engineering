# Check whether a word reads the same backwards.
word = input("Enter a word: ")
word = word.lower()
reverse = word[::-1]
if word == reverse:
    print("Palindrome")
else:
    print("Not a palindrome")
