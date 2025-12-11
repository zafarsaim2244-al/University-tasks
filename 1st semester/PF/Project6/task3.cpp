
#include<iostream>
#include<cstdlib>
#include<ctime>
#include<Windows.h>
#include<iomanip>
#include<fstream>
#include<conio.h>
using namespace std;

int menuSystem();
int modeSystem();
void swapindex(char  checkboard[][10], int r1, int c1, int r2, int c2);
void swapingSystem(char checkboard[][10], int size, int& totalScore, int totalTime, DWORD& startTime);
int calculateScore(char checkbox[][10], int size, int n);
int calculateScore(char checkbox[][10], int size, int n);
void saveHighScore(string playerName, int finalScore);     // ← ADD THIS
void displayHighScores();                                   // ← ADD THIS
void saveGame(char board[][10], int size, int score, int timeLeft, string name, string mode);  // ← ADD THIS
bool loadGame(char board[][10], int& size, int& score, int& timeLeft, string& name, string& mode);  // ← ADD THIS
void resumeGame(char board[][10], int size, int score, int timeLeft, string name, string mode, int totalTime);// ← ADD THIS
void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
int main() {
    menuSystem();
    system("pause");
    return 0;
}

int menuSystem() {

    cout << "************---------------WELCOME TO CANDY CRUSH SAGA-------------**********\n\n";

    while (true) {
        int clickup;
        cout << "-------------- 1: PLAY GAME-----------------------" << endl;
        cout << "---------------2:HIGH SCORES------------------------" << endl;
        cout << "------------------3:LOAD SAVED GAME_______________________" << endl;
        cout << "----------------------4:Exit---------------------------------" << endl;
        cin >> clickup;
        system("cls");

        if (clickup == 1) {
            modeSystem();
        }
        else if (clickup == 2) {
            displayHighScores();  // Call the high score display function
            system("cls");
        }
        else if (clickup == 3) {
            system("cls");
            cout << "========== LOAD SAVED GAME ==========\n\n";

            // Try to load the game
            char tempBoard[10][10];
            int loadedSize = 0, loadedScore = 0, loadedTime = 0;
            string loadedName, loadedMode;


            bool success = loadGame(tempBoard, loadedSize, loadedScore, loadedTime, loadedName, loadedMode);

            if (success) {
                cout << "Game loaded successfully!\n";
                cout << "Player: " << loadedName << "\n";
                cout << "Mode: " << loadedMode << "\n";
                cout << "Score: " << loadedScore << "\n";
                cout << "Time Left: " << loadedTime << " seconds\n\n";
                cout << "Press any key to continue...\n";
                _getch();
                system("cls");

                // Now resume the loaded game
                int totalTime;
                if (loadedMode == "hard" || loadedMode == "HARD")
                    totalTime = 40;
                else
                    totalTime = 60;

                resumeGame(tempBoard, loadedSize, loadedScore, loadedTime, loadedName, loadedMode, totalTime);
            }

            else {
                cout << "No saved game found or error loading!\n";
                cout << "Press any key to return to menu...\n";
                _getch();
            }
            system("cls");
        }
        else {
            break;
        }
    }

    return 0;
}

