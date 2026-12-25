// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14141B6D0;
struct Object_14141B6D0_1;
struct Object_14141B6D0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_14141B6D0_1
{
    long long _unk0x00[6];
};


// 0x000000014141B6D0
void* sub_000000014141B6D0(Object_14141B6D0* pArg1, long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_14141B6D0*)(&pArg1->n30))
    {
        *(Object_14141B6D0_1*)pArg1 = *(Object_14141B6D0_1*)pArg3;
    }
    return pArg1;
}
