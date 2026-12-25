// The code of 0x00000001403B4C80 with other addresses and constants; the names are placeholders.
struct Object_141570D50;
struct Object_1415714A0;
struct Object_1415714A0
{
    void* _unk0x00[2];
};

bool sub_00000001415773F0(void*, void*, void*);   // 0x00000001415773F0
void* sub_0000000141570D50(Object_141570D50*, long long, long long, void*, unsigned char);   // 0x0000000141570D50
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141571BC0(void*);   // 0x0000000141571BC0
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0

// 0x00000001415714A0
void* sub_00000001415714A0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001415773F0(&pArg5, &((Object_1415714A0*)pArg1)[nLocal2], &((Object_1415714A0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        Handle_14068CC20(&((Object_1415714A0*)pArg1)[nArg2], sub_0000000141571BC0(&((Object_1415714A0*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        Handle_14068CC20(&((Object_1415714A0*)pArg1)[nArg2], sub_0000000141571BC0(&((Object_1415714A0*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000141571BC0(pArg4);
    return sub_0000000141570D50((Object_141570D50*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
