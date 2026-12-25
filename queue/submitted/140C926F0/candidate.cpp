// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C926F0;
struct Object_140C926F0_1;
struct Object_140C926F0_2;
struct Object_140C926F0
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140C926F0_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140C926F0_2
{
    void* _unk0x00[18];
};


// 0x0000000140C926F0
void* sub_0000000140C926F0(Object_140C926F0_1* pArg1, void* pArg2, Object_140C926F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140C926F0*)(&pArg3->n90), pArg1 = (Object_140C926F0_1*)(&pArg1->n90))
    {
        *(Object_140C926F0_2*)pArg3 = *(Object_140C926F0_2*)pArg1;
    }
    return pArg3;
}
