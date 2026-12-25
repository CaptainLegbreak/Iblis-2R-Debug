// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436FDFE0;
struct Object_1436FDFE0_1;
struct Object_1436FA960;
struct Object_1436FA960_1;
struct Object_1436FA960
{
    long long _unk0x00[3];
};
struct Object_1436FA960_1
{
    long long _unk0x00[3];
};

void sub_00000001436FA140(void*, void*, void*, void*, unsigned char);   // 0x00000001436FA140
void* sub_00000001436FAD00(void*);   // 0x00000001436FAD00
bool sub_00000001436FDFE0(void*, Object_1436FDFE0*, Object_1436FDFE0_1*);   // 0x00000001436FDFE0

// 0x00000001436FA960
void sub_00000001436FA960(void* pArg1, unsigned long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal2 = (void*)nArg2;
    long long nLocal3 = nArg2 * 2 + 2;
    while (nLocal3 < nArg3)
    {
        if (sub_00000001436FDFE0(&pArg5, (Object_1436FDFE0*)(&((Object_1436FA960*)pArg1)[nLocal3]), (Object_1436FDFE0_1*)(&((Object_1436FA960*)pArg1)[(nLocal3 - 1)])))
        {
            --nLocal3;
        }
        *(Object_1436FA960_1*)((Object_1436FA960*)pArg1 + (nArg2)) = *(Object_1436FA960_1*)sub_00000001436FAD00(&((Object_1436FA960*)pArg1)[nLocal3]);
        nArg2 = (unsigned long long)nLocal3;
        nLocal3 = nArg2 * 2 + 2;
    }
    if (nLocal3 == nArg3)
    {
        *(Object_1436FA960_1*)((Object_1436FA960*)pArg1 + (nArg2)) = *(Object_1436FA960_1*)sub_00000001436FAD00(&((Object_1436FA960*)pArg1)[(nLocal3 - 1)]);
        nArg2 = nLocal3 - 1;
    }
    unsigned char nLocal1 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_00000001436FAD00(pArg4);
    sub_00000001436FA140(pArg1, pLocal2, (void*)nArg2, pLocal4, nLocal1);
}
