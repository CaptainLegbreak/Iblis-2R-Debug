// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D56B0;
struct Object_1442D56B0
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
    long long n40;                          // 0x40
    long long n48;                          // 0x48
};

// 0x00000001442D56B0
void sub_00000001442D56B0(Object_1442D56B0* pArg1, long long* pArg2, int nArg3, int nArg4)
{
    pArg2[0] = (unsigned long long)(unsigned int)nArg3 + pArg1->n38;
    pArg2[1] = (unsigned long long)(unsigned int)nArg4 + pArg1->n40;
    pArg2[2] = (unsigned long long)(unsigned int)nArg4 + pArg1->n48;
}
