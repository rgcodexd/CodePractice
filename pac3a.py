def create_pyramid(rows):
    """Create a pyramid of '*' characters."""
    for i in range(1, rows + 1):
        # Print spaces before the '*' characters
        print(" " * (rows - i), end="")
        
        # Print '*' characters
        print("* " * i)

# Main program
rows = int(input("Enter the number of rows for the pyramid: "))
create_pyramid(rows)
