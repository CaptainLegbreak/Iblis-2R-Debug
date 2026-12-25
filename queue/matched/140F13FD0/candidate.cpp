// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140F13FD0;
struct Object_140F13FD0_1;
struct Object_140F13FD0_2;
struct Object_140F13FD0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F13FD0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140F13FD0_2
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x10];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xB];
    int n54;                            // 0x54
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0

// 0x0000000140F13FD0
void sub_0000000140F13FD0(Object_140F13FD0* pArg1, Object_140F13FD0_1* pArg2)
{
    if (!pArg1)
    {
        return;
    }
    Object_140F13FD0_2* pLocal1 = (Object_140F13FD0_2*)(&pArg1->n20);
    UNITS_ChangeAnimMode((UNIT*)pArg2->p08, pLocal1->n54);
    pLocal1->n48 = 1;
    pLocal1->n34 = UnitGetIdEx((UNIT*)pArg2->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x7FD);
}
