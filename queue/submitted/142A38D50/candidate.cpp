// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A39CC0;
struct Object_142A39CC0
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    int n54;                                // 0x54
};

int sub_0000000142A241F0(void*, int);   // 0x0000000142A241F0
int sub_0000000142A39CC0(Object_142A39CC0*, int);   // 0x0000000142A39CC0

// 0x0000000142A38D50
void sub_0000000142A38D50(Object_142A39CC0* pArg1, int nArg2, int* pArg3, int* pArg4, int* pArg5)
{
    *pArg3 = 96;
    int nLocal1 = pArg1->n54 - sub_0000000142A241F0(pArg1, nArg2) * nArg2;
    int nLocal2 = *pArg3;
    *pArg3 = nLocal2 + nLocal1;
    *pArg4 = sub_0000000142A39CC0(pArg1, nArg2) * nArg2;
    *pArg5 = pArg1->n50 * nArg2;
}
