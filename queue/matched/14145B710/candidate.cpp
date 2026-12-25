// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14145B480;
struct Object_14145C260;
struct Object_14145C260_1;
struct Object_14145C7B0;
struct Object_14145C7B0_1;
struct Object_14145C7B0_2;
struct Object_14145B710;
struct Object_14145B710
{
    long long _unk0x00[38];
};

void* sub_000000014145B480(Object_14145B480*, long long, long long, void*, void*);   // 0x000000014145B480
void* sub_000000014145BAB0(void*);   // 0x000000014145BAB0
void* sub_000000014145C260(Object_14145C260*, Object_14145C260_1*);   // 0x000000014145C260
bool sub_000000014145C7B0(Object_14145C7B0_2**, Object_14145C7B0*, Object_14145C7B0_1*);   // 0x000000014145C7B0

// 0x000000014145B710
void* sub_000000014145B710(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_000000014145C7B0((Object_14145C7B0_2**)(&pArg5), (Object_14145C7B0*)(&((Object_14145B710*)pArg1)[nLocal2]), (Object_14145C7B0_1*)(&((Object_14145B710*)pArg1)[(nLocal2 - 1)])))
        {
            --nLocal2;
        }
        sub_000000014145C260((Object_14145C260*)(&((Object_14145B710*)pArg1)[nArg2]), (Object_14145C260_1*)sub_000000014145BAB0(&((Object_14145B710*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_000000014145C260((Object_14145C260*)(&((Object_14145B710*)pArg1)[nArg2]), (Object_14145C260_1*)sub_000000014145BAB0(&((Object_14145B710*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    void* pLocal3 = pArg5;
    void* pLocal4 = sub_000000014145BAB0(pArg4);
    return sub_000000014145B480((Object_14145B480*)pArg1, (long long)pLocal1, nArg2, pLocal4, pLocal3);
}
