def cubes_of_even_integers(input_list):
    even_integers_cubes = []

    for element in input_list:
        if isinstance(element, int) and element % 2 == 0:
            even_integers_cubes.append(element ** 3)

    return even_integers_cubes

# Get input from the user
user_input = input("Enter elements separated by spaces: ")
user_list = [eval(x) for x in user_input.split()]

# Call the function
result_list = cubes_of_even_integers(user_list)

# Display the result
print("Input List:", user_list)
print("Cubes of Even Integers:", result_list)
