class Reservation :
	def __init__(self, guest, paid, room):
		self.guest = guest
		self.paid = paid
		self.room = room
	def greet(self):
		print(f"Welcome (self.guest), your room is (self.room).")
class LongReservation(Reservation):
	def __init__(self, guest, paid, room, months):
		super().__init__(guest, paid, room)
		self.months= months
	def greet(self):
		print(f"Welcome {self.guest}, you are staying in {self.room} for {self.months} months.")
	def save(self, filename):
		try:
			with open (filename, 'w') as file :
				file.write(f" guest :{self.guest}\n")
				file.write(f" paid :{self.paid}\n")
				file.write(f" room :{self.room}\n")
				file.write(f" months :{self.months}\n")
			print(f" Saved data to {filename}")

		except Exception as e:
			print(f" Failed to saved data : {e}")

reservation = LongReservation("EM", 1000, 306, "dat")
reservation.save("reservation_data.txt")