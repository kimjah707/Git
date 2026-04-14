// ─────────────────────────────────────────
//  Player Status
// ─────────────────────────────────────────
struct Player {
    int x, y;
    int hp      = 100;
    int maxHp   = 100;
    int hunger  = 100;   // 0 = 배고픔
    int thirst  = 100;   // 0 = 갈증
    int fatigue = 100;   // 0 = 기절
    int sanity  = 100;   // 어려움 난이도
    int day     = 1;
    int hour    = 8;     // 게임 시작 오전 8시
    std::string lastMessage = "무인도에 도착했다... 살아남아야 한다.";
};
 
// ─────────────────────────────────────────
//  Inventory Item
// ─────────────────────────────────────────
struct Item {
    std::string name;
    std::string desc;
    int count;
};