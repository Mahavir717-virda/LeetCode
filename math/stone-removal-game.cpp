class Solution {
public:
    bool canAliceWin(int n) {
        bool AliceTurn = true;
        if (n < 10) {
            return false; //  Alice cannot make move
        }
        int canRemove = 10;
        while (n > 0) {
            if (AliceTurn and n >= canRemove) {
                n -= canRemove;
                AliceTurn = !AliceTurn;
                canRemove--;
            } else if (!AliceTurn and n >= canRemove) {
                n -= canRemove;
                AliceTurn = !AliceTurn;
                canRemove--;
            } else {
                break;
            }
        }

        if (AliceTurn)
            return false;

        return true;
    }
};