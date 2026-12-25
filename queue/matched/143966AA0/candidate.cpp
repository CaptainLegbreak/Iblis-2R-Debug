// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143966E30;
struct Object_14396CDC0;
struct Object_14396CDC0_1;
struct Object_143966AA0;
struct Object_143966AA0
{
    long long _unk0x00[7];
};

bool sub_0000000143965420(void*, void*, void*);   // 0x0000000143965420
void* sub_0000000143966E30(Object_143966E30*, long long, long long, void*, unsigned char);   // 0x0000000143966E30
// iblis: differs the caller passes 1 byte
void* sub_0000000143968130(void*);   // 0x0000000143968130
void* sub_0000000143968570(void*);   // 0x0000000143968570
void* sub_000000014396CDC0(Object_14396CDC0*, Object_14396CDC0_1*);   // 0x000000014396CDC0

// 0x0000000143966AA0
void* sub_0000000143966AA0(void* pArg1, long long nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2;
    long long nLocal3 = (long long)((char*)pArg3 - 1) >> 1;
    while (nLocal2 < nLocal3)
    {
        nLocal2 = nLocal2 * 2 + 2;
        if (sub_0000000143965420(&pArg5, &((Object_143966AA0*)pArg1)[nLocal2], &((Object_143966AA0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_000000014396CDC0((Object_14396CDC0*)(&((Object_143966AA0*)pArg1)[nArg2]), (Object_14396CDC0_1*)sub_0000000143968570(&((Object_143966AA0*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
    }
    if (nLocal2 == nLocal3 && !((long long)pArg3 % 2))
    {
        sub_000000014396CDC0((Object_14396CDC0*)(&((Object_143966AA0*)pArg1)[nArg2]), (Object_14396CDC0_1*)sub_0000000143968570(&((Object_143966AA0*)pArg1)[(long long)((char*)pArg3 - 1)]));
        nArg2 = (long long)((char*)pArg3 - 1);
    }
    return sub_0000000143966E30((Object_143966E30*)pArg1, nArg2, (long long)pLocal1, sub_0000000143968130(pArg4), *(unsigned char*)&pArg5);
}
