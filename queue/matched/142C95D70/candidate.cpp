// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C95D70;
struct Object_142C95D70
{
    char _unk0x00[0x290];
    int n290;                               // 0x290
    unsigned char n294;                     // 0x294
};

extern char g_0000000147978D1C[];   // 0x0000000147978D1C
void* sub_0000000142BB33A0(void*, void*, void*);   // 0x0000000142BB33A0
void* sub_0000000142C934E0(void*);   // 0x0000000142C934E0

// 0x0000000142C95D70
void* sub_0000000142C95D70(Object_142C95D70* pArg1)
{
    sub_0000000142C934E0(pArg1);
    pArg1->n290 = 0;
    void* pLocal1 = &pArg1->n294;
    unsigned char nLocal2 = 0;
    sub_0000000142BB33A0(pLocal1, g_0000000147978D1C, &nLocal2);
    return pArg1;
}
