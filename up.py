before = input("Before: ")
print("After:  ",end="")
for c in before:
    print(c.capitalize(), end="")
print()
##
before1 = input("Before: ")
print(f"After: {before1.capitalize()}")
##
before3 = input("Before: ")
after = before.capitalize()
print(f"After: {after}")
