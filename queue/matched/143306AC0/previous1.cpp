// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143306AC0;
struct Object_143306AC0
{
    void* p00;                          // 0x00
};

void* sub_000000014334D630(void*, void*, void*);   // 0x000000014334D630

// 0x0000000143306AC0
void* sub_0000000143306AC0(void* pArg1, Object_143306AC0* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014334D630(pArg1, (void*)((long long)pArg3 * 16), (void*)8);
    void* pLocal2 = pLocal1;
    pArg2->p00 = pLocal2;
    return pArg2;
}
