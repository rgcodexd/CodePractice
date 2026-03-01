def identify_character(char):
    """Identify the type and case of the character."""
    if char.isalpha():
        if char.isupper():
            return "Uppercase Letter"
        else:
            return "Lowercase Letter"
    elif char.isdigit():
        digit_names = ['ZERO', 'ONE', 'TWO', 'THREE', 'FOUR', 'FIVE', 'SIX', 'SEVEN', 'EIGHT', 'NINE']
        return digit_names[int(char)]
    else:
        return "Special Character"

# Main program
character = input("Enter a number: ")

result = identify_character(character)

print(f"The character '{character}' is a {result}.")

