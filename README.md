# CurrencySystem

## Overview
**CurrencySystem** is a C++ project for managing and converting currencies.  
It provides a simple console interface to display, update, and calculate exchange rates between currencies.

## Features
- Display all available currencies from a data file
- Search for a specific currency by code or name
- Update exchange rates interactively
- Convert amounts between any two currencies
- Simple, dependency-free console interface
- Data stored in an external text file (`Currencies.txt`)

## Project Structure
```
src/
├── main.cpp
├── include/
│   ├── data/
│   │   └── Currencies.txt
│   ├── logic/
│   │   ├── currencyClasses/clsCurrency.h
│   │   └── utilsClasses/...
│   └── ui/
│       ├── mainScreens/
│       └── currencyScreens/
```

## How It Works
- **clsCurrency**: represents a currency (country, code, name, rate).  
- **clsCurrencyExchangeMainScreen**: shows the main menu for managing currencies.  
- **Currencies.txt**: stores data in this format:
  ```
  United States of America#//#USD#//#US Dollar#//#1.000000
  Egypt#//#EGP#//#Egyptian Pound#//#48.700001
  ```

## Build & Run
```bash
git clone https://github.com/Akrambahy/CurrencySystem.git
cd CurrencySystem/src
g++ main.cpp -o CurrencySystem
./CurrencySystem
```

## Example Console UI
```
==============================
       Currency System
==============================
1. List Currencies
2. Find Currency
3. Update Rate
4. Currency Calculator
5. Exit
==============================
```

## Future Enhancements
- Live exchange rates from APIs
- GUI support
- Auto-save changes on exit

