// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143306A10;
struct Object_143306A10
{
    void* p00;                          // 0x00
};

void* sub_000000014334D630(void*, void*, void*);   // 0x000000014334D630
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143306A10
void* sub_0000000143306A10(void* pArg1, Object_143306A10* pArg2, void* count)
{
    void* pLocal1 = sub_000000014334D630(pArg1, count, (void*)1);
    void* pLocal2 = pLocal1;
    pArg2->p00 = pLocal2;
    return pArg2;
}
