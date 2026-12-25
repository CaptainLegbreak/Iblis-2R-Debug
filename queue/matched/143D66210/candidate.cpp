// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D66210;
struct Object_143D66210
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x0000000143D66210
void* sub_0000000143D66210(Object_143D66210* pArg1, void* pArg2, void* pArg3)
{
    Object_143D66210* pLocal1 = pArg1;
    sub_0000000144B4C650(pLocal1, pArg2);
    pArg1->p28 = pArg3;
    return pArg1;
}