// MODE SYSTEM
int modeSystem() {

    srand(time(0));

    cout << "enter your name please" << endl;
    string name;
    cin >> name;
    system("cls");

    string mode;
    cout << "----------------select your mode(easy/hard)------------------------" << endl;
    cin >> mode;
    system("cls");

    int totalTime = 0;


    if (mode == "hard" || mode == "HARD")
        totalTime = 40;
    else
        totalTime = 60;

    cout << "Timer Started: " << totalTime << " seconds\n\n";

    // HARD MODE
    if (mode == "hard" || mode == "HARD") {

        const int size = 10;
        char checkbox[size][size];
        char characters[] = { '@', '#', '$', '%', '&', '!', '*' };
        int count = 7;

        // generate board
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {

                char candy;

                while (true) {
                    candy = characters[rand() % count];
                    bool isSimilar = false;

                    if (j >= 2 && checkbox[i][j - 1] == candy && checkbox[i][j - 2] == candy)
                        isSimilar = true;

                    if (i >= 2 && checkbox[i - 1][j] == candy && checkbox[i - 2][j] == candy)
                        isSimilar = true;

                    if (i >= 2 && j >= 2 && checkbox[i - 1][j - 1] == candy && checkbox[i - 2][j - 2] == candy)
                        isSimilar = true;

                    if (i >= 2 && j <= size - 3 && checkbox[i - 1][j + 1] == candy && checkbox[i - 2][j + 2] == candy)
                        isSimilar = true;

                    if (!isSimilar)
                        break;
                }

                checkbox[i][j] = candy;
            }
        }

        DWORD startTime = GetTickCount();
        int totalScore = 0;

        while (true) {
            DWORD now = GetTickCount();
            int passedTime = (now - startTime) / 1000;
            int leftTime = totalTime - passedTime;

            if (passedTime >= totalTime) {
                system("cls");
                cout << "\n\n========== GAME OVER ==========\n\n";
                cout << "Time's up!\n";
                cout << "Final Score: " << totalScore << endl;

                // Save the score
                saveHighScore(name, totalScore);

                cout << "\nYour score has been saved!\n";
                cout << "Press any key to return to menu...\n";
                _getch();
                break;
            }

            system("cls");
            cout << "<<Time left : " << leftTime << " seconds\n\n\n";
            cout << "Score:\t" << totalScore << "\n\n\n";

            for (int i = 0; i < size; i++) {
                for (int j = 0; j < size; j++) {
                    switch (checkbox[i][j]) {
                    case '@':setColor(12);
                        break;
                    case '#':setColor(11);
                        break;
                    case '$':setColor(10);
                        break;
                    case '%':setColor(14);
                        break;
                    case '&':setColor(13);
                        break;
                    case '!':setColor(9);
                        break;
                    case'*':setColor(15);
                        break;
                    default:setColor(7);
                        break;
                    }

                    cout << setw(10) << checkbox[i][j];
                }
                cout << endl;
            }

            if (_kbhit()) {
                char key = _getch();
                system("cls");

                // Check if user pressed 'P' or 'p' to save game
                if (key == 'P' || key == 'p') {
                    cout << "========== SAVE GAME ==========\n\n";
                    cout << "Do you want to save your game? (y/n): ";
                    char choice;
                    cin >> choice;

                    if (choice == 'y' || choice == 'Y') {
                        // Calculate time left
                        DWORD now = GetTickCount();
                        int passedTime = (now - startTime) / 1000;
                        int timeLeft = totalTime - passedTime;

                        // Save the game
                        saveGame(checkbox, size, totalScore, timeLeft, name, "hard");

                        cout << "\nGame saved successfully!\n";
                        cout << "Press any key to return to menu...\n";
                        _getch();
                        break;  // Exit game loop and return to menu
                    }
                    else {
                        cout << "Game not saved. Continuing...\n";
                        Sleep(1000);
                    }
                }
                else {
                    // Normal move (not saving)
                    cout << "paused-Enter your move" << endl;
                    swapingSystem(checkbox, size, totalScore, totalTime, startTime);
                    cout << "\nenter any key to resume........" << endl;
                    _getch();
                }
            }

            totalScore += calculateScore(checkbox, size, 7);
            Sleep(1000);
        }

        return 0;
    }

    // EASY MODE
    else {

        const int size = 8;
        char checkbox[8][10];
        char characters[] = { '@', '#', '$', '%', '&' };
        int count = 5;

        // generate board
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {

                char candy;

                while (true) {
                    candy = characters[rand() % count];
                    bool isSimilar = false;

                    if (j >= 2 && checkbox[i][j - 1] == candy && checkbox[i][j - 2] == candy)
                        isSimilar = true;

                    if (i >= 2 && checkbox[i - 1][j] == candy && checkbox[i - 2][j] == candy)
                        isSimilar = true;

                    if (i >= 2 && j >= 2 && checkbox[i - 1][j - 1] == candy && checkbox[i - 2][j - 2] == candy)
                        isSimilar = true;

                    if (i >= 2 && j <= size - 3 && checkbox[i - 1][j + 1] == candy && checkbox[i - 2][j + 2] == candy)
                        isSimilar = true;

                    if (!isSimilar)
                        break;
                }

                checkbox[i][j] = candy;
            }
        }

        int totalScore = 0;
        DWORD startTime = GetTickCount();

        while (true) {
            DWORD now = GetTickCount();
            int passedTime = (now - startTime) / 1000;
            int leftTime = totalTime - passedTime;

            if (passedTime >= totalTime) {
                system("cls");
                cout << "\n\n========== GAME OVER ==========\n\n";
                cout << "Time's up!\n";
                cout << "Final Score: " << totalScore << endl;

                // Save the score
                saveHighScore(name, totalScore);

                cout << "\nYour score has been saved!\n";
                cout << "Press any key to return to menu...\n";
                _getch();
                break;
            }

            system("cls");
            cout << "<<Time left : " << leftTime << " seconds\n\n\n";
            cout << "Score:\t" << totalScore << "\n\n\n";

            for (int i = 0; i < size; i++) {
                for (int j = 0; j < size; j++) {
                    switch (checkbox[i][j]) {
                    case '@':setColor(12);
                        break;
                    case '#':setColor(11);
                        break;
                    case '$':setColor(10);
                        break;
                    case '%':setColor(14);
                        break;
                    case '&':setColor(13);
                        break;
                    case '!':setColor(9);
                        break;
                    case'*':setColor(15);
                        break;
                    default:setColor(7);
                        break;
                    }




                    cout << setw(10) << checkbox[i][j];
                }
                cout << endl;
            }

            if (_kbhit()) {
                char key = _getch();
                system("cls");

                // Check if user pressed 'P' or 'p' to save game
                if (key == 'P' || key == 'p') {
                    cout << "========== SAVE GAME ==========\n\n";
                    cout << "Do you want to save your game? (y/n): ";
                    char choice;
                    cin >> choice;

                    if (choice == 'y' || choice == 'Y') {
                        // Calculate time left
                        DWORD now = GetTickCount();
                        int passedTime = (now - startTime) / 1000;
                        int timeLeft = totalTime - passedTime;

                        // Save the game
                        saveGame(checkbox, size, totalScore, timeLeft, name, "easy");

                        cout << "\nGame saved successfully!\n";
                        cout << "Press any key to return to menu...\n";
                        _getch();
                        break;  // Exit game loop and return to menu
                    }
                    else {
                        cout << "Game not saved. Continuing...\n";
                        Sleep(1000);
                    }
                }
                else {
                    // Normal move (not saving)
                    cout << "paused-Enter your move" << endl;
                    swapingSystem(checkbox, size, totalScore, totalTime, startTime);
                    cout << "\nenter any key to resume........" << endl;
                    _getch();
                }
            }
            totalScore += calculateScore(checkbox, size, 5);
            Sleep(1000);
        }

        return 0;
    }

}

