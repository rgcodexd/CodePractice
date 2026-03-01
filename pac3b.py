def create_reverse_pyramid(rows):
    """Create a reverse pyramid of '*' characters."""
    for i in range(rows, 0, -1):
        # Print spaces before the '*' characters
        print(" " * (rows - i), end="")
        
        # Print '*' characters
        print("* " * i)

# Main program
rows = int(input("Enter the number of rows for the reverse pyramid: "))
create_reverse_pyramid(rows)

