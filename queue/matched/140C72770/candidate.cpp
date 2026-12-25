// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C72770;
struct Object_140C72770_1;
struct Object_140C72770
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140C72770_1
{
    void* p00;                          // 0x00
};

void sub_0000000140C71C00(void*, void*);   // 0x0000000140C71C00

// 0x0000000140C72770
void* sub_0000000140C72770(Object_140C72770_1* pArg1, Object_140C72770* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140C72770*)(&pArg2->n08))
    {
        sub_0000000140C71C00(&pArg4, pArg2);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
