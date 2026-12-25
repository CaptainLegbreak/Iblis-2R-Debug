// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A36F10;
struct Object_142A36F10
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000142A343D0(void*, int);   // 0x0000000142A343D0

// 0x0000000142A36F10
void* sub_0000000142A36F10(Object_142A36F10* pArg1, void** pArg2, int nArg3)
{
    *pArg2 = sub_0000000142A343D0(&pArg1->n00, nArg3);
    return pArg2;
}
