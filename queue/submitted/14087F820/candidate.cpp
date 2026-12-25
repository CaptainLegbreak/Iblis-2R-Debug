// The code of 0x00000001403B4C80 with other addresses and constants; the names are placeholders.
struct Object_14087F560;
struct Object_14087F820;
struct Object_14087F820
{
    void* _unk0x00[8];
};

unsigned char sub_0000000140880460(void*, void*, void*);   // 0x0000000140880460
void* sub_000000014087F560(Object_14087F560*, long long, long long, void*, unsigned char);   // 0x000000014087F560
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014087FBA0(void*);   // 0x000000014087FBA0
void* sub_0000000140880010(void*, void*);   // 0x0000000140880010
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014087F820
void* sub_000000014087F820(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140880460(&pArg5, &((Object_14087F820*)pArg1)[nLocal2], &((Object_14087F820*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000140880010(&((Object_14087F820*)pArg1)[nArg2], sub_000000014087FBA0(&((Object_14087F820*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000140880010(&((Object_14087F820*)pArg1)[nArg2], sub_000000014087FBA0(&((Object_14087F820*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_000000014087FBA0(pArg4);
    return sub_000000014087F560((Object_14087F560*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
