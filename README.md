Kitty Pixel Art Gallery

Project Description

For this project, I created a small Pixel Art Gallery using C++ and the Raylib library. I chose a cute Kitty design because I wanted to make something simple, creative, and different.

The Kitty picture is made using a 24×24 grid. The grid contains 24 rows and 24 columns, and each small box represents one pixel. I used a two-dimensional array to store the color numbers for each pixel.

I used a function called "paint()" to fill different parts of the Kitty with colors. I also created a "getColor()" function that uses a switch statement to select the correct color according to its number.

Nested loops are used to move through the rows and columns of the array and draw each pixel on the screen. Small borders are added around the pixels so the grid is clearly visible.

For the color legend, I used a one-dimensional array to store the color names. Another array called "counts" is used to count how many times each color appears. The program calculates these counts automatically by checking the 2D array.

The graphical window is divided into five sections:

1. Outer Frame – the main border of the gallery.
2. Header – displays the project title.
3. Pixel Canvas – displays the Kitty artwork.
4. Color Legend and Statistics – shows color names and pixel counts.
5. Footer – displays project information.

Programming Concepts Used

- Variables and constants
- One-dimensional arrays
- Two-dimensional arrays
- Functions
- Nested loops
- Switch statements
- If statements
- Dynamic counting
- Raylib graphics functions

Conclusion

This project helped me understand how C++ programming can be used to create simple graphics. I learned how to store a picture in a 2D array, draw it using loops, select colors using a switch statement, and calculate color counts automatically.