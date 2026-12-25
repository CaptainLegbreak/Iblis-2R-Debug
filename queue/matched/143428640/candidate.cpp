// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143427E90;
struct Object_143428640;
struct Object_143428640_1;
struct Object_143428640
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_143428640_1
{
    long long _unk0x00[1];
};

char sub_0000000143427E90(Object_143427E90*, int, int*);   // 0x0000000143427E90

// 0x0000000143428640
void sub_0000000143428640(Object_143428640* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->n08;
    while (nLocal1 != nLocal2)
    {
        int nLocal3 = (nLocal1 + nLocal2) / 2;
        char nLocal4 = (char)((bool (*)(void*, void*))pArg3)((void*)((long long*)pArg1->p10)[nLocal3], pArg2);
        if (nLocal4 > 0)
        {
            nLocal2 = nLocal3;
        }
        else
        {
            nLocal1 = nLocal3 + 1;
        }
    }
    if (sub_0000000143427E90((Object_143427E90*)pArg1, pArg1->n08 + 1, (int*)pArg4))
    {
        int nLocal5 = pArg1->n08;
        for (; nLocal5 > nLocal1; --nLocal5)
        {
            *(Object_143428640_1*)&((long long*)pArg1->p10)[nLocal5] = *(Object_143428640_1*)&((long long*)pArg1->p10)[nLocal5 - 1];
        }
        ((long long*)pArg1->p10)[nLocal1] = (long long)pArg2;
        ++pArg1->n08;
    }
}
