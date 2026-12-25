// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140F33B10;
struct Object_140F33B10_1;
struct Object_140F33B10
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F33B10_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x21];
    int n24;                            // 0x24
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140F33B10
void sub_0000000140F33B10(Object_140F33B10* pArg1, void* pArg2)
{
    Object_140F33B10_1* pLocal1 = (Object_140F33B10_1*)(&pArg1->n20);
    if (pLocal1->n02 == 1 && pLocal1->n24 == UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 0x443))
    {
        pLocal1->n02 = 0;
    }
}
