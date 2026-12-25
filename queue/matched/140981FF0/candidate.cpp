// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140981FF0;
struct Object_140981FF0_1;
struct Object_140981FF0_2;
struct Object_140981FF0
{
    char _unk0x00[0x160];
    unsigned char n160;                 // 0x160
};
struct Object_140981FF0_1
{
    char _unk0x00[0x160];
    unsigned char n160;                 // 0x160
};
struct Object_140981FF0_2
{
    void* _unk0x00[44];
};


// 0x0000000140981FF0
void* sub_0000000140981FF0(Object_140981FF0_1* pArg1, void* pArg2, Object_140981FF0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140981FF0*)(&pArg3->n160), pArg1 = (Object_140981FF0_1*)(&pArg1->n160))
    {
        *(Object_140981FF0_2*)pArg3 = *(Object_140981FF0_2*)pArg1;
    }
    return pArg3;
}
