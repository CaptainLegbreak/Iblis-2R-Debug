// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA40B0;
struct UNIT;
struct Object_140EA40B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140E08BE0(void*, void*, unsigned short);   // 0x0000000140E08BE0

// 0x0000000140EA40B0
void sub_0000000140EA40B0(void* pArg1, Object_140EA40B0* pArg2)
{
    void* pLocal1 = pArg1;
    short nLocal2 = UNITS_GetUnitClassId(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2intro.cpp", 122);
    int nLocal3 = UNITS_GetUnitClassId(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2intro.cpp", 123);
    int nLocal4 = 8;
    switch (nLocal2)
    {
    case 199:
        nLocal4 = 2;
        break;
    case 200:
        nLocal4 = 4;
        break;
    case 210:
        nLocal4 = 0;
        break;
    case 178:
        nLocal4 = 3;
        break;
    case 177:
        nLocal4 = 1;
        break;
    case 175:
    case 198:
    case 202:
        break;
    default:
        return;
    }
    if (!sub_0000000140E08BE0(pArg2->p18, pArg2->p00, nLocal2))
    {
        if (nLocal3 == nLocal4)
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal2, 1);
            return;
        }
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal2, 0);
    }
}
