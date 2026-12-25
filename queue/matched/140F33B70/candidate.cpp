// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140F33B70;
struct Object_140F33B70_1;
struct Object_140F33B70
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F33B70_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140F33B70
void ACT3Q4_CheckGoldenBirdBoss(Object_140F33B70* pArg1, void* pArg2)
{
    Object_140F33B70_1* pLocal1 = (Object_140F33B70_1*)(&pArg1->n20);
    if (pLocal1->n02 == 1 && pLocal1->n04 == UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 880))
    {
        pLocal1->n02 = 0;
        pLocal1->n01 = 1;
    }
}
