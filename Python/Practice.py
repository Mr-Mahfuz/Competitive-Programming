n=int(input(f"How many time do you want to use calculator?: "))


for i in range(1,n+1):
    x=float(input(f"Enter number A: "))
    y=float(input(f"Enter number B: "))
    operator=input(f"Input any of the operators: + or - or * or / ")
    if operator=='+':
        print(f"The sum is: {x+y}") 
    elif operator=="-":
        print(f"The Sub is: {x-y}")
    elif operator=="*":
        print(f"The Multiplication is: {x*y}")
    elif operator=="/":
        print(f"The Division is: {x/y}")
    else:
        print("Invalid operator")

