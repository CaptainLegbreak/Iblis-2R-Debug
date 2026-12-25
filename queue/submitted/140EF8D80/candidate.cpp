// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140EF8D80;
struct Object_140EF8D80
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140EF8D80
void* AITHINK_TargetCallback_BaalToStairs(void* pArg1, void* pArg2, void* pArg3, Object_140EF8D80* pArg4)
{
    if (UnitGetType((UNIT*)pArg3) != 2 || UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x18B5) != 563)
    {
        return 0;
    }
    if (sub_00000001409A26A0((UNIT*)pArg3, (UNIT*)pArg2) > pArg4->n20)
    {
        return 0;
    }
    return pArg3;
}
