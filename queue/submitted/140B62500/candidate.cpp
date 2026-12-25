// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B62500;
struct Object_140B62500_1;
struct Object_140B62500_1
{
    char _unk0x00[0x18];
    Object_140B62500* p18;                  // 0x18
};
struct Object_140B62500
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B62500
bool sub_0000000140B62500(Object_140B62500_1* pArg1, int nArg2, int nArg3)
{
    Object_140B62500* pLocal1 = pArg1->p18;
    long long nLocal2 = (long long)sub_0000000140B818B0(&pLocal1->n58, nArg2, nArg3);
    long long nLocal3 = nLocal2;
    return !(nLocal3 & 0x1B81);
}
