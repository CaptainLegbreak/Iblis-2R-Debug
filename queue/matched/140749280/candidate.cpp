// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1409F4B40;
struct UNIT;

struct Temp_14074B9E0
{
    Temp_14074B9E0(void*);   // 0x0000000140A6B060
    // iblis: differs a constructor
    ~Temp_14074B9E0();   // 0x000000014074B9E0
    void* aData[3];
};
Temp_14074B9E0 Made_140A6AF80(void*, void*);   // 0x0000000140A6AF80
// iblis: differs a constructor
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_0000000140748EE0(void*);   // 0x0000000140748EE0
void* sub_000000014074B6F0(void*, void*);   // 0x000000014074B6F0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40

// 0x0000000140749280
void* sub_0000000140749280(void* pArg1, void* pArg2)
{
    sub_000000014074B6F0(pArg2, (void*)&(const Temp_14074B9E0&)(sub_0000000140748EE0(pArg1) ? Temp_14074B9E0(UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 55)) : Made_140A6AF80(UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 56), sub_000000014039CEC0(sub_0000000140367E00()))));
    return pArg2;
}
