// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C0EB80;
struct UNIT;
struct Object_140C0EB80
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x48];
    int n50;                                // 0x50
};

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140A3FD80(UNIT*, short, int);   // 0x0000000140A3FD80
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140C0E080(void*, void*, void*);   // 0x0000000140C0E080
void sub_0000000140E79290(void*, void*);   // 0x0000000140E79290
unsigned short sub_0000000140E795C0(void*, int);   // 0x0000000140E795C0

// 0x0000000140C0EB80
void sub_0000000140C0EB80(void* pArg1, UNIT* pArg2, Object_140C0EB80* pArg3)
{
    if (ITEMSIsA(pArg2, 13))
        sub_0000000140C0E080(pArg1, pArg2, pArg3);
    if (ITEMSIsA(pArg2, 40))
    {
        int nLocal1 = pArg3->n50;
        if (pArg3->p00)
            nLocal1 = UNITS_GetUnitClassId(pArg3->p00, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x487);
        ITEMS_SetItemRow(pArg2, nLocal1);
    }
    if (ITEMSIsA(pArg2, 7))
    {
        int nLocal2 = pArg3->n50;
        if (pArg3->p00)
            nLocal2 = UNITS_GetUnitClassId(pArg3->p00, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x48E);
        ITEMS_SetItemRow(pArg2, nLocal2);
        sub_0000000140A40250(pArg2, 0x10000, 1);
    }
    if (ITEMSIsA(pArg2, 22))
        sub_0000000140A3FD80(pArg2, sub_0000000140E795C0(pArg2, 1), 0);
    if (ITEMSIsA(pArg2, 18))
        sub_0000000140A3FD80(pArg2, sub_0000000140E795C0(pArg2, 0), 0);
    sub_0000000140E79290(pArg2, pArg3);
}
