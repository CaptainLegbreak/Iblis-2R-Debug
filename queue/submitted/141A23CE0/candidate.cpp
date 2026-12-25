// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A23CE0;
struct Object_141A23CE0_1;
struct Object_141A23CE0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_141A23CE0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void* sub_0000000141A23390(void*);   // 0x0000000141A23390

// 0x0000000141A23CE0
void* sub_0000000141A23CE0(Object_141A23CE0* pArg1, Object_141A23CE0_1* pArg2)
{
    if (!pArg2 || (long long)sub_0000000141A23390(pArg2) < 0 || !pArg1->p28 || pArg1->n30 < 1)
    {
        return 0;
    }
    int nLocal2 = pArg2->n10;
    if (nLocal2 >= pArg1->n30)
    {
        return 0;
    }
    void* pLocal3 = pArg1->p28;
    if (!pLocal3 || (void*)((long long*)pLocal3)[nLocal2] != pArg2)
    {
        return 0;
    }
    ++nLocal2;
    if (nLocal2 >= pArg1->n30)
    {
        return 0;
    }
    void* pLocal1 = (void*)((long long*)pLocal3)[nLocal2];
    if (!pLocal1 || (long long)sub_0000000141A23390(pLocal1) < 0)
    {
        return 0;
    }
    return pLocal1;
}
