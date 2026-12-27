// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140ADD130;
struct Object_140ADD130
{
    char _unk0x00[0x80];
    short n80;                          // 0x80
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140ADD130
int sub_0000000140ADD130(void* pArg1)
{
    if (pArg1 && UnitGetType((UNIT*)pArg1) == 1)
    {
        int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 811);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140ADD130* pLocal3 = (Object_140ADD130*)sub_00000001403A85A0(nLocal2, nLocal1);
        if (pLocal3)
        {
            return pLocal3->n80;
        }
    }
    return -1;
}
