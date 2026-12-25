// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141476F10;
struct Object_141476F10_1;
struct Object_141476F10
{
    void* _unk0x00[23];
};
struct Object_141476F10_1
{
    void* _unk0x00[23];
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x0000000141476F10
void* sub_0000000141476F10(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        MoveFrom(&((Object_141476F10*)pArg1)[nLocal1], &((Object_141476F10_1*)pArg2)[nLocal1]);
    }
    return pArg1;
}
