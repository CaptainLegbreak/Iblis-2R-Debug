// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C71C90;
struct Object_140C727F0;
struct Object_140C727F0_1;
struct Object_140C727F0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140C727F0_1
{
    void* p00;                          // 0x00
};

void sub_0000000140C71C90(Object_140C71C90**, void*);   // 0x0000000140C71C90

// 0x0000000140C727F0
void* sub_0000000140C727F0(Object_140C727F0_1* pArg1, Object_140C727F0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140C727F0*)(&pArg2->n10))
    {
        sub_0000000140C71C90((Object_140C71C90**)(&pArg4), pArg2);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
