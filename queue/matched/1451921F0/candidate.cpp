// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451921F0;
struct Object_1451921F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};

extern char g_00000001493952C8[];   // 0x00000001493952C8
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000145192760(void*);   // 0x0000000145192760

// 0x00000001451921F0
void* sub_00000001451921F0(Object_1451921F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000145192760(pArg1);
    pArg1->p00 = g_00000001493952C8;
    pArg1->p08 = pArg2;
    void* pLocal1 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n38;
    D2Value1414FAA90Strc(pLocal2, pArg4);
    return pArg1;
}
