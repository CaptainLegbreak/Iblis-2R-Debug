// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A13AC0;
struct Object_142A13AC0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000142A11B00(void*);   // 0x0000000142A11B00

// 0x0000000142A13AC0
int sub_0000000142A13AC0(Object_142A13AC0* pArg1)
{
    int* pLocal1 = (int*)sub_0000000142A11B00(&pArg1->n00);
    int nLocal2 = *pLocal1;
    return nLocal2;
}
