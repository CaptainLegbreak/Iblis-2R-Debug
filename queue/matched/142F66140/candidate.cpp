// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F66140;
struct Object_142F66140
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    int n48;                                // 0x48
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern char g_0000000147B58850[];   // 0x0000000147B58850
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
void* sub_00000001417B97F0(void*, void*);   // 0x00000001417B97F0

// 0x0000000142F66140
void* sub_0000000142F66140(Object_142F66140* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001417B97F0(pArg1, pArg3);
    pArg1->p00 = g_0000000147B58850;
    void* pLocal1 = &pArg1->n38;
    sub_00000001410631F0(pLocal1, pArg2);
    pArg1->n48 = sub_000000014066A710(g_0000000145C6B138);
    sub_0000000141066CA0(pArg2);
    return pArg1;
}
