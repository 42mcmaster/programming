def fahrenheitToCelsius(fTemp):
    celsiusTemp = (fTemp - 32) * (5/9)
    return round(celsiusTemp, 1)

temp = float(input("Enter a Fahrenheit temperature: "))
print(fahrenheitToCelsius(temp))