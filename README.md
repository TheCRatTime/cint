# cint
**cint** - exact **int** types.

## Description
This is a header that defines exact types like *uint8*, *uint16*, *uint32*.

### Features
- **C89**/**C90** code standard.
- **C99 stdint.h wrap**: define **WRAP_C99_STDINT** and types will be *uint8_t*.
- **just header**: no source code.

### Build
Needed
- C Compiler
- CMake 3.10 and greater
- CMake's builder (GNU Make)

```bash
cmake -B build
cd build/
cmake --build .
```

### License
Project is under Apache 2.0 license.

### Authors
TheCRatTime.
