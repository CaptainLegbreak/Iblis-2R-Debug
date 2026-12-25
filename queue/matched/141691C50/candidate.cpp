// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141691C50;
struct Object_141691C50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x117];
    int n180;                               // 0x180
    unsigned char n184;                     // 0x184
};

extern char g_0000000145F9E210[];   // 0x0000000145F9E210
void* sub_00000001403BE870(void*, void*);   // 0x00000001403BE870
void* sub_00000001408FC050(void*, void*);   // 0x00000001408FC050
void* sub_0000000140FB5880(void*);   // 0x0000000140FB5880

// 0x0000000141691C50
void* sub_0000000141691C50(Object_141691C50* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    pArg1->p00 = g_0000000145F9E210;
    pArg1->n08 = nArg5;
    void* pLocal1 = &pArg1->n10;
    sub_00000001408FC050(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n68;
    sub_00000001403BE870(pLocal2, pArg3);
    pArg1->n180 = nArg4;
    sub_0000000140FB5880(&pArg1->n184);
    return pArg1;
}
