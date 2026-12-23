#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vector<vector<int>> board(20, vector<int>(10, 0));
    int totalScore = 0;

    vector<vector<vector<pair<int, int>>>> shapes(7, vector<vector<pair<int, int>>>(4));
    // I
    shapes[0][0] = { {0,0},{0,1},{0,2},{0,3} };
    shapes[0][1] = { {0,0},{1,0},{2,0},{3,0} };
    shapes[0][2] = { {0,0},{0,1},{0,2},{0,3} };
    shapes[0][3] = { {0,0},{1,0},{2,0},{3,0} };
    // O
    shapes[1][0] = { {0,0},{0,1},{1,0},{1,1} };
    shapes[1][1] = { {0,0},{0,1},{1,0},{1,1} };
    shapes[1][2] = { {0,0},{0,1},{1,0},{1,1} };
    shapes[1][3] = { {0,0},{0,1},{1,0},{1,1} };
    // T
    shapes[2][0] = { {0,1},{1,0},{1,1},{1,2} };
    shapes[2][1] = { {0,0},{1,0},{1,1},{2,0} };
    shapes[2][2] = { {0,0},{0,1},{0,2},{1,1} };
    shapes[2][3] = { {0,1},{1,0},{1,1},{2,1} };
    // J
    shapes[3][0] = { {0,0},{1,0},{1,1},{1,2} };
    shapes[3][1] = { {0,0},{0,1},{1,0},{2,0} };
    shapes[3][2] = { {0,0},{0,1},{0,2},{1,2} };
    shapes[3][3] = { {0,1},{1,1},{2,0},{2,1} };
    // L
    shapes[4][0] = { {0,2},{1,0},{1,1},{1,2} };
    shapes[4][1] = { {0,0},{1,0},{2,0},{2,1} };
    shapes[4][2] = { {0,0},{0,1},{0,2},{1,0} };
    shapes[4][3] = { {0,0},{0,1},{1,1},{2,1} };
    // S
    shapes[5][0] = { {0,1},{0,2},{1,0},{1,1} };
    shapes[5][1] = { {0,0},{1,0},{1,1},{2,1} };
    shapes[5][2] = { {0,1},{0,2},{1,0},{1,1} };
    shapes[5][3] = { {0,0},{1,0},{1,1},{2,1} };
    // Z
    shapes[6][0] = { {0,0},{0,1},{1,1},{1,2} };
    shapes[6][1] = { {0,1},{1,0},{1,1},{2,0} };
    shapes[6][2] = { {0,0},{0,1},{1,1},{1,2} };
    shapes[6][3] = { {0,1},{1,0},{1,1},{2,0} };

    auto pieceIndex = [&](char p)->int {
        switch (p) {
        case 'I': return 0;
        case 'O': return 1;
        case 'T': return 2;
        case 'J': return 3;
        case 'L': return 4;
        case 'S': return 5;
        case 'Z': return 6;
        }
        return -1;
        };

    string input;
    if (!(cin >> input)) return 0;
    if (input == "E") return 0;
    char cur = input[0], nxt = input[1];

    while (true) {
        int bestLines = -1;
        int bestHoles = 0, bestBump = 0, bestHeight = 0;
        int bestRot = 0, bestX = 0;
        int idx = pieceIndex(cur);
        for (int rot = 0; rot < 4; ++rot) {
            auto& shape = shapes[idx][rot];
            int maxx = 0;
            for (auto& p : shape) maxx = max(maxx, p.second);
            int width = maxx + 1;
            for (int x = 0; x <= 10 - width; ++x) {
                bool valid = true;
                for (auto& p : shape) {
                    int py = p.first;
                    int px = x + p.second;
                    if (py < 0 || py >= 20 || px < 0 || px >= 10 || board[py][px]) {
                        valid = false;
                        break;
                    }
                }
                if (!valid) continue;
                int y = 0;
                while (true) {
                    bool collision = false;
                    for (auto& p : shape) {
                        int py = y + p.first;
                        int px = x + p.second;
                        if (py + 1 >= 20 || board[py + 1][px]) {
                            collision = true;
                            break;
                        }
                    }
                    if (collision) break;
                    y++;
                }

                vector<vector<int>> board2 = board;
                for (auto& p : shape) {
                    int py = y + p.first;
                    int px = x + p.second;
                    board2[py][px] = 1;
                }

                int lines = 0;
                for (int row = 19; row >= 0; --row) {
                    bool full = true;
                    for (int col = 0; col < 10; ++col) {
                        if (!board2[row][col]) { full = false; break; }
                    }
                    if (full) {
                        lines++;
                    }
                    else if (lines > 0) {
                        for (int col = 0; col < 10; ++col) {
                            board2[row + lines][col] = board2[row][col];
                        }
                    }
                }
                for (int row = 0; row < lines; ++row) {
                    for (int col = 0; col < 10; ++col) {
                        board2[row][col] = 0;
                    }
                }

                int holes = 0;
                vector<int> heights(10, 0);
                for (int col = 0; col < 10; ++col) {
                    bool found = false;
                    for (int row = 0; row < 20; ++row) {
                        if (board2[row][col]) {
                            found = true;
                            heights[col] = 20 - row;
                            for (int rr = row + 1; rr < 20; ++rr) {
                                if (!board2[rr][col]) holes++;
                            }
                            break;
                        }
                    }
                }
                int bump = 0;
                for (int col = 0; col < 9; ++col) {
                    bump += abs(heights[col] - heights[col + 1]);
                }
                int totalHeight = 0;
                for (int col = 0; col < 10; ++col) totalHeight += heights[col];

                if (lines > bestLines ||
                    (lines == bestLines && (holes < bestHoles ||
                        (holes == bestHoles && (bump < bestBump ||
                            (bump == bestBump && totalHeight < bestHeight)))))) {
                    bestLines = lines;
                    bestHoles = holes;
                    bestBump = bump;
                    bestHeight = totalHeight;
                    bestRot = rot;
                    bestX = x;
                }
            }
        }

        int bestY = 0;
        {
            auto& shape = shapes[pieceIndex(cur)][bestRot];
            while (true) {
                bool collision = false;
                for (auto& p : shape) {
                    int py = bestY + p.first;
                    int px = bestX + p.second;
                    if (py + 1 >= 20 || board[py + 1][px]) {
                        collision = true;
                        break;
                    }
                }
                if (collision) break;
                bestY++;
            }
            for (auto& p : shape) {
                int py = bestY + p.first;
                int px = bestX + p.second;
                board[py][px] = 1;
            }
        }

        int cleared = 0;
        vector<vector<int>> newBoard(20, vector<int>(10, 0));
        int newRow = 19;
        for (int row = 19; row >= 0; --row) {
            bool full = true;
            for (int col = 0; col < 10; ++col) {
                if (!board[row][col]) { full = false; break; }
            }
            if (full) {
                cleared++;
            }
            else {
                for (int col = 0; col < 10; ++col) {
                    newBoard[newRow][col] = board[row][col];
                }
                newRow--;
            }
        }
        board = newBoard;
        if (cleared == 1) totalScore += 100;
        else if (cleared == 2) totalScore += 300;
        else if (cleared == 3) totalScore += 500;
        else if (cleared == 4) totalScore += 800;

        int angle = bestRot * 90;
        cout << angle << " " << bestX << "\n";
        cout << totalScore << "\n";
        cout.flush();

        char inChar;
        if (!(cin >> inChar)) break;
        if (inChar == 'E') {
            break;
        }
        if (inChar == 'X') {

            cur = nxt;

            bestLines = -1;
            bestHoles = bestBump = bestHeight = 0;
            bestRot = bestX = 0;
            idx = pieceIndex(cur);
            for (int rot = 0; rot < 4; ++rot) {
                auto& shape = shapes[idx][rot];
                int maxx = 0;
                for (auto& p : shape) maxx = max(maxx, p.second);
                int width = maxx + 1;
                for (int x = 0; x <= 10 - width; ++x) {
                    bool valid = true;
                    for (auto& p : shape) {
                        int py = p.first;
                        int px = x + p.second;
                        if (py < 0 || py >= 20 || px < 0 || px >= 10 || board[py][px]) {
                            valid = false;
                            break;
                        }
                    }
                    if (!valid) continue;
                    int y = 0;
                    while (true) {
                        bool collision = false;
                        for (auto& p : shape) {
                            int py = y + p.first;
                            int px = x + p.second;
                            if (py + 1 >= 20 || board[py + 1][px]) {
                                collision = true;
                                break;
                            }
                        }
                        if (collision) break;
                        y++;
                    }
                    vector<vector<int>> board2 = board;
                    for (auto& p : shape) {
                        int py = y + p.first;
                        int px = x + p.second;
                        board2[py][px] = 1;
                    }
                    int lines = 0;
                    for (int row = 19; row >= 0; --row) {
                        bool full = true;
                        for (int col = 0; col < 10; ++col) {
                            if (!board2[row][col]) { full = false; break; }
                        }
                        if (full) {
                            lines++;
                        }
                        else if (lines > 0) {
                            for (int col = 0; col < 10; ++col) {
                                board2[row + lines][col] = board2[row][col];
                            }
                        }
                    }
                    for (int row = 0; row < lines; ++row) {
                        for (int col = 0; col < 10; ++col) {
                            board2[row][col] = 0;
                        }
                    }
                    int holes = 0;
                    vector<int> heights(10, 0);
                    for (int col = 0; col < 10; ++col) {
                        bool found = false;
                        for (int row = 0; row < 20; ++row) {
                            if (board2[row][col]) {
                                found = true;
                                heights[col] = 20 - row;
                                for (int rr = row + 1; rr < 20; ++rr) {
                                    if (!board2[rr][col]) holes++;
                                }
                                break;
                            }
                        }
                    }
                    int bump = 0;
                    for (int col = 0; col < 9; ++col) {
                        bump += abs(heights[col] - heights[col + 1]);
                    }
                    int totalHeight = 0;
                    for (int col = 0; col < 10; ++col) totalHeight += heights[col];
                    if (lines > bestLines ||
                        (lines == bestLines && (holes < bestHoles ||
                            (holes == bestHoles && (bump < bestBump ||
                                (bump == bestBump && totalHeight < bestHeight)))))) {
                        bestLines = lines;
                        bestHoles = holes;
                        bestBump = bump;
                        bestHeight = totalHeight;
                        bestRot = rot;
                        bestX = x;
                    }
                }
            }

            bestY = 0;
            {
                auto& shape = shapes[pieceIndex(cur)][bestRot];
                while (true) {
                    bool collision = false;
                    for (auto& p : shape) {
                        int py = bestY + p.first;
                        int px = bestX + p.second;
                        if (py + 1 >= 20 || board[py + 1][px]) {
                            collision = true;
                            break;
                        }
                    }
                    if (collision) break;
                    bestY++;
                }
                for (auto& p : shape) {
                    int py = bestY + p.first;
                    int px = bestX + p.second;
                    board[py][px] = 1;
                }
            }
            cleared = 0;
            vector<vector<int>> newBoard2(20, vector<int>(10, 0));
            newRow = 19;
            for (int row = 19; row >= 0; --row) {
                bool full = true;
                for (int col = 0; col < 10; ++col) {
                    if (!board[row][col]) { full = false; break; }
                }
                if (full) {
                    cleared++;
                }
                else {
                    for (int col = 0; col < 10; ++col) {
                        newBoard2[newRow][col] = board[row][col];
                    }
                    newRow--;
                }
            }
            board = newBoard2;
            if (cleared == 1) totalScore += 100;
            else if (cleared == 2) totalScore += 300;
            else if (cleared == 3) totalScore += 500;
            else if (cleared == 4) totalScore += 800;
            angle = bestRot * 90;
            cout << angle << " " << bestX << "\n";
            cout << totalScore << "\n";
            cout.flush();
            break;
        }
        else {
            cur = nxt;
            nxt = inChar;
        }
    }
    return 0;
}
