#include <iostream>
#include <string>

using namespace std;

// 1️⃣ تعريف الـ struct
struct Player {
    string name;
    int level;
    int score;
};

int main() {
    setlocale(LC_ALL, "Arabic");

    // 2️⃣ إنشاء كائنات اللاعبين
    Player player1;
    Player player2;

    // 3️⃣ استقبال بيانات اللاعب الأول
    cout << "=== إدخال بيانات اللاعب الأول ===" << endl;
    cout << "الاسم: ";
    cin >> player1.name;
    cout << "المستوى (Level): ";
    cin >> player1.level;
    cout << "النقاط (Score): ";
    cin >> player1.score;

    // 4️⃣ استقبال بيانات اللاعب الثاني
    cout << "\n=== إدخال بيانات اللاعب الثاني ===" << endl;
    cout << "الاسم: ";
    cin >> player2.name;
    cout << "المستوى (Level): ";
    cin >> player2.level;
    cout << "النقاط (Score): ";
    cin >> player2.score;

    // 5️⃣ المقارنة والطباعة
    cout << "\n=== نتيجة المقارنة ===" << endl;
    if (player1.score > player2.score) {
        cout << "🏆 الفائز هو: " << player1.name << " برصيد " << player1.score << " نقطة!" << endl;
    } 
    else if (player2.score > player1.score) {
        cout << "🏆 الفائز هو: " << player2.name << " برصيد " << player2.score << " نقطة!" << endl;
    } 
    else {
        cout << "🤝 تعادل اللاعبان في النقاط!" << endl;
    }

    return 0;
}
