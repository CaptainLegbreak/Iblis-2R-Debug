// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A2160;
struct Object_1416A2160
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    int n94;                                // 0x94
    int n98;                                // 0x98
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
};

extern char g_0000000145FC2AC8[];   // 0x0000000145FC2AC8
void* Base_14064A530(void*, void*, void*);   // 0x00000001415B00B0

// 0x00000001416A2160
void* sub_00000001416A2160(Object_1416A2160* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC2AC8;
    pArg1->n88 = 0;
    pArg1->n8C = 0;
    pArg1->n90 = 0;
    pArg1->n94 = 0;
    pArg1->n98 = 0x80000000;
    pArg1->n9C = 0x7FFFFFFF;
    pArg1->nA0 = 0x80000000;
    pArg1->nA4 = 0x7FFFFFFF;
    return pArg1;
}