void resumeGame(char board[][10], int size, int score, int timeLeft, string name, string mode, int totalTime) {

    char charactersHard[] = { '@', '#', '$', '%', '&', '!', '*' };
    char charactersEasy[] = { '@', '#', '$', '%', '&' };
    int n;

    if (mode == "hard" || mode == "HARD")
        n = 7;
    else
        n = 5;

    int totalScore = score;

    // Recreate timer so that it ends after timeLeft seconds
    DWORD startTime = GetTickCount() - (totalTime - timeLeft) * 1000;

    while (true) {
        DWORD now = GetTickCount();
        int passedTime = (now - startTime) / 1000;
        int leftTime = totalTime - passedTime;

        if (passedTime >= totalTime) {
            system("cls");
            cout << "\n\n========== GAME OVER ==========\n\n";
            cout << "Time's up!\n";
            cout << "Final Score: " << totalScore << endl;

            saveHighScore(name, totalScore);

            cout << "\nYour score has been saved!\n";
            cout << "Press any key to return to menu...\n";
            _getch();
            break;
        }

        system("cls");
        cout << "<<Time left : " << leftTime << " seconds\n\n\n";
        cout << "Score:\t" << totalScore << "\n\n\n";

        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                cout << setw(10) << board[i][j];
            }
            cout << endl;
        }

        if (_kbhit()) {
            char key = _getch();
            system("cls");

            if (key == 'P' || key == 'p') {
                cout << "========== SAVE GAME ==========\n\n";
                cout << "Do you want to save your game? (y/n): ";
                char choice;
                cin >> choice;

                if (choice == 'y' || choice == 'Y') {
                    DWORD now2 = GetTickCount();
                    int passedTime2 = (now2 - startTime) / 1000;
                    int timeLeft2 = totalTime - passedTime2;

                    saveGame(board, size, totalScore, timeLeft2, name, mode);

                    cout << "\nGame saved successfully!\n";
                    cout << "Press any key to return to menu...\n";
                    _getch();
                    break;
                }
                else {
                    cout << "Game not saved. Continuing...\n";
                    Sleep(1000);
                }
            }
            else {
                cout << "paused-Enter your move" << endl;
                swapingSystem(board, size, totalScore, totalTime, startTime);
                cout << "\nenter any key to resume........" << endl;
                _getch();
            }
        }

        if (mode == "hard" || mode == "HARD")
            totalScore += calculateScore(board, size, 7);
        else
            totalScore += calculateScore(board, size, 5);

        Sleep(1000);
    }
}

