// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439EAF10;
struct Object_1439EAF10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
};

// 0x00000001439EAF10
int sub_00000001439EAF10(Object_1439EAF10* pArg1, long long nArg2, int nArg3)
{
    Object_1439EAF10* pLocal1 = pArg1;
    pLocal1->p18 = (void*)(long long)nArg3;
    pLocal1->n10 = nArg2 + (long long)nArg3;
    pLocal1->p00 = nullptr;
    pLocal1->p08 = nullptr;
    return 1;
}
