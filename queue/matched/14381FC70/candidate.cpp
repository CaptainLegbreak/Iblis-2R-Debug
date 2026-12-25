// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14381FC70;
struct Object_14381FC70
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    void* _unk0x10[1];
    long long n18;                          // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
};

extern "C" __declspec(dllimport) void* VirtualQuery(void*, void*, int);

// 0x000000014381FC70
bool sub_000000014381FC70(unsigned long long nArg1, unsigned long long* pArg2, long long* pArg3)
{
    Object_14381FC70 tLocal1;
    void* pLocal2 = VirtualQuery((void*)nArg1, &tLocal1, 48);
    if (!pLocal2)
        return false;
    if (tLocal1.n20 != 0x1000)
        return false;
    if (tLocal1.n28 != 0x20000)
        return false;
    if (tLocal1.n24 != 4)
        return false;
    *pArg2 = tLocal1.n00 + tLocal1.n18;
    if (*pArg2 <= nArg1)
        return false;
    *pArg3 = tLocal1.n08;
    pLocal2 = VirtualQuery((void*)*pArg3, &tLocal1, 48);
    if (!pLocal2)
        return false;
    if (tLocal1.n28 != 0x20000)
        return false;
    if (tLocal1.n00 != *pArg3)
        return false;
    unsigned long long nLocal3 = *pArg3 + tLocal1.n18;
    if (tLocal1.n20 == 0x1000 && nLocal3 == *pArg2)
    {
        *pArg3 = tLocal1.n08;
        return true;
    }
    if (tLocal1.n20 == 0x2000 && nLocal3 < *pArg2)
    {
        *pArg3 = tLocal1.n08;
        return true;
    }
    return false;
}
