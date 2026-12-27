// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FE120;
struct Object_1436FE120
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
};

// 0x00000001436FE120
int sub_00000001436FE120(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_1436FE120* pArg5)
{
    Object_1436FE120* pLocal1 = pArg5;
    if (pArg2 == pLocal1->p00)
        return 0;
    ++pLocal1->n08;
    return 1;
}
