// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A72F0;
struct Object_1439A6F40;
struct Object_1439A6F40_1;
struct Object_1439A6F40
{
    long long _unk0x00[3];
};
struct Object_1439A6F40_1
{
    long long _unk0x00[3];
};

bool sub_00000001439A60D0(void*, void*, void*);   // 0x00000001439A60D0
void sub_00000001439A72F0(Object_1439A72F0*, long long, long long, void*, unsigned char);   // 0x00000001439A72F0
// iblis: differs the caller passes 1 byte
void* sub_00000001439A8310(void*);   // 0x00000001439A8310
void* sub_00000001439A8370(void*);   // 0x00000001439A8370

// 0x00000001439A6F40
void sub_00000001439A6F40(void* pArg1, long long nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2;
    long long nLocal3 = (long long)((char*)pArg3 - 1) >> 1;
    while (nLocal2 < nLocal3)
    {
        nLocal2 = nLocal2 * 2 + 2;
        if (sub_00000001439A60D0(&pArg5, &((Object_1439A6F40*)pArg1)[nLocal2], &((Object_1439A6F40*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        *(Object_1439A6F40_1*)((Object_1439A6F40*)pArg1 + (nArg2)) = *(Object_1439A6F40_1*)sub_00000001439A8370(&((Object_1439A6F40*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
    }
    if (nLocal2 == nLocal3 && !((long long)pArg3 % 2))
    {
        *(Object_1439A6F40_1*)((Object_1439A6F40*)pArg1 + (nArg2)) = *(Object_1439A6F40_1*)sub_00000001439A8370(&((Object_1439A6F40*)pArg1)[(long long)((char*)pArg3 - 1)]);
        nArg2 = (long long)((char*)pArg3 - 1);
    }
    sub_00000001439A72F0((Object_1439A72F0*)pArg1, nArg2, (long long)pLocal1, sub_00000001439A8310(pArg4), *(unsigned char*)&pArg5);
}
