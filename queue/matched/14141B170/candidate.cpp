// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14141B170;
struct Object_14141B170_1;
struct Object_14141B170_1
{
    char _unk0x00[0x38028];
    unsigned char n38028;                   // 0x38028
};
struct Object_14141B170
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000141018370(void*, void*, void*, void*);   // 0x0000000141018370
// iblis: differs its result is used here

// 0x000000014141B170
void* sub_000000014141B170(Object_14141B170_1* pArg1, Object_14141B170* pArg2)
{
    Object_14141B170* pLocal1 = pArg2;
    void* pLocal2 = &pArg2->n14;
    void* pLocal3 = &pArg1->n38028;
    return sub_0000000141018370(pLocal3, sub_0000000140BC4450(&pArg1->n38028), pLocal1, pLocal2);
}
