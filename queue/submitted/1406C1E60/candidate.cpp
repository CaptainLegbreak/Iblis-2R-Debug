// The code of 0x00000001403B4C80 with other addresses and constants; the names are placeholders.
struct Object_1406C1C20;
struct Object_1406C1E60;
struct Object_1406C1E60
{
    void* _unk0x00[6];
};

bool sub_00000001406C1240(void*, void*, void*);   // 0x00000001406C1240
void* sub_00000001406C1C20(Object_1406C1C20*, long long, long long, void*, unsigned char);   // 0x00000001406C1C20
void* sub_00000001406C21E0(void*);   // 0x00000001406C21E0
void* sub_00000001406C2920(void*, void*);   // 0x00000001406C2920
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001406C1E60
void* sub_00000001406C1E60(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001406C1240(&pArg5, &((Object_1406C1E60*)pArg1)[nLocal2], &((Object_1406C1E60*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_00000001406C2920(&((Object_1406C1E60*)pArg1)[nArg2], sub_00000001406C21E0(&((Object_1406C1E60*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_00000001406C2920(&((Object_1406C1E60*)pArg1)[nArg2], sub_00000001406C21E0(&((Object_1406C1E60*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_00000001406C21E0(pArg4);
    return sub_00000001406C1C20((Object_1406C1C20*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
