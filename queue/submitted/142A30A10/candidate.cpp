// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A30A10;
struct Object_142A30A10
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000142A312E0(void*, int);   // 0x0000000142A312E0

// 0x0000000142A30A10
void* sub_0000000142A30A10(Object_142A30A10* pArg1)
{
    void* pLocal1 = &pArg1->n58;
    return sub_0000000142A312E0(pLocal1, 0);
}
