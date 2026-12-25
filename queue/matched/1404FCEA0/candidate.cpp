// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here

// 0x00000001404FCEA0
void* sub_00000001404FCEA0(void* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    unsigned char nLocal3;
    switch (Byte(nArg2))
    {
    case Byte(0):
        sub_00000001403353E0(pArg1, (void const*)"Set", (unsigned long long)sub_0000000140335370(&nLocal3));
        return pArg1;
    case Byte(1):
        sub_00000001403353E0(pArg1, (void const*)"Unique", (unsigned long long)sub_0000000140335370(&nLocal2));
        return pArg1;
    case Byte(2):
        sub_00000001403353E0(pArg1, (void const*)"Runeword", (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal4;
    sub_00000001403353E0(pArg1, (void const*)"<unknown>", (unsigned long long)sub_0000000140335370(&nLocal4));
    return pArg1;
}