// swap

void swapindex(char  checkboard[][10], int r1, int c1, int r2, int c2) {
    char temp = checkboard[r1][c1];
    checkboard[r1][c1] = checkboard[r2][c2];
    checkboard[r2][c2] = temp;
}


// swap system

void swapingSystem(char checkboard[][10], int size, int& totalScore, int totalTime, DWORD& startTime) {

    int columnIndex;
    int rowIndex;
    char direction;

    cout << "enter the index of row: ";
    cin >> rowIndex;

    cout << "enter the index of column: ";
    cin >> columnIndex;

    cout << "which way you wanna swap (u/d/l/r): ";
    char key1 = _getch();
    char key2 = _getch();
    // we use two keys because there is cpp console send two values

    int r2 = rowIndex;
    int c2 = columnIndex;

    if (key2 == 72) r2 = rowIndex - 1;// 72 makes it a up direction
    else if (key2 == 80) r2 = rowIndex + 1;// 80 for down
    else if (key2 == 75) c2 = columnIndex - 1;// 75 for left
    else if (key2 == 77) c2 = columnIndex + 1;//77 for right move
    else {
        cout << "Invalid direction!" << endl;
        return;
    }

    if (r2 < 0 || r2 >= size || c2 < 0 || c2 >= size) {
        cout << "Invalid index: swap not possible\n";
        return;
    }
    if (rowIndex < 0 || rowIndex >= size || columnIndex < 0 || columnIndex >= size) {
        cout << "Invalid row/column!\n";
        return;
    }


    DWORD before = GetTickCount();
    swapindex(checkboard, rowIndex, columnIndex, r2, c2);
    DWORD after = GetTickCount();

    // prevent timer freezer
    startTime += (after - before);

    cout << "Swap successful!\n";
}


// score system
int calculateScore(char checkbox[][10], int size, int n) {

    int totalScore = 0;
    char characters[] = { '@', '#', '$', '%', '&', '!', '*' };

    bool foundMatch = true;

    while (foundMatch) {
        foundMatch = false;
        bool toRemove[10][10] = { false };

        // check rows
        for (int i = 0; i < size; i++) {
            int count = 1;
            for (int j = 1; j < size; j++) {

                if (checkbox[i][j] == checkbox[i][j - 1])
                    count++;
                else {
                    if (count >= 3) {
                        foundMatch = true;
                        for (int k = 0; k < count; k++)
                            toRemove[i][j - 1 - k] = true;
                        totalScore += (count == 3 ? 10 : count == 4 ? 15 : 20);
                    }
                    count = 1;
                }
            }
            if (count >= 3) {
                foundMatch = true;
                for (int k = 0; k < count; k++)
                    toRemove[i][size - 1 - k] = true;
                totalScore += (count == 3 ? 10 : count == 4 ? 15 : 20);
            }
        }

        // check columns
        for (int j = 0; j < size; j++) {
            int count = 1;
            for (int i = 1; i < size; i++) {

                if (checkbox[i][j] == checkbox[i - 1][j])
                    count++;
                else {
                    if (count >= 3) {
                        foundMatch = true;
                        for (int k = 0; k < count; k++)
                            toRemove[i - 1 - k][j] = true;
                        totalScore += (count == 3 ? 10 : count == 4 ? 15 : 20);
                    }
                    count = 1;
                }
            }
            if (count >= 3) {
                foundMatch = true;
                for (int k = 0; k < count; k++)
                    toRemove[size - 1 - k][j] = true;
                totalScore += (count == 3 ? 10 : count == 4 ? 15 : 20);
            }
        }
        // L shape checking
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                char c = checkbox[i][j];
                if (c == ' ')
                    continue;

                int up = 0;
                int down = 0;
                int left = 0;
                int right = 0;
                //up
                for (int k = i; k >= 0 && checkbox[k][j] == c; k--)
                    up++;
                //down
                for (int k = i; k < size && checkbox[k][j] == c; k++)
                    down++;
                //left 
                for (int k = j; k >= 0 && checkbox[i][k] == c; k--)
                    left++;
                for (int k = j; k < size && checkbox[i][k] == c; k++)
                    right++;
                bool isLshape = false;
                if (down >= 3 && right >= 3)
                    isLshape = true;
                if (down >= 3 && left >= 3)
                    isLshape = true;
                if (up >= 3 && right >= 3)
                    isLshape = true;
                if (up >= 3 && left >= 3)
                    isLshape = true;

                if (isLshape) {
                    foundMatch = true;
                    totalScore += 25;

                    // remove full vertical arm
                    if (down >= 3) {
                        for (int x = i; x < i + down; x++)
                            toRemove[x][j] = true;
                    }
                    if (up >= 3) {
                        for (int x = i; x > i - up; x--)
                            toRemove[x][j] = true;
                    }
                    // remove full horizontal arm
                    if (left >= 3) {
                        for (int x = j; x > j - left; x--)
                            toRemove[i][x] = true;
                    }
                    if (right >= 3) {
                        for (int x = j; x < j + right; x++)
                            toRemove[i][x] = true;
                    }



                }




            }
        }


        // gravity + refill FIXED
        if (foundMatch) {
            for (int j = 0; j < size; j++) {

                int writeRow = size - 1;

                for (int i = size - 1; i >= 0; i--) {
                    if (!toRemove[i][j]) {
                        checkbox[writeRow][j] = checkbox[i][j];
                        writeRow--;
                    }
                }

                while (writeRow >= 0) {
                    checkbox[writeRow][j] = characters[rand() % n];
                    writeRow--;
                }
            }
        }
    }

    return totalScore;
}

