// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140391EC0(void*);   // 0x0000000140391EC0
int sub_000000014041E790(unsigned char, int, int);   // 0x000000014041E790
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001409FF670
int sub_00000001409FF670(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = 0;
    if (pArg1 && !UnitGetType(pArg1) && pArg2)
    {
        int nLocal2;
        unsigned char nLocal3;
        switch (UnitGetType(pArg2))
        {
        case 1:
            nLocal2 = UNITS_GetUnitClassId(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1A1D);
            nLocal3 = UNITS_GetDataSet((UNIT const*)pArg1);
            nLocal1 = sub_000000014041E790(nLocal3, nLocal2, 9);
            break;
        case 0:
            nLocal1 = sub_0000000140391EC0(pArg1) && sub_0000000140391EC0(pArg2) ? 1 : 0;
        }
    }
    return nLocal1;
}
