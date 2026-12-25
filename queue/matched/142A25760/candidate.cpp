// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A25760;
struct Object_142A25760
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};

int sub_0000000142A241F0(void*, int);   // 0x0000000142A241F0

// 0x0000000142A25760
bool sub_0000000142A25760(Object_142A25760* pArg1, int nArg2)
{
    return pArg1->n50 == sub_0000000142A241F0(pArg1, nArg2);
}
