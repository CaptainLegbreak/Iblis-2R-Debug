// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F1B6B0;
struct UNIT;
struct Object_140F1C560;
struct Object_140F1C560
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140F1B6B0(Object_140F1B6B0*, int, int);   // 0x0000000140F1B6B0

// 0x0000000140F1C560
bool sub_0000000140F1C560(Object_140F1C560* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n20;
    if (sub_0000000140F1B6B0((Object_140F1B6B0*)pLocal1, UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 664), 1) && nArg2 != 155 && nArg2 != 147)
    {
        return true;
    }
    return false;
}
