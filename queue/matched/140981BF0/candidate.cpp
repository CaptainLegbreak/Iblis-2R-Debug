// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140981BF0;
struct Object_140981BF0_1;
struct Object_140981BF0_2;
struct Object_140981BF0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_140981BF0_1
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_140981BF0_2
{
    void* _unk0x00[29];
};


// 0x0000000140981BF0
void* sub_0000000140981BF0(Object_140981BF0_1* pArg1, void* pArg2, Object_140981BF0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140981BF0*)(&pArg3->nE8), pArg1 = (Object_140981BF0_1*)(&pArg1->nE8))
    {
        *(Object_140981BF0_2*)pArg3 = *(Object_140981BF0_2*)pArg1;
    }
    return pArg3;
}
