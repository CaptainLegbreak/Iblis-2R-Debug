// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A30A40;
struct Object_142A30A40
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_0000000142A312E0(void*, int);   // 0x0000000142A312E0

// 0x0000000142A30A40
void* sub_0000000142A30A40(Object_142A30A40* pArg1)
{
    void* pLocal1 = &pArg1->n50;
    return sub_0000000142A312E0(pLocal1, 0);
}
