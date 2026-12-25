// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FC11A0;
struct Object_143FC11A0_1;
struct Object_143FC1C30;
struct Object_143FC1F80;
struct Object_143FC1F80_1;
struct Object_143FC1F80
{
    int _unk0x00[81];
};
struct Object_143FC1F80_1
{
    int _unk0x00[81];
};

bool sub_0000000143FC11A0(void*, Object_143FC11A0*, Object_143FC11A0_1*);   // 0x0000000143FC11A0
void sub_0000000143FC1C30(Object_143FC1C30*, long long, long long, void*, unsigned char);   // 0x0000000143FC1C30
// iblis: differs the caller passes 1 byte
void* sub_0000000143FC2320(void*);   // 0x0000000143FC2320

// 0x0000000143FC1F80
void sub_0000000143FC1F80(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000143FC11A0(&pArg5, (Object_143FC11A0*)(&((Object_143FC1F80*)pArg1)[nLocal2]), (Object_143FC11A0_1*)(&((Object_143FC1F80*)pArg1)[(nLocal2 - 1)])))
        {
            --nLocal2;
        }
        *(Object_143FC1F80_1*)((Object_143FC1F80*)pArg1 + (nArg2)) = *(Object_143FC1F80_1*)sub_0000000143FC2320(&((Object_143FC1F80*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_143FC1F80_1*)((Object_143FC1F80*)pArg1 + (nArg2)) = *(Object_143FC1F80_1*)sub_0000000143FC2320(&((Object_143FC1F80*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000143FC2320(pArg4);
    sub_0000000143FC1C30((Object_143FC1C30*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
