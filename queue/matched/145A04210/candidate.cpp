// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A04210;
struct Object_145A04210
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
};

void* sub_0000000145A01CD0();   // 0x0000000145A01CD0
void* sub_0000000145A02880();   // 0x0000000145A02880

// 0x0000000145A04210
void sub_0000000145A04210(Object_145A04210* pArg1)
{
    pArg1->p50 = sub_0000000145A02880();
    pArg1->p58 = sub_0000000145A01CD0();
}
