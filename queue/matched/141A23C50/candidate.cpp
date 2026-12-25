// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A23C50;
struct Object_141A23C50
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};

void* sub_0000000141A23390(void*);   // 0x0000000141A23390

// 0x0000000141A23C50
void* sub_0000000141A23C50(Object_141A23C50* pArg1)
{
    if (!pArg1->p28 || pArg1->n30 <= 0)
    {
        return 0;
    }
    int nLocal2 = pArg1->n30 - 1;
    void* pLocal3 = pArg1->p28;
    if (!pLocal3)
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
