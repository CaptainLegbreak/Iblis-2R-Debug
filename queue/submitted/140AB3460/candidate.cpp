// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AB3460;
struct Object_140AB3460_1;
struct Object_140AB3460_2;
struct Object_140AB3460
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3460_1
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_140AB3460_2
{
    char _unk0x00[0x6];
};


// 0x0000000140AB3460
void* sub_0000000140AB3460(Object_140AB3460_1* pArg1, void* pArg2, Object_140AB3460* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB3460*)(&pArg3->n06), pArg1 = (Object_140AB3460_1*)(&pArg1->n06))
    {
        *(Object_140AB3460_2*)pArg3 = *(Object_140AB3460_2*)pArg1;
    }
    return pArg3;
}
