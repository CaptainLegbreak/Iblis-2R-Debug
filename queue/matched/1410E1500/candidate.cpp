// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410C8550_1;
struct Object_1410C8550_3;
struct Object_1410D5400;
struct Object_14110C7F0;
struct Object_14110C7F0_1;
struct Object_1410E1500;
struct Object_1410E1500_1;
struct Object_1410E1500;
struct Object_1410E1500;
struct Object_1410E1500
{
    void* _unk0x00[2];
};
struct Object_1410E1500_1
{
    long long _unk0x00[2];
};

bool sub_00000001410C8550(void*, Object_1410C8550_1*, Object_1410C8550_3*);   // 0x00000001410C8550
void* sub_00000001410D5400(Object_1410D5400*, long long, long long, void*, unsigned char);   // 0x00000001410D5400
// iblis: differs the caller passes 1 byte
void* sub_00000001410E2B80(void*);   // 0x00000001410E2B80
void* sub_000000014110C7F0(Object_14110C7F0*, Object_14110C7F0_1*);   // 0x000000014110C7F0

// 0x00000001410E1500
void* sub_00000001410E1500(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        Object_1410E1500 tLocal3;
        tLocal3 = *(Object_1410E1500*)((Object_1410E1500_1*)pArg1 + ((nLocal2 - 1)));
        Object_1410E1500 tLocal4;
        tLocal4 = *(Object_1410E1500*)((Object_1410E1500_1*)pArg1 + (nLocal2));
        if (sub_00000001410C8550(&pArg5, (Object_1410C8550_1*)(&tLocal4), (Object_1410C8550_3*)(&tLocal3)))
        {
            --nLocal2;
        }
        sub_000000014110C7F0((Object_14110C7F0*)(&((Object_1410E1500_1*)pArg1)[nArg2]), (Object_14110C7F0_1*)sub_00000001410E2B80(&((Object_1410E1500_1*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_000000014110C7F0((Object_14110C7F0*)(&((Object_1410E1500_1*)pArg1)[nArg2]), (Object_14110C7F0_1*)sub_00000001410E2B80(&((Object_1410E1500_1*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal5 = *(unsigned char*)&pArg5;
    void* pLocal6 = sub_00000001410E2B80(pArg4);
    return sub_00000001410D5400((Object_1410D5400*)pArg1, (long long)pLocal1, nArg2, pLocal6, nLocal5);
}
