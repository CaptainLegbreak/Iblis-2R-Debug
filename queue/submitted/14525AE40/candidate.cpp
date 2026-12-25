// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14525AE40;
struct Object_14525AE40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000145254430(void*, void*);   // 0x0000000145254430
void* sub_000000014525CF10(void*);   // 0x000000014525CF10

// 0x000000014525AE40
void* sub_000000014525AE40(Object_14525AE40* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014525CF10(&pArg1->n08);
    sub_0000000145254430(pLocal1, pArg2);
    return pArg2;
}
