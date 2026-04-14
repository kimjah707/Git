#ifndef PLAYER_H
#define PLAYER_H

class Player {
public:
    Player();

    void setPosition(int r, int c);
    int getRow() const;
    int getCol() const;

    // Movement methods
    void moveUp();
    void moveDown();
    void moveLeft();
    void moveRight();

private:
    int row;
    int col;
};

#endif // PLAYER_H