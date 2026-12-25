// The code of 0x00000001403B4C80 with other addresses and constants; the names are placeholders.
struct Object_1410D57F0;
struct Object_1410E1BC0;
struct Object_1410E1BC0
{
    void* _unk0x00[24];
};

bool sub_00000001410C8790(void*, void*, void*);   // 0x00000001410C8790
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001410D57F0(Object_1410D57F0*, long long, long long, void*, unsigned char);   // 0x00000001410D57F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001410E2B90(void*);   // 0x00000001410E2B90
void* sub_000000014110CA30(void*, void*);   // 0x000000014110CA30
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001410E1BC0
void* sub_00000001410E1BC0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001410C8790(&pArg5, &((Object_1410E1BC0*)pArg1)[nLocal2], &((Object_1410E1BC0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_000000014110CA30(&((Object_1410E1BC0*)pArg1)[nArg2], sub_00000001410E2B90(&((Object_1410E1BC0*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_000000014110CA30(&((Object_1410E1BC0*)pArg1)[nArg2], sub_00000001410E2B90(&((Object_1410E1BC0*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_00000001410E2B90(pArg4);
    return sub_00000001410D57F0((Object_1410D57F0*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
