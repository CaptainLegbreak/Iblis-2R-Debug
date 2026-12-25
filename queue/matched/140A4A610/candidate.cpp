// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A4A610;
struct UNIT;
struct Object_140A4A610
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140A4A610
int sub_0000000140A4A610(UNIT* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    if (!UnitGetType(pArg1))
    {
        int nLocal2 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x16DE);
        unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)pArg1);
        Object_140A4A610* pLocal4 = (Object_140A4A610*)sub_000000014038E4C0(nLocal3, nLocal2);
        if (pLocal4)
            nLocal1 = (int)sub_000000014040F460(nLocal1, pLocal4->nC8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x16E1);
    }
    else
        nLocal1 <<= 1;
    return nLocal1;
}
