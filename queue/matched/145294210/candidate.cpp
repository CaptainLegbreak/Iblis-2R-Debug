// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145294210;
struct Object_145294210
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_00000001452943C0(void*, void*, void*);   // 0x00000001452943C0

// 0x0000000145294210
void* sub_0000000145294210(Object_145294210* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n18;
    sub_00000001452943C0(pLocal1, pArg2, &pArg3);
    return pArg2;
}
