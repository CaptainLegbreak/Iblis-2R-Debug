// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DEA010;
struct Object_142DEA010
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000142DD80D0(void*, void*, void*);   // 0x0000000142DD80D0

// 0x0000000142DEA010
void* sub_0000000142DEA010(Object_142DEA010* pArg1, void* pArg2, int nArg3)
{
    sub_0000000142DD80D0(pArg2, &pArg1->p00[nArg3], pArg1->p08);
    return pArg2;
}
