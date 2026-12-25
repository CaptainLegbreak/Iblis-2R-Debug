// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14482BD60;
struct Object_14482BD60_1;
struct Object_14482BD60_1
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
};
struct Object_14482BD60
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
};

void* sub_000000014482C190(void*, void*);   // 0x000000014482C190

// 0x000000014482BD60
void* sub_000000014482BD60(Object_14482BD60* pArg1, Object_14482BD60_1* pArg2)
{
    sub_000000014482C190(pArg1, pArg2);
    pArg1->pA8 = pArg2->pA8;
    return pArg1;
}
