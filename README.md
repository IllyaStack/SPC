
# SPC

A C++ application originally developed as a commissioned project
for recording and analysing numerical sequences related to market
fluctuations.

The project includes a Windows console application and an early
graphical interface prototype built with C++/CLI and Windows Forms.

## Features

- Interactive console-based interface
- Creation and management of named numerical datasets
- Editing of initial, intermediate and final values
- Management of result and aggregate result values
- Binary file serialization and deserialization
- Automatic saving of the current dataset
- Loading previously saved records
- Basic input validation
- Experimental forecasting output

## Repository structure

| Directory | Description |
| :--- | :--- |
| `console/` | Original C++ console application |
| `desktop-prototype/` | Experimental C++/CLI graphical interface |
| `docs/` | Technical documentation and development notes |

## Technologies

- C++
- C++ Standard Library
- C-style binary file I/O
- C++/CLI
- .NET Framework 4.7.2
- Windows Forms
- Microsoft Visual Studio

## Building and running

### Requirements

- Windows
- Visual Studio 2022
- Desktop development with C++ workload
- MSVC v143 toolset

For the desktop prototype:

- C++/CLI support
- .NET Framework 4.7.2 targeting pack

### Console application

1. Open `console/SPC.sln` in Visual Studio.
2. Select a suitable build configuration.
3. Build the solution.
4. Run the application.

Some original build configurations contain machine-specific SFML
paths. These may need to be removed or updated before building.

### Desktop prototype

Open `desktop-prototype/SPCProgram.sln` in Visual Studio.

The graphical interface is an unfinished prototype and is not
fully connected to the console application's functionality.

## Forecasting approach

The original purpose of the project was to explore market
fluctuations using manually entered numerical sequences.

The source code contains experimental approaches based on
changes between consecutive values and directional trends.

Most of the original forecasting and graph-rendering logic
is currently disabled.

The active forecasting output uses randomized placeholder values
rather than a validated prediction algorithm.

The application should not be used for financial decisions.

## Project status

Legacy commissioned project preserved for further development
and refactoring.

The current implementation contains known limitations involving
memory management, file handling, serialization consistency
and numerical processing.

The original console interface is in Russian.

## Planned improvements

- Separate application logic from the user interface
- Replace manual memory management with modern C++ practices
- Improve binary serialization and file validation
- Introduce a structured numerical data model
- Implement deterministic forecasting algorithms
- Add historical data analysis and backtesting
- Restore graphical data visualization
- Add unit and integration tests
- Introduce English-language support
- Complete the desktop interface

## Author

Illia Sobotovych

[GitHub](https://github.com/IllyaStack)
