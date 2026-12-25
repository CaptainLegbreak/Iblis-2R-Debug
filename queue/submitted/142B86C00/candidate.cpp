// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B86C00;
struct Object_142B86C00
{
    char _unk0x00[0x11BB0];
    void* p11BB0;                           // 0x11BB0
    char _unk0x11BB8[0x8];
    int n11BC0;                             // 0x11BC0
};

void sub_0000000142EF54B0(void*, int, void*, int, int);   // 0x0000000142EF54B0
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0

// 0x0000000142B86C00
void sub_0000000142B86C00(Object_142B86C00* pArg1, void* pArg2)
{
    sub_0000000142EF66F0(pArg2, 1, pArg1->p11BB0, pArg1->n11BC0, 0x5A0);
    sub_0000000142EF66F0(pArg2, 9, pArg1->p11BB0, pArg1->n11BC0, 0x5A0);
    sub_0000000142EF54B0(pArg2, 0, pArg1->p11BB0, pArg1->n11BC0, 0x5A0);
}
