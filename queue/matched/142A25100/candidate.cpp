// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A25100;
struct Object_142A25100_1;
struct Object_142A25100_1
{
    Object_142A25100* p00;                  // 0x00
    char _unk0x08[0x48];
    int n50;                                // 0x50
};
struct Object_142A25100
{
    Object_142A25100* p00;                  // 0x00
};

// 0x0000000142A25100
void sub_0000000142A25100(Object_142A25100_1* pArg1, Object_142A25100* pArg2)
{
    Object_142A25100* pLocal1 = pArg2;
    pLocal1->p00 = pArg1->p00;
    pArg1->p00 = pLocal1;
    ++pArg1->n50;
}
