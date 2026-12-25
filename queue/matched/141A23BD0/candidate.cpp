// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A23BD0;
struct Object_141A23BD0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};

void* sub_0000000141A23390(void*);   // 0x0000000141A23390

// 0x0000000141A23BD0
void* sub_0000000141A23BD0(Object_141A23BD0* pArg1)
{
    if (!pArg1->p28 || !pArg1->n30)
    {
        return 0;
    }
    void* pLocal2 = pArg1->p28;
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal1 = (void*)((long long*)pLocal2)[0];
    if (!pLocal1 || (long long)sub_0000000141A23390(pLocal1) < 0)
    {
        return 0;
    }
    return pLocal1;
}
