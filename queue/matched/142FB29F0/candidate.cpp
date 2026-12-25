// The code of 0x00000001403B4C80 with other addresses and constants; the names are placeholders.
struct Object_142FB19D0;
struct Object_142FB29F0;
struct Object_142FB29F0
{
    void* _unk0x00[15];
};

bool sub_0000000142FADC90(void*, void*, void*);   // 0x0000000142FADC90
void* sub_0000000142FB19D0(Object_142FB19D0*, long long, long long, void*, unsigned char);   // 0x0000000142FB19D0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142FB3180(void*);   // 0x0000000142FB3180
void* sub_0000000142FBB670(void*, void*);   // 0x0000000142FBB670
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142FB29F0
void* sub_0000000142FB29F0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000142FADC90(&pArg5, &((Object_142FB29F0*)pArg1)[nLocal2], &((Object_142FB29F0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000142FBB670(&((Object_142FB29F0*)pArg1)[nArg2], sub_0000000142FB3180(&((Object_142FB29F0*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000142FBB670(&((Object_142FB29F0*)pArg1)[nArg2], sub_0000000142FB3180(&((Object_142FB29F0*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000142FB3180(pArg4);
    return sub_0000000142FB19D0((Object_142FB19D0*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
