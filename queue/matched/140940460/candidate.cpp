// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140940460;
struct Object_140940460_1;
struct Object_140940460_2;
struct Object_140940460
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};
struct Object_140940460_1
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};
struct Object_140940460_2
{
    int _unk0x00[13];
};


// 0x0000000140940460
void* sub_0000000140940460(Object_140940460_1* pArg1, void* pArg2, Object_140940460* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140940460*)(&pArg3->n34), pArg1 = (Object_140940460_1*)(&pArg1->n34))
    {
        *(Object_140940460_2*)pArg3 = *(Object_140940460_2*)pArg1;
    }
    return pArg3;
}
