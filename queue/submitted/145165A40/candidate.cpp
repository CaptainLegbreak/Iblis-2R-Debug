// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145165A40;
struct Object_145165A40
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void* sub_0000000145167BD0(void*, void*);   // 0x0000000145167BD0

// 0x0000000145165A40
void* sub_0000000145165A40(Object_145165A40* pArg1, void* pArg2, void* pArg3, void** pArg4)
{
    Object_145165A40* pLocal1 = pArg1;
    sub_0000000145167BD0(pLocal1, pArg2);
    pArg1->p10 = pArg3;
    pArg1->p18 = *pArg4;
    return pArg1;
}
