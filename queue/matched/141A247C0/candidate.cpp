// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A247C0;
struct Object_141A247C0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

int sub_0000000141A25DC0(void*, void*, void*);   // 0x0000000141A25DC0

// 0x0000000141A247C0
void* sub_0000000141A247C0(Object_141A247C0* pArg1)
{
    int nLocal3;
    void* pLocal2;
    int nLocal1 = sub_0000000141A25DC0(pArg1, &pLocal2, &nLocal3);
    if (nLocal1 < 0)
    {
        return (void*)(long long)nLocal1;
    }
    return pArg1->p28;
}
