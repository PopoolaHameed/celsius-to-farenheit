# Celsius to Fahrenheit Converter

A C++ command-line program that converts a temperature from Celsius to Fahrenheit using `double`.

## Formula

```
F = C × 9/5 + 32
```

## Requirements

- A C++11 (or later) compiler, e.g. g++, clang++, MSVC

## Build

```bash
g++ -std=c++11 -o c2f c2f.cpp
```

## Run

```bash
./c2f
```

## Usage

The program prompts for a temperature in Celsius and prints the Fahrenheit equivalent.

```
Enter temperature in Celsius: 100
100 C = 212 F
```

## Reference Values

| Celsius | Fahrenheit |
|---------|------------|
| 0       | 32         |
| 100     | 212        |
| -40     | -40        |
| 37      | 98.6       |

## Error Handling

Non-numeric input prints `Invalid input.` to standard error and exits with status `1`.

## Files

| File      | Description            |
|-----------|------------------------|
| `c2f.cpp` | Program source code    |
