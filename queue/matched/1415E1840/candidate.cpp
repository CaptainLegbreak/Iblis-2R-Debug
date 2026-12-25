// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415E2FC0;
struct Object_1415E2FC0_1;
struct Object_1415E1840;
struct Object_1415E1840
{
    long long _unk0x00[8];
};

bool sub_00000001415E09F0(void*, void*, void*);   // 0x00000001415E09F0
void* sub_00000001415E1570(void*, void*, void*, void*, void*);   // 0x00000001415E1570
void* sub_00000001415E1BC0(void*);   // 0x00000001415E1BC0
void* sub_00000001415E2FC0(Object_1415E2FC0*, Object_1415E2FC0_1*);   // 0x00000001415E2FC0

// 0x00000001415E1840
void* sub_00000001415E1840(void* pArg1, unsigned long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001415E09F0(&pArg5, &((Object_1415E1840*)pArg1)[nLocal2], &((Object_1415E1840*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_00000001415E2FC0((Object_1415E2FC0*)(&((Object_1415E1840*)pArg1)[nArg2]), (Object_1415E2FC0_1*)sub_00000001415E1BC0(&((Object_1415E1840*)pArg1)[nLocal2]));
        nArg2 = (unsigned long long)nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_00000001415E2FC0((Object_1415E2FC0*)(&((Object_1415E1840*)pArg1)[nArg2]), (Object_1415E2FC0_1*)sub_00000001415E1BC0(&((Object_1415E1840*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    void* pLocal3 = pArg5;
    void* pLocal4 = sub_00000001415E1BC0(pArg4);
    return sub_00000001415E1570(pArg1, pLocal1, (void*)nArg2, pLocal4, pLocal3);
}
