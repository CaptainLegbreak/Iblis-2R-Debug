// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B17060;
struct Object_144B17060
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144B17680(void*, void*);   // 0x0000000144B17680
void* sub_0000000144B17B50(void*);   // 0x0000000144B17B50

// 0x0000000144B17060
void* sub_0000000144B17060(Object_144B17060* pArg1, int nArg2)
{
    Object_144B17060* pLocal1 = pArg1;
    void* pLocal2 = operator new(24);
    sub_0000000144B17680(pLocal1, pLocal2 ? sub_0000000144B17B50(pLocal2) : nullptr);
    pArg1->n08 = nArg2;
    return pArg1;
}
