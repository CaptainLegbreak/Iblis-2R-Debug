// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D7260;
struct Object_1432D9990;
struct Object_1432D9990_1;
struct Object_1432D78D0;
struct Object_1432D78D0_1;
struct Object_1432D78D0
{
    int _unk0x00[7];
};
struct Object_1432D78D0_1
{
    int _unk0x00[7];
};

void sub_00000001432D7260(Object_1432D7260*, long long, long long, void*, unsigned char);   // 0x00000001432D7260
// iblis: differs the caller passes 1 byte
void* sub_00000001432D7E20(void*);   // 0x00000001432D7E20
bool sub_00000001432D9990(void*, Object_1432D9990*, Object_1432D9990_1*);   // 0x00000001432D9990

// 0x00000001432D78D0
void sub_00000001432D78D0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001432D9990(&pArg5, (Object_1432D9990*)(&((Object_1432D78D0*)pArg1)[nLocal2]), (Object_1432D9990_1*)(&((Object_1432D78D0*)pArg1)[(nLocal2 - 1)])))
        {
            --nLocal2;
        }
        *(Object_1432D78D0_1*)((Object_1432D78D0*)pArg1 + (nArg2)) = *(Object_1432D78D0_1*)sub_00000001432D7E20(&((Object_1432D78D0*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_1432D78D0_1*)((Object_1432D78D0*)pArg1 + (nArg2)) = *(Object_1432D78D0_1*)sub_00000001432D7E20(&((Object_1432D78D0*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    sub_00000001432D7260((Object_1432D7260*)pArg1, (long long)pLocal1, nArg2, sub_00000001432D7E20(pArg4), *(unsigned char*)&pArg5);
}
