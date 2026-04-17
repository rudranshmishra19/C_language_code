def compound_interest(principal,rate,time,n):
    #calculate compound interest
    Amount=principal*((1+rate/(100*n))**(n*time))
    CI= Amount-principal
    final_amount=CI+principal
    print("Compound interest is",CI)
    print("Final amount is ",final_amount)

# Driver code 
#taking input from user
principal=int(input("Enter the principal amount:"))
rate=float(input("Enter the rate of interest:"))
time=int(input("Enter the time period:"))
n=int(input("Enter the n of times the interest is compounded:"))

compound_interest(principal,rate,time,n)
