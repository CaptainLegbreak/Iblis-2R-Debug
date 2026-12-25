// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140E8F300;
struct Object_140E8F300
{
    char _unk0x00[0x89];
    unsigned char n89;                  // 0x89
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140E8F300
int sub_0000000140E8F300(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
        return 14;
    case 1:
    {
        int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp", 545);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140E8F300* pLocal3 = (Object_140E8F300*)sub_00000001403A85A0(nLocal2, nLocal1);
        if (!pLocal3)
        {
            return 0;
        }
        return pLocal3->n89;
    }
    }
    return 0;
}
