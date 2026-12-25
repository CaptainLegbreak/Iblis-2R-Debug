// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FBB440;
struct Object_142FBB440_1;
struct Object_142FBB440
{
    void* _unk0x00[2];
};
struct Object_142FBB440_1
{
    void* _unk0x00[2];
};

void* sub_00000001410687F0(void*, void*);   // 0x00000001410687F0

// 0x0000000142FBB440
void* sub_0000000142FBB440(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        sub_00000001410687F0(&((Object_142FBB440*)pArg1)[nLocal1], &((Object_142FBB440_1*)pArg2)[nLocal1]);
    }
    return pArg1;
}
