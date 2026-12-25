// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403450B0;
struct Object_1403450B0_1;
struct Object_1403450B0_1
{
    void* _unk0x00[1];
};
struct Object_1403450B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x9F];
    unsigned char nB0;                      // 0xB0
};

extern char g_0000000145B90BF0[];   // 0x0000000145B90BF0
void* sub_0000000140344BF0(void*, void*);   // 0x0000000140344BF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140345380(void*);   // 0x0000000140345380
void* sub_0000000140345480(void*);   // 0x0000000140345480
void sub_0000000140345860(void*);   // 0x0000000140345860

// 0x00000001403450B0
void* sub_00000001403450B0(Object_1403450B0* pArg1)
{
    sub_0000000140345480(pArg1);
    pArg1->p00 = g_0000000145B90BF0;
    Object_1403450B0_1 tLocal1 = {};
    void* pLocal2 = &pArg1->n10;
    sub_0000000140344BF0(pLocal2, sub_0000000140345380(&tLocal1));
    sub_0000000140345860(&tLocal1);
    pArg1->nB0 = 0;
    return pArg1;
}
