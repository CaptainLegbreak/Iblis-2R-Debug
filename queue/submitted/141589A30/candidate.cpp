// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141589A30;
struct Object_141589A30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x23];
    unsigned char n24;                      // 0x24
};

extern char g_000000014AAE1D50[];   // 0x000000014AAE1D50
void sub_000000014158A7E0(void*, void*, void*);   // 0x000000014158A7E0

// 0x0000000141589A30
void sub_0000000141589A30(Object_141589A30* pArg1, unsigned char nArg2)
{
    sub_000000014158A7E0(g_000000014AAE1D50, &pArg1->n00, &pArg1->n24);
}
