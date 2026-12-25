// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DBFE50;
struct Object_140DC07F0;
struct Object_140DC07F0_1;
struct Object_140DC07F0
{
    int _unk0x00[5];
};
struct Object_140DC07F0_1
{
    int _unk0x00[5];
};

bool sub_0000000140DBDDD0(void*, void*, void*);   // 0x0000000140DBDDD0
void sub_0000000140DBFE50(Object_140DBFE50*, long long, long long, void*, unsigned char);   // 0x0000000140DBFE50
// iblis: differs the caller passes 1 byte
void* sub_0000000140DC1430(void*);   // 0x0000000140DC1430

// 0x0000000140DC07F0
void sub_0000000140DC07F0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140DBDDD0(&pArg5, &((Object_140DC07F0*)pArg1)[nLocal2], &((Object_140DC07F0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        *(Object_140DC07F0_1*)((Object_140DC07F0*)pArg1 + (nArg2)) = *(Object_140DC07F0_1*)sub_0000000140DC1430(&((Object_140DC07F0*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_140DC07F0_1*)((Object_140DC07F0*)pArg1 + (nArg2)) = *(Object_140DC07F0_1*)sub_0000000140DC1430(&((Object_140DC07F0*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000140DC1430(pArg4);
    sub_0000000140DBFE50((Object_140DBFE50*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}
