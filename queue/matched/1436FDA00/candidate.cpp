// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FDA00;
struct Object_1436FDA00
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

// 0x00000001436FDA00
int sub_00000001436FDA00(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_1436FDA00* pArg5)
{
    Object_1436FDA00* pLocal1 = pArg5;
    if (pLocal1->n08 == pLocal1->n10)
    {
        pLocal1->p00 = pArg2;
        return 0;
    }
    ++pLocal1->n08;
    return 1;
}
