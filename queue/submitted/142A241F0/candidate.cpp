// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A25F30;
struct Object_142A25F30
{
    char _unk0x00[0x54];
    unsigned int n54;                       // 0x54
};

int sub_0000000142A25F30(Object_142A25F30*, int);   // 0x0000000142A25F30

// 0x0000000142A241F0
int sub_0000000142A241F0(Object_142A25F30* pArg1, int nArg2)
{
    return pArg1->n54 / sub_0000000142A25F30(pArg1, nArg2);
}
