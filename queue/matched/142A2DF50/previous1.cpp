// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A2DF50;
struct Object_142A2DF50
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001437AC900(void*, unsigned char, unsigned char);   // 0x00000001437AC900

// 0x0000000142A2DF50
void* sub_0000000142A2DF50(Object_142A2DF50* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    sub_00000001437AC900(&pArg1->n00, nArg2, nArg3);
    return pArg1;
}
