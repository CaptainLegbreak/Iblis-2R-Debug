// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141690070;
struct Object_141690070
{
    void* p00;                              // 0x00
    char _unk0x08[0x188];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x57];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x57];
    void* p240;                             // 0x240
    unsigned char n248;                     // 0x248
};

extern char g_0000000145F9E238[];   // 0x0000000145F9E238
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
void* sub_00000001408FC050(void*, void*);   // 0x00000001408FC050
void* sub_000000014168FB60(void*, void*);   // 0x000000014168FB60
void* sub_0000000141691C50(void*, void*, void*, int, unsigned char);   // 0x0000000141691C50

// 0x0000000141690070
void* sub_0000000141690070(Object_141690070* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, unsigned char nArg9)
{
    sub_0000000141691C50(pArg1, pArg2, pArg3, nArg4, nArg9);
    pArg1->p00 = g_0000000145F9E238;
    void* pLocal1 = &pArg1->n190;
    sub_00000001408FC050(pLocal1, pArg5);
    void* pLocal2 = &pArg1->n1E8;
    sub_000000014168FB60(pLocal2, pArg8);
    pArg1->p240 = pArg6;
    void* pLocal3 = &pArg1->n248;
    sub_0000000140600FA0(pLocal3, pArg7);
    sub_00000001404B6510(pArg7);
    return pArg1;
}
