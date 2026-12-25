// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435C0CA0;
struct Object_1435C12E0;
struct Object_1435C12E0_1;
struct Object_1435C12E0
{
    long long _unk0x00[5];
};
struct Object_1435C12E0_1
{
    long long _unk0x00[5];
};

void sub_00000001435C0CA0(Object_1435C0CA0*, long long, long long, void*, unsigned char);   // 0x00000001435C0CA0
// iblis: differs the caller passes 1 byte
void* sub_00000001435C1EA0(void*);   // 0x00000001435C1EA0
bool sub_00000001435C51B0(void*, void*, void*);   // 0x00000001435C51B0

// 0x00000001435C12E0
void sub_00000001435C12E0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001435C51B0(&pArg5, &((Object_1435C12E0*)pArg1)[nLocal2], &((Object_1435C12E0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        *(Object_1435C12E0_1*)((Object_1435C12E0*)pArg1 + (nArg2)) = *(Object_1435C12E0_1*)sub_00000001435C1EA0(&((Object_1435C12E0*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_1435C12E0_1*)((Object_1435C12E0*)pArg1 + (nArg2)) = *(Object_1435C12E0_1*)sub_00000001435C1EA0(&((Object_1435C12E0*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    sub_00000001435C0CA0((Object_1435C0CA0*)pArg1, (long long)pLocal1, nArg2, sub_00000001435C1EA0(pArg4), *(unsigned char*)&pArg5);
}
