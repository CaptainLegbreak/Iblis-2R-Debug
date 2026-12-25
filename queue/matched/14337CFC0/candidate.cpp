// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337CFC0;
struct Object_14337CFC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};

extern char g_00000001481A7E30[];   // 0x00000001481A7E30
void* sub_000000014327ED10(void*, void*);   // 0x000000014327ED10

// 0x000000014337CFC0
void* sub_000000014337CFC0(Object_14337CFC0* pArg1, void* pArg2)
{
    sub_000000014327ED10(pArg1, pArg2);
    pArg1->p00 = g_00000001481A7E30;
    pArg1->n20 = 1;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    return pArg1;
}
