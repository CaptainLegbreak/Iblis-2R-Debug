// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F8D4A0;
struct Object_142F8D4A0_1;
struct Object_142F8D4A0
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_142F8D4A0_1
{
    int _unk0x00[3];
};


// 0x0000000142F8D4A0
void* sub_0000000142F8D4A0(Object_142F8D4A0* pArg1, long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_142F8D4A0*)(&pArg1->n0C))
    {
        *(Object_142F8D4A0_1*)pArg1 = *(Object_142F8D4A0_1*)pArg3;
    }
    return pArg1;
}
