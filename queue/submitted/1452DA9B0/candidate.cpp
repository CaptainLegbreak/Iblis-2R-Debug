// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DA9B0;
struct Object_1452DA9B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};

extern char g_00000001493C4F98[];   // 0x00000001493C4F98
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001452DA8E0(void*);   // 0x00000001452DA8E0

// 0x00000001452DA9B0
void* sub_00000001452DA9B0(Object_1452DA9B0* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    sub_00000001452DA8E0(pArg1);
    pArg1->p00 = g_00000001493C4F98;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    pArg1->n58 = nArg4;
    pArg1->n5C = nArg5;
    return pArg1;
}
