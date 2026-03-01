class TicketBooking:
    def __init__(self):
        self.TicketNo = 0
        self.Fare = 0.0
        self.Origin = 'Delhi'
        self.Destination = ''
        self.Pname = ''

    def AcceptData(self):
        self.TicketNo = int(input("Enter Ticket Number: "))
        self.Fare = float(input("Enter Total Fare: "))
        self.Origin = 'Delhi'
        self.Destination = input("Enter Destination (Delhi/Chennai/Patna/Mumbai): ").capitalize()
        while self.Destination not in {'Delhi', 'Chennai', 'Patna', 'Mumbai'}:
            print("Invalid destination. Please choose from the set {'Delhi', 'Chennai', 'Patna', 'Mumbai'}.")
            self.Destination = input("Enter Destination (Delhi/Chennai/Patna/Mumbai): ").capitalize()
        self.Pname = input("Enter Passenger's Name: ")

    def Show(self):
        if self.Pname[0].lower() in {'a', 'e', 'i', 'o', 'u'}:
            print("\nTicket Details:")
            print(f"Ticket Number: {self.TicketNo}")
            print(f"Total Fare: {self.Fare}")
            print(f"Origin: {self.Origin}")
            print(f"Destination: {self.Destination}")
            print(f"Passenger's Name: {self.Pname}")
        else:
            print("Passenger's name does not start with a vowel.")

# Example usage:
ticket = TicketBooking()
ticket.AcceptData()
ticket.Show()
