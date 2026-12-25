// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140F141B0;
struct Object_140F141B0_1;
struct Object_140F141B0_2;
struct Object_140F141B0
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                  // 0x20
};
struct Object_140F141B0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    char _unk0x08[0x90];
    int n98;                            // 0x98
};
struct Object_140F141B0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0

// 0x0000000140F141B0
void sub_0000000140F141B0(Object_140F141B0* pArg1, Object_140F141B0_2* pArg2)
{
    if (!pArg1)
    {
        return;
    }
    Object_140F141B0_1* pLocal1 = (Object_140F141B0_1*)(&pArg1->n20);
    pLocal1->n01 = 1;
    pLocal1->n04 = UnitGetIdEx((UNIT*)pArg2->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 885);
    if (!pArg1->n11)
    {
        pLocal1->n98 = 2;
    }
    UNITS_ChangeAnimMode((UNIT*)pArg2->p08, pLocal1->n98);
}
