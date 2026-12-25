// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14353F300;
struct Object_14353F300
{
    long long _unk0x00[6];
};

bool sub_000000014353C950(void*, void*, void*);   // 0x000000014353C950
void* sub_000000014353F070(void*, void*, void*, void*, unsigned char);   // 0x000000014353F070
void* sub_000000014353FA90(void*);   // 0x000000014353FA90
void* sub_0000000143542690(void*, void*);   // 0x0000000143542690

// 0x000000014353F300
void* sub_000000014353F300(void* pArg1, unsigned long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_000000014353C950(&pArg5, &((Object_14353F300*)pArg1)[nLocal2], &((Object_14353F300*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000143542690(&((Object_14353F300*)pArg1)[nArg2], sub_000000014353FA90(&((Object_14353F300*)pArg1)[nLocal2]));
        nArg2 = (unsigned long long)nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000143542690(&((Object_14353F300*)pArg1)[nArg2], sub_000000014353FA90(&((Object_14353F300*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    return sub_000000014353F070(pArg1, pLocal1, (void*)nArg2, sub_000000014353FA90(pArg4), *(unsigned char*)&pArg5);
}
