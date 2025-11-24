import random

if __name__ == "__main__":
	a = random.randint(1, 6);
	b = random.randint(1, 6);

	if a + b == 12:
		print(f"Dau cu zarul {a}, {b} ca mine nu se mai naste\n")
	elif a + b == 11:
		print(f"Dau cu zarul {max(a,b)}, {min(a, b)} n-am nevoie de servici")
	else:
		print(f"Ai dat cu zarul {a} {b} slabut")


