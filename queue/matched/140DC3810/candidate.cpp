// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140DC3810;
struct UNIT;
struct Object_140DC3810
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40370(void*);   // 0x0000000140A40370
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void* sub_0000000140DC51B0(void*);   // 0x0000000140DC51B0
void* sub_0000000140DC5250(void*);   // 0x0000000140DC5250

// 0x0000000140DC3810
unsigned char sub_0000000140DC3810(D2GameStrc*** pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_140DC3810* pLocal2 = (Object_140DC3810*)sub_0000000140DC51B0(pLocal1);
    for (Object_140DC3810* pLocal3 = (Object_140DC3810*)sub_0000000140DC5250(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140DC3810* pLocal4 = pLocal2;
        UNIT* pLocal5 = SUNIT_GetServerUnit(**pArg1, 4, pLocal4->n00);
        if (!pLocal5)
            return 0;
        if (ITEMS_CheckItemFlag(pLocal5, 16, 0x8DA, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp") && (sub_0000000140A40370(pLocal5) & 0x15004B10) != (pLocal4->n08 & 0x15004B10))
            return 0;
        if (UNITS_GetUnitClassId(pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x8E0) != pLocal4->n04)
            return 0;
    }
    return 1;
}
