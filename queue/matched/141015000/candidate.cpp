// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141015000;
struct Object_141015000_1;
struct Object_141015000_1
{
    char _unk0x00[0x38028];
    unsigned char n38028;                   // 0x38028
};
struct Object_141015000
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000141018370(void*, void*, void*, void*);   // 0x0000000141018370
// iblis: differs its result is used here

// 0x0000000141015000
void* sub_0000000141015000(Object_141015000_1* pArg1, Object_141015000* pArg2)
{
    Object_141015000* pLocal1 = pArg2;
    void* pLocal2 = &pArg2->n60;
    void* pLocal3 = &pArg1->n38028;
    return sub_0000000141018370(pLocal3, sub_0000000140BC4450(&pArg1->n38028), pLocal1, pLocal2);
}
