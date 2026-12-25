// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141109410;
struct Object_141109410_1;
struct Object_141109410_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
};
struct Object_141109410
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000141105A50(void*, void*);   // 0x0000000141105A50

// 0x0000000141109410
void* sub_0000000141109410(Object_141109410* pArg1, Object_141109410_1* pArg2)
{
    Object_141109410* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->nB8;
    sub_0000000141105A50(pLocal2, &pArg2->nB8);
    return pArg1;
}
