// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D88D10;
struct UNIT;
struct Object_140D88D10
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C7AA40(void*, int, int, unsigned short);   // 0x0000000140C7AA40
void* sub_0000000140D89300(void*, void*);   // 0x0000000140D89300

// 0x0000000140D88D10
void sub_0000000140D88D10(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    Object_140D88D10* pLocal1 = (Object_140D88D10*)sub_0000000140D89300(pArg2, pArg3);
    if (pArg2 == pArg3)
        return;
    if (pLocal1)
    {
        if (nArg5 != 0)
            pLocal1->n04 |= nArg4;
        else
            pLocal1->n04 &= ~nArg4;
        short nLocal2 = (short)pLocal1->n04;
        int nLocal3 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 193);
        int nLocal4 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 192);
        sub_0000000140C7AA40(pArg1, nLocal4, nLocal3, nLocal2);
    }
}
