// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FFE520;
struct Object_144FFE520
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void sub_0000000145469810(void*, void*);   // 0x0000000145469810

// 0x0000000144FFE520
void* sub_0000000144FFE520(Object_144FFE520* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000145469810(pArg1, pArg2);
    pArg1->p10 = nullptr;
    pArg1->p18 = pArg3;
    return pArg1;
}
