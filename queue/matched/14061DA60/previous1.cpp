// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Record_1400C5F30;
struct UNIT;
struct Object_14061DA60;
struct Object_14061DA60
{
    char _unk0x00[0x40];
    unsigned short a40[30];
    int a7C[1];
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_000000014061D7F0(UNIT*, int, int, int, int);   // 0x000000014061D7F0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910

// 0x000000014061DA60
void MISSILE_CltDoParamCall(void* pArg1, float fArg2)
{
    Object_14061DA60* pLocal1 = (Object_14061DA60*)sub_00000001403A81B0(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 272));
    if (!pLocal1)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    sub_000000014061D7F0((UNIT*)pArg1, pLocal1->a7C[0], pLocal1->a7C[1], pLocal1->a7C[2], (short)pLocal1->a40[0]);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
