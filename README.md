# Length Converter
A simple console-based Length Converter built using **C++**. This program allows users to convert measurements between eight different units of length.

## Features
- Convert between 8 units of length.
- Supports metric and imperial units.
- Displays conversion results with two decimal places.
- Validates user input to prevent invalid unit selections and values.
- Allows users to perform multiple conversions without restarting the program.

## Supported Units
| Option | Unit | Abbreviation |
|:---:|---|:---:|
| 1 | Millimeter | mm |
| 2 | Centimeter | cm |
| 3 | Meter | m |
| 4 | Kilometer | km |
| 5 | Inch | in |
| 6 | Foot | ft |
| 7 | Yard | yd |
| 8 | Mile | mi |

## Technologies Used
- **Language:** C++
- **Compiler:** GCC (g++)
- **Libraries:** iostream, iomanip, string, limits

## How to Run
1. Clone this repository:
   ```bash
   git clone https://github.com/rycreateit/length-converter.git
   ```

2. Navigate to the project directory:
   ```bash
   cd length-converter
   ```

3. Compile the program:
   ```bash
   g++ length-converter.cpp -o length-converter
   ```

4. Run the program:
   **Windows:**
   ```bash
   .\length-converter.exe
   ```

   **Linux/macOS:**
   ```bash
   ./length-converter
   ```

## Sample Output
```text
==========================
     LENGTH CONVERTER
==========================

Select the unit to convert FROM:

1. Millimeter (mm)
2. Centimeter (cm)
3. Meter (m)
4. Kilometer (km)
5. Inch (in)
6. Foot (ft)
7. Yard (yd)
8. Mile (mi)

Enter your choice (1-8): 2

Select the unit to convert TO:

Enter your choice (1-8): 3

Enter value to convert: 10000

--------------------------
10000.00 cm = 100.00 m
--------------------------

Convert again? (Y/N): N
```

## Concepts Applied
- Functions
- Arrays
- Conditional statements
- Loops (`while` and `do-while`)
- User input and output
- Input validation
- Basic mathematical operations
- Type conversion and floating-point precision

## Author
**Ryza Lozano**

## License
This project is open-source and available for educational and personal use.