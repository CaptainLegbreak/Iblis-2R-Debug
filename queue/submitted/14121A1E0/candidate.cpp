// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411A28F0;
struct Object_1411A28F0_1;
struct Object_1411D9B20;
struct Object_14121A1E0;
struct Object_14121A1E0_1;
struct Object_14121A1E0
{
    long long _unk0x00[16];
};
struct Object_14121A1E0_1
{
    long long _unk0x00[16];
};

bool sub_00000001411A28F0(void*, Object_1411A28F0*, Object_1411A28F0_1*);   // 0x00000001411A28F0
void sub_00000001411D9B20(Object_1411D9B20*, long long, long long, void*, unsigned char);   // 0x00000001411D9B20
// iblis: differs the caller passes 1 byte
void* sub_000000014121AF80(void*);   // 0x000000014121AF80

// 0x000000014121A1E0
void sub_000000014121A1E0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001411A28F0(&pArg5, (Object_1411A28F0*)(&((Object_14121A1E0*)pArg1)[nLocal2]), (Object_1411A28F0_1*)(&((Object_14121A1E0*)pArg1)[(nLocal2 - 1)])))
        {
            --nLocal2;
        }
        *(Object_14121A1E0_1*)((Object_14121A1E0*)pArg1 + (nArg2)) = *(Object_14121A1E0_1*)sub_000000014121AF80(&((Object_14121A1E0*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_14121A1E0_1*)((Object_14121A1E0*)pArg1 + (nArg2)) = *(Object_14121A1E0_1*)sub_000000014121AF80(&((Object_14121A1E0*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_000000014121AF80(pArg4);
    sub_00000001411D9B20((Object_1411D9B20*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
