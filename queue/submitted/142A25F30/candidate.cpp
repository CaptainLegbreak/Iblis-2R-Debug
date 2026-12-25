// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A25F30;
struct Object_142A25F30
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

// 0x0000000142A25F30
int sub_0000000142A25F30(Object_142A25F30* pArg1, int nArg2)
{
    return pArg1->n58 * nArg2;
}
