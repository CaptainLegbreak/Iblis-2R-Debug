// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145794890;
struct Object_145794890
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000145794A30(void*, void*);   // 0x0000000145794A30

// 0x0000000145794890
void* sub_0000000145794890(Object_145794890* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_145794890* pLocal1 = pArg1;
    sub_0000000145794A30(pLocal1, pArg3);
    pArg1->p10 = nullptr;
    return pArg1;
}
