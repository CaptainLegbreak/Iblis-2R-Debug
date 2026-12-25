// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F3210;
struct Object_1415F3210
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
};

void sub_00000001415F62B0(void*, void*);   // 0x00000001415F62B0

// 0x00000001415F3210
void sub_00000001415F3210(Object_1415F3210* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n558;
    sub_00000001415F62B0(pLocal1, pArg2);
}
