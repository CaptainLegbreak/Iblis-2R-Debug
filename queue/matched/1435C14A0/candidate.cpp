// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435C0DA0;
struct Object_1435C6990_1;
struct Object_1435C6990_2;
struct Object_1435C6990_4;
struct Object_1435C14A0;
struct Object_1435C14A0_1;
struct Object_1435C14A0_1;
struct Object_1435C14A0
{
    long long _unk0x00[2];
};
struct Object_1435C14A0_1
{
    void* _unk0x00[2];
};

void sub_00000001435C0DA0(Object_1435C0DA0*, long long, long long, void*, void*);   // 0x00000001435C0DA0
void* sub_00000001435C1EB0(void*);   // 0x00000001435C1EB0
bool sub_00000001435C6990(Object_1435C6990_1*, Object_1435C6990_2*, Object_1435C6990_4*);   // 0x00000001435C6990

// 0x00000001435C14A0
void sub_00000001435C14A0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001435C6990((Object_1435C6990_1*)pArg5, (Object_1435C6990_2*)(&((Object_1435C14A0*)pArg1)[nLocal2]), (Object_1435C6990_4*)(&((Object_1435C14A0*)pArg1)[(nLocal2 - 1)])))
        {
            --nLocal2;
        }
        *(Object_1435C14A0_1*)((Object_1435C14A0*)pArg1 + (nArg2)) = *(Object_1435C14A0_1*)sub_00000001435C1EB0(&((Object_1435C14A0*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_1435C14A0_1*)((Object_1435C14A0*)pArg1 + (nArg2)) = *(Object_1435C14A0_1*)sub_00000001435C1EB0(&((Object_1435C14A0*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    Object_1435C14A0_1 tLocal3;
    tLocal3 = *(Object_1435C14A0_1*)pArg5;
    sub_00000001435C0DA0((Object_1435C0DA0*)pArg1, (long long)pLocal1, nArg2, sub_00000001435C1EB0(pArg4), &tLocal3);
}
