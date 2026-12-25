// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B13B0;
struct Object_1417B13F0;
struct UNIT;

void* sub_000000014067B010(void*);   // 0x000000014067B010
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void sub_00000001417B13B0(Object_1417B13B0*, int);   // 0x00000001417B13B0
void sub_00000001417B13F0(Object_1417B13F0*, int);   // 0x00000001417B13F0

// 0x0000000141152040
void sub_0000000141152040(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, int nArg7)
{
    if (nArg4 != 5 && nArg4 != 3)
    {
        Object_1417B13B0* pLocal1 = (Object_1417B13B0*)sub_000000014067B010(pArg3);
        sub_00000001417B13B0(pLocal1, nArg7);
        int nLocal2 = nArg4;
        int nLocal3 = UNITS_GetUnitClassId(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x2525);
        int nLocal4 = UNITS_GetAnimOrSeqMode(pArg2);
        D2COMMON_11013_ConvertMode(pArg2, &nLocal2, &nLocal3, &nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x2527);
        Object_1417B13F0* pLocal5 = (Object_1417B13F0*)sub_000000014067B010(pArg3);
        int nLocal6 = nLocal4;
        sub_00000001417B13F0(pLocal5, nLocal6);
    }
}
