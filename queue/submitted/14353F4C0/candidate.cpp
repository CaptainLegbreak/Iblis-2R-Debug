// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14353F170;
struct Object_14353F4C0;
struct Object_14353F4C0_1;
struct Object_14353F4C0
{
    long long _unk0x00[4];
};
struct Object_14353F4C0_1
{
    long long _unk0x00[4];
};

bool sub_000000014353C980(void*, void*, void*);   // 0x000000014353C980
void sub_000000014353F170(Object_14353F170*, long long, long long, void*, unsigned char);   // 0x000000014353F170
// iblis: differs the caller passes 1 byte
void* sub_000000014353FAA0(void*);   // 0x000000014353FAA0

// 0x000000014353F4C0
void sub_000000014353F4C0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_000000014353C980(&pArg5, &((Object_14353F4C0*)pArg1)[nLocal2], &((Object_14353F4C0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        *(Object_14353F4C0_1*)((Object_14353F4C0*)pArg1 + (nArg2)) = *(Object_14353F4C0_1*)sub_000000014353FAA0(&((Object_14353F4C0*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_14353F4C0_1*)((Object_14353F4C0*)pArg1 + (nArg2)) = *(Object_14353F4C0_1*)sub_000000014353FAA0(&((Object_14353F4C0*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    sub_000000014353F170((Object_14353F170*)pArg1, (long long)pLocal1, nArg2, sub_000000014353FAA0(pArg4), *(unsigned char*)&pArg5);
}
