// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A13B00;
struct Object_142A13B00
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140338260(void*);   // 0x0000000140338260

// 0x0000000142A13B00
void* sub_0000000142A13B00(Object_142A13B00* pArg1)
{
    void** pLocal1 = (void**)sub_0000000140338260(&pArg1->n00);
    void* pLocal2 = *pLocal1;
    return pLocal2;
}
