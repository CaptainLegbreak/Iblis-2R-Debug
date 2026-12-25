// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141105790;
struct Object_141105790_1;
struct Object_141105790_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};
struct Object_141105790
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141109970(void*, void*);   // 0x0000000141109970
// iblis: differs its result is used here

// 0x0000000141105790
void* sub_0000000141105790(Object_141105790* pArg1, Object_141105790_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n10;
    sub_0000000141109970(pLocal1, &pArg2->n10);
    return pArg1;
}
