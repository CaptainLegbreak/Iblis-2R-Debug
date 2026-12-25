// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AEA160;
struct Object_142AEA160_1;
struct Object_142AF3B30;
struct Object_142B008A0;
struct Object_142B008A0_1;
struct Object_142AF86D0;
struct Object_142AF86D0
{
    long long _unk0x00[4];
};

bool sub_0000000142AEA160(void*, Object_142AEA160_1*, Object_142AEA160*);   // 0x0000000142AEA160
void* sub_0000000142AF3B30(Object_142AF3B30*, long long, long long, void*, unsigned char);   // 0x0000000142AF3B30
// iblis: differs the caller passes 1 byte
void* sub_0000000142AF8BA0(void*);   // 0x0000000142AF8BA0
void* sub_0000000142B008A0(Object_142B008A0*, Object_142B008A0_1*);   // 0x0000000142B008A0

// 0x0000000142AF86D0
void* sub_0000000142AF86D0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000142AEA160(&pArg5, (Object_142AEA160_1*)(&((Object_142AF86D0*)pArg1)[nLocal2]), (Object_142AEA160*)(&((Object_142AF86D0*)pArg1)[(nLocal2 - 1)])))
        {
            --nLocal2;
        }
        sub_0000000142B008A0((Object_142B008A0*)(&((Object_142AF86D0*)pArg1)[nArg2]), (Object_142B008A0_1*)sub_0000000142AF8BA0(&((Object_142AF86D0*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000142B008A0((Object_142B008A0*)(&((Object_142AF86D0*)pArg1)[nArg2]), (Object_142B008A0_1*)sub_0000000142AF8BA0(&((Object_142AF86D0*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000142AF8BA0(pArg4);
    return sub_0000000142AF3B30((Object_142AF3B30*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
