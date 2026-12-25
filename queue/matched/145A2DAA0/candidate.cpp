// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A2DAA0;
struct Object_145A2DAA0
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
    void* p80;                              // 0x80
};

void* sub_0000000145A2B8B0();   // 0x0000000145A2B8B0

// 0x0000000145A2DAA0
void sub_0000000145A2DAA0(Object_145A2DAA0* pArg1)
{
    pArg1->p78 = sub_0000000145A2B8B0();
    pArg1->p80 = sub_0000000145A2B8B0();
}
