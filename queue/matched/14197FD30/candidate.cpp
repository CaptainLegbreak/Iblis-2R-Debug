// The code of 0x00000001403B4C80 with other addresses and constants; the names are placeholders.
struct Object_14197FB10;
struct Object_14197FD30;
struct Object_14197FD30
{
    void* _unk0x00[0x4B];
};

bool sub_000000014197E890(void*, void*, void*);   // 0x000000014197E890
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014197FB10(Object_14197FB10*, long long, long long, void*, unsigned char);   // 0x000000014197FB10
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001419800E0(void*);   // 0x00000001419800E0
void* sub_0000000141982120(void*, void*);   // 0x0000000141982120

// 0x000000014197FD30
void* sub_000000014197FD30(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_000000014197E890(&pArg5, &((Object_14197FD30*)pArg1)[nLocal2], &((Object_14197FD30*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000141982120(&((Object_14197FD30*)pArg1)[nArg2], sub_00000001419800E0(&((Object_14197FD30*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000141982120(&((Object_14197FD30*)pArg1)[nArg2], sub_00000001419800E0(&((Object_14197FD30*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_00000001419800E0(pArg4);
    return sub_000000014197FB10((Object_14197FB10*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
