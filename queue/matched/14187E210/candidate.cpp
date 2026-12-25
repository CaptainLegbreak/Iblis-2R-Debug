// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14187E210;
struct Object_14187E210_1;
struct Object_14187E210_2;
struct Object_14187E210
{
    long long _unk0x00[1];
};
struct Object_14187E210_1
{
    void* p00;                          // 0x00
};
struct Object_14187E210_2
{
    void* p00;                          // 0x00
};

bool sub_000000014187DDC0(void*, void*, void*);   // 0x000000014187DDC0
void* sub_000000014187E3C0(void*);   // 0x000000014187E3C0
void* sub_000000014187E3D0(void*);   // 0x000000014187E3D0

// 0x000000014187E210
void sub_000000014187E210(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    long long nLocal1 = nArg2 - 1 >> 1;
    for (; nArg3 < nArg2 && sub_000000014187DDC0(&pArg5, (void**)pArg1 + (nLocal1), pArg4); nLocal1 = nArg2 - 1 >> 1)
    {
        *(Object_14187E210*)&((long long*)pArg1)[nArg2] = *(Object_14187E210*)&((Object_14187E210_1*)sub_000000014187E3D0((void**)pArg1 + (nLocal1)))->p00;
        nArg2 = nLocal1;
    }
    *(Object_14187E210*)&((long long*)pArg1)[nArg2] = *(Object_14187E210*)&((Object_14187E210_2*)sub_000000014187E3C0(pArg4))->p00;
}
