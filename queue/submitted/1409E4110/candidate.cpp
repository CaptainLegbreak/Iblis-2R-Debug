// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E2DF0;
struct Object_1409E2DF0_1;
struct Object_1409E4A10;
struct Object_1409E4A10_1;
struct Object_1409E4110;
struct Object_1409E4110
{
    char _unk0x00[1];
};

bool sub_00000001409E2DF0(void*, Object_1409E2DF0*, Object_1409E2DF0_1*);   // 0x00000001409E2DF0
void* sub_00000001409E3E40(void**, long long, long long, void*, unsigned char);   // 0x00000001409E3E40
// iblis: differs the caller passes 1 byte
void* sub_00000001409E4460(void*);   // 0x00000001409E4460
void* sub_00000001409E4A10(Object_1409E4A10*, Object_1409E4A10_1*);   // 0x00000001409E4A10

// 0x00000001409E4110
void* sub_00000001409E4110(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001409E2DF0(&pArg5, (Object_1409E2DF0*)((void**)pArg1 + (nLocal2)), (Object_1409E2DF0_1*)((char*)pArg1 + -8 + nLocal2 * 8)))
        {
            --nLocal2;
        }
        sub_00000001409E4A10((Object_1409E4A10*)((void**)pArg1 + (nArg2)), (Object_1409E4A10_1*)sub_00000001409E4460((void**)pArg1 + (nLocal2)));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_00000001409E4A10((Object_1409E4A10*)((void**)pArg1 + (nArg2)), (Object_1409E4A10_1*)sub_00000001409E4460((char*)pArg1 + -8 + nLocal2 * 8));
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_00000001409E4460(pArg4);
    return sub_00000001409E3E40((void**)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
