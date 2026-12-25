// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349B3F0;
struct Object_14349B3F0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_000000014349B690(void*);   // 0x000000014349B690
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014349B720(void*, void*, void*);   // 0x000000014349B720

// 0x000000014349B3F0
void* sub_000000014349B3F0(Object_14349B3F0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140C5D660(&pArg1->n78);
    sub_000000014349B690(pArg1);
    sub_000000014349B720(pArg1, pArg2, pArg3);
    return pArg1;
}
