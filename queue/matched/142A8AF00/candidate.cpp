// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A8AF00;
struct Object_142A8AF00
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001413E9F70(void*, int);   // 0x00000001413E9F70
void* sub_0000000142A8AD40(void*);   // 0x0000000142A8AD40

// 0x0000000142A8AF00
void* sub_0000000142A8AF00(Object_142A8AF00* pArg1, int nArg2)
{
    void* pLocal1 = *(void**)sub_0000000142A8AD40(&pArg1->n00);
    return sub_00000001413E9F70(pLocal1, nArg2);
}