// HIGH SCORE SYSTEM - Save score to file

void saveHighScore(string playerName, int finalScore) {

    // STEP 1: Read existing scores from file
    ifstream readFile("highestScore.txt");

    string names[100];      
    int scores[100];       
    int count = 0;         

    // Read all existing scores
    while (readFile >> names[count] >> scores[count]) {
        count++;
        if (count >= 100) break;  // Safety check
    }
    readFile.close();

    // STEP 2: Add new score
    names[count] = playerName;
    scores[count] = finalScore;
    count++;

    // STEP 3: Sort scores in descending order (highest first)
    // Simple bubble sort - easy to understand!
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (scores[j] < scores[j + 1]) {  // If current is less than next
                // Swap scores
                int tempScore = scores[j];
                scores[j] = scores[j + 1];
                scores[j + 1] = tempScore;

                // Swap names too
                string tempName = names[j];
                names[j] = names[j + 1];
                names[j + 1] = tempName;
            }
        }
    }

    // STEP 4: Keep only top 10
    if (count > 10) {
        count = 10;
    }

    // STEP 5: Write back to file
    ofstream writeFile("highestScore.txt");
    for (int i = 0; i < count; i++) {
        writeFile << names[i] << " " << scores[i] << endl;
    }
    writeFile.close();
}


// HIGH SCORE SYSTEM - Display scores

void displayHighScores() {
    system("cls");
    cout << "\n\n";
    cout << "========================================\n";
    cout << "          TOP 10 HIGH SCORES           \n";
    cout << "========================================\n\n";

    ifstream file("highestScore.txt");

    // Check if file exists
    if (!file) {
        cout << "No high scores yet! Be the first!\n\n";
        cout << "Press any key to return to menu...\n";
        _getch();
        return;
    }

    string name;
    int score;
    int rank = 1;

    cout << "Rank\tName\t\tScore\n";
    cout << "----------------------------------------\n";

    // Read and display each score
    while (file >> name >> score && rank <= 10) {
        cout << rank << "\t" << name << "\t\t" << score << endl;
        rank++;
    }

    file.close();

    cout << "\n========================================\n";
    cout << "\nPress any key to return to menu...\n";
    _getch();
}


// SAVE GAME - Save current game state to file

void saveGame(char board[][10], int size, int score, int timeLeft, string name, string mode) {

    ofstream file("savedgame.txt");
//  basic checking 
    if (!file) {
        cout << "Error: Could not save game!\n";
        return;
    }

    
    file << name << endl;           
    file << mode << endl;           
    file << score << endl;          
    file << timeLeft << endl;      
    file << size << endl;           

    // STEP 2: Save the entire board
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            file << board[i][j] << " ";  
        }
        file << endl;
    }

    file.close();
}

// LOAD GAME - Load saved game state from file

bool loadGame(char board[][10], int& size, int& score, int& timeLeft, string& name, string& mode) {

    ifstream file("savedgame.txt");

    // Check if file exists
    if (!file) {
        return false;  
    }

    // STEP 1: Read basic info
    file >> name;           // Player name
    file >> mode;           // easy or hard
    file >> score;          // Saved score
    file >> timeLeft;       // Saved time
    file >> size;           // Board size

    // STEP 2: Read the board
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            file >> board[i][j];  
        }
    }

    file.close();
    return true;  
}

