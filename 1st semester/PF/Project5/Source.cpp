cout << "\nPrimary Diagonal: ";
for (int r = 0; r < size; r++) {
    for (int c = 0; c < size; c++) {
        if (r == c) {   // SAME LOGIC YOU WANT
            cout << rotatArray[r][c] << " ";
        }
    }
}

cout << "\nSecondary Diagonal: ";
for (int r = 0; r < size; r++) {
    for (int c = 0; c < size; c++) {

        if (r + c == size - 1) {   // SAME STYLE AS r == c
            cout << rotatArray[r][c] << " ";
