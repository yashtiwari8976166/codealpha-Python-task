
stock_prices = {
    "AAPL": 180,
    "TSLA": 250,
    "GOOGL": 150,
    "MSFT": 400,
    "AMZN": 190
}

total_investment = 0

print("Welcome to Stock Portfolio Tracker!")

print("\nAvailable Stocks:")
for stock, price in stock_prices.items():
    print(stock, ":", price)

number = int(input("\nHow many different stocks do you own? "))

for i in range(number):
    stock_name = input("\nEnter stock name: ").upper()

    if stock_name in stock_prices:
        quantity = int(input("Enter quantity: "))

        if quantity < 0:
            print("Quantity cannot be negative.")
            continue

        investment = stock_prices[stock_name] * quantity

        total_investment += investment

        print("Investment in", stock_name, "=", investment)

    else:
        print("Stock not available!")

print("\nTotal Investment Value =", total_investment)
