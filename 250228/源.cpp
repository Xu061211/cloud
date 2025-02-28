#include <iostream>
#include <queue>
#include <string>
using namespace std;

// 查找字符在字符串中的位置
int find(const string& game, char tem) {
    for (int i = 0; i < game.size(); ++i) {
        if (game[i] == tem) {
            return i;
        }
    }
    return -1;
}

int main() {
    string a, b;
    cin >> a >> b;
    queue<char> A, B;
    for (char c : a) {
        A.push(c);
    }
    for (char c : b) {
        B.push(c);
    }

    string game;
    bool turnA = true;  // 标记当前轮到 A 出牌

    while (!A.empty() && !B.empty()) {
        if (turnA) {
            if (A.empty()) break;
            char card = A.front();
            A.pop();
            game += card;
            int pos = find(game, card);
            if (pos != -1 && pos != game.size() - 1) {
                // A 赢牌
                for (int i = game.size() - 1; i >= pos; --i) {
                    A.push(game[i]);
                }
                game.erase(pos);
                continue;  // A 继续出牌
            }
        }
        else {
            if (B.empty()) break;
            char card = B.front();
            B.pop();
            game += card;
            int pos = find(game, card);
            if (pos != -1 && pos != game.size() - 1) {
                // B 赢牌
                for (int i = game.size() - 1; i >= pos; --i) {
                    B.push(game[i]);
                }
                game.erase(pos);
                continue;  // B 继续出牌
            }
        }
        turnA = !turnA;  // 切换出牌方
    }

    if (A.empty()) {
        // A 输了，输出 B 的牌
        while (!B.empty()) {
            cout << B.front();
            B.pop();
        }
    }
    else {
        // B 输了，输出 A 的牌
        while (!A.empty()) {
            cout << A.front();
            A.pop();
        }
    }
    cout << endl;

    return 0;
}