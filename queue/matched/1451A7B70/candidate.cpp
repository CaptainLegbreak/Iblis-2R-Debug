// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451A75C0_2;
struct Object_1451A7B70;
struct Object_1451A7B70_1;
struct Object_1451A7B70_2;
struct Object_1451A7B70
{
    void* _unk0x00[2];
};
struct Object_1451A7B70_1
{
    long long _unk0x00[2];
};
struct Object_1451A7B70_2
{
    void* _unk0x00[2];
};

void* sub_00000001451A75C0(Object_1451A75C0_2*, long long, long long, void*, unsigned char);   // 0x00000001451A75C0
// iblis: differs the caller passes 1 byte
void* sub_00000001451A8040(void*);   // 0x00000001451A8040
void* sub_00000001451A95F0(void*, void*);   // 0x00000001451A95F0
void* sub_00000001451AA0D0(void*, void*);   // 0x00000001451AA0D0
bool sub_00000001451AAA20(void*, void*, void*);   // 0x00000001451AAA20

// 0x00000001451A7B70
void* sub_00000001451A7B70(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        Object_1451A7B70 tLocal4;
        void* pLocal3 = &tLocal4;
        void* pLocal5 = sub_00000001451A95F0(pLocal3, &((Object_1451A7B70_1*)pArg1)[(nLocal2 - 1)]);
        Object_1451A7B70_2 tLocal7;
        void* pLocal6 = &tLocal7;
        void* pLocal8 = sub_00000001451A95F0(pLocal6, &((Object_1451A7B70_1*)pArg1)[nLocal2]);
        if (sub_00000001451AAA20(&pArg5, pLocal8, pLocal5))
        {
            --nLocal2;
        }
        sub_00000001451AA0D0(&((Object_1451A7B70_1*)pArg1)[nArg2], sub_00000001451A8040(&((Object_1451A7B70_1*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_00000001451AA0D0(&((Object_1451A7B70_1*)pArg1)[nArg2], sub_00000001451A8040(&((Object_1451A7B70_1*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal9 = *(unsigned char*)&pArg5;
    void* pLocal10 = sub_00000001451A8040(pArg4);
    return sub_00000001451A75C0((Object_1451A75C0_2*)pArg1, (long long)pLocal1, nArg2, pLocal10, nLocal9);
}
