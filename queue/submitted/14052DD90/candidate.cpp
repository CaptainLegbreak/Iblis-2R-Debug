// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14052DD90;
struct Object_14052DD90_1;
struct Object_14052DD90
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_14052DD90_1
{
    int _unk0x00[3];
};


// 0x000000014052DD90
void* sub_000000014052DD90(Object_14052DD90* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_14052DD90*)(&pArg1->n0C))
    {
        *(Object_14052DD90_1*)pArg1 = *(Object_14052DD90_1*)pArg3;
    }
    return pArg1;
}
