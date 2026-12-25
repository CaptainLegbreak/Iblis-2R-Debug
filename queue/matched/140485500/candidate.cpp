// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140485500;
struct Object_140485500_1;
struct Object_140485500
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_140485500_1
{
    char _unk0x00[0x6];
};


// 0x0000000140485500
void* sub_0000000140485500(Object_140485500* pArg1, long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_140485500*)(&pArg1->n06))
    {
        *(Object_140485500_1*)pArg1 = *(Object_140485500_1*)pArg3;
    }
    return pArg1;
}
