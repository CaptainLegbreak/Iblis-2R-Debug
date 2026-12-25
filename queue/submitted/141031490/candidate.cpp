// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141031490;
struct Object_141031490
{
    long long _unk0x00[8];
};

void sub_000000014102CDF0(void*, void*);   // 0x000000014102CDF0
void sub_0000000141034740(void*, void*);   // 0x0000000141034740
void sub_0000000141034790(void*);   // 0x0000000141034790
float sub_00000001410351C0(void*);   // 0x00000001410351C0

// 0x0000000141031490
void* sub_0000000141031490(void* pArg1, void* pArg2)
{
    Object_141031490 tLocal1;
    sub_0000000141034790(&tLocal1);
    sub_000000014102CDF0(pArg2, &tLocal1);
    sub_0000000141034740(pArg1, &tLocal1);
    sub_00000001410351C0(&tLocal1);
    return pArg1;
}
