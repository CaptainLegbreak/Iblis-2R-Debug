// The code of 0x00000001403B4C80 with other addresses and constants; the names are placeholders.
struct Object_1410D5900;
struct Object_1410E1DB0;
struct Object_1410E1DB0
{
    void* _unk0x00[30];
};

bool sub_00000001410C8BD0(void*, void*, void*);   // 0x00000001410C8BD0
void* sub_00000001410D5900(Object_1410D5900*, long long, long long, void*, unsigned char);   // 0x00000001410D5900
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001410E2BA0(void*);   // 0x00000001410E2BA0
void* sub_000000014110D370(void*, void*);   // 0x000000014110D370
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001410E1DB0
void* sub_00000001410E1DB0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001410C8BD0(&pArg5, &((Object_1410E1DB0*)pArg1)[nLocal2], &((Object_1410E1DB0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_000000014110D370(&((Object_1410E1DB0*)pArg1)[nArg2], sub_00000001410E2BA0(&((Object_1410E1DB0*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_000000014110D370(&((Object_1410E1DB0*)pArg1)[nArg2], sub_00000001410E2BA0(&((Object_1410E1DB0*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_00000001410E2BA0(pArg4);
    return sub_00000001410D5900((Object_1410D5900*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
