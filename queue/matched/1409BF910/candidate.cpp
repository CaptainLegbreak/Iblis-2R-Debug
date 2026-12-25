// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409BF910;
struct Object_1409BF910_1;
struct Object_1409BF910_2;
struct Object_1409BF910
{
    char _unk0x00[0x2F0];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_1409BF910_1
{
    char _unk0x00[0x2F0];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_1409BF910_2
{
    void* _unk0x00[94];
};


// 0x00000001409BF910
void* sub_00000001409BF910(Object_1409BF910_1* pArg1, void* pArg2, Object_1409BF910* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF910*)(&pArg3->n2F0), pArg1 = (Object_1409BF910_1*)(&pArg1->n2F0))
    {
        *(Object_1409BF910_2*)pArg3 = *(Object_1409BF910_2*)pArg1;
    }
    return pArg3;
}
