with open(r"C:\Users\Rahul\OneDrive\Desktop\company.txt",'r') as f:
    file=f.read()
    word=len(file.split())
    print(word)
