// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A309B0;
struct Object_142A309B0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000142A234B0(void*, void*);   // 0x0000000142A234B0

// 0x0000000142A309B0
void* sub_0000000142A309B0(Object_142A309B0* pArg1, int nArg2)
{
    return sub_0000000142A234B0(&pArg1->n40, (void*)(unsigned long long)(unsigned int)nArg2);
}
