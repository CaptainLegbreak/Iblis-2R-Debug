// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14187DF00;
struct Object_14187DF00_1;
struct Object_14187DF00_2;
struct Object_14187DF00
{
    char _unk0x00[1];
};
struct Object_14187DF00_1
{
    long long _unk0x00[1];
};
struct Object_14187DF00_2
{
    void* p00;                          // 0x00
};

bool sub_000000014187DDC0(void*, void*, void*);   // 0x000000014187DDC0
void sub_000000014187E210(void*, long long, long long, void*, unsigned char);   // 0x000000014187E210
// iblis: differs the caller passes 1 byte
void* sub_000000014187E3C0(void*);   // 0x000000014187E3C0
void* sub_000000014187E3D0(void*);   // 0x000000014187E3D0

// 0x000000014187DF00
void sub_000000014187DF00(void* pArg1, long long nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2;
    long long nLocal3 = (long long)((char*)pArg3 - 1) >> 1;
    while (nLocal2 < nLocal3)
    {
        nLocal2 = nLocal2 * 2 + 2;
        if (sub_000000014187DDC0(&pArg5, (void**)pArg1 + (nLocal2), (char*)pArg1 + -8 + nLocal2 * 8))
        {
            --nLocal2;
        }
        *(Object_14187DF00_1*)&((long long*)pArg1)[nArg2] = *(Object_14187DF00_1*)&((Object_14187DF00_2*)sub_000000014187E3D0((void**)pArg1 + (nLocal2)))->p00;
        nArg2 = nLocal2;
    }
    if (nLocal2 == nLocal3 && !((long long)pArg3 % 2))
    {
        *(Object_14187DF00_1*)&((long long*)pArg1)[nArg2] = *(Object_14187DF00_1*)&((Object_14187DF00_2*)sub_000000014187E3D0((char*)pArg1 + -8 + (long long)pArg3 * 8))->p00;
        nArg2 = (long long)((char*)pArg3 - 1);
    }
    unsigned char nLocal4 = *(unsigned char*)&pArg5;
    void* pLocal5 = sub_000000014187E3C0(pArg4);
    sub_000000014187E210(pArg1, nArg2, (long long)pLocal1, pLocal5, nLocal4);
}
