
# SPC — Technical Documentation

This directory contains technical documentation and development
notes for the SPC application.

## Current architecture

The project consists of two implementations:

- A native C++ console application responsible for numerical
  data management, editing and binary persistence.
- A C++/CLI Windows Forms prototype intended to provide
  a graphical interface.

## Known technical limitations

- Application logic and user interface are tightly coupled.
- Manual memory management requires further review.
- Binary serialization requires consistency checks.
- Forecasting logic is experimental and currently uses
  randomized placeholder values.
- The graphical interface is not fully implemented.
- Automated tests are not yet available.

## Documentation roadmap

- [ ] Application architecture
- [ ] Numerical data model
- [ ] Binary file format
- [ ] Forecasting algorithm design
- [ ] Memory management review
- [ ] Refactoring strategy
- [ ] Testing strategy
- [ ] Application screenshots
