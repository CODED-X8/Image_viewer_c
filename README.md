# Image Viewer

A tiny image viewer written in C using SDL2. It reads a binary PPM image from
standard input and displays it in a window.

## Features

- Opens raw PPM images in an SDL2 window
- Reads image data from `stdin`
- Simple single-file C implementation
- Includes a sample PPM image for testing

## Requirements

- C compiler such as `gcc`
- SDL2 development package

On Ubuntu/Debian:

```sh
sudo apt install gcc libsdl2-dev
```

On Fedora:

```sh
sudo dnf install gcc SDL2-devel
```

On macOS with Homebrew:

```sh
brew install sdl2
```

## Build

```sh
gcc iv.c -o iv -lSDL2
```

If SDL2 is installed in a custom location, you may need:

```sh
gcc iv.c -o iv $(sdl2-config --cflags --libs)
```

## Usage

Run the viewer by redirecting a PPM file into the program:

```sh
./iv < sample_img.ppm
```

To view a JPEG or PNG image, convert it to binary PPM first:

```sh
convert input.jpg output.ppm
./iv < output.ppm
```

The `convert` command is provided by ImageMagick.

## Supported Format

This project currently expects binary PPM image input, also known as `P6`.

Current limitations:

- Input must be provided through `stdin`
- Only raw RGB PPM pixel data is supported
- The parser expects a simple PPM header with a comment line

## Project Structure

```text
.
├── iv.c             # Main source file
├── sample_img.ppm   # Sample test image
├── sample_img.jpg   # Original/sample image
```

## License

This project is licensed under the MIT License. See [LICENSE](LICENSE) for
details.
