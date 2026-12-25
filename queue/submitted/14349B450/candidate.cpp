// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14349B450;
struct Object_14349B450
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                  // 0xB8
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_000000014349B690(void*);   // 0x000000014349B690
void sub_000000014349B720(void*, void*, void*);   // 0x000000014349B720

// 0x000000014349B450
void* sub_000000014349B450(Object_14349B450* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    sub_0000000140C5D660(&pArg1->n78);
    sub_000000014349B690(pArg1);
    sub_000000014349B720(pArg1, pArg2, pArg4);
    pArg1->nB8 = 1;
    return pArg1;
}
