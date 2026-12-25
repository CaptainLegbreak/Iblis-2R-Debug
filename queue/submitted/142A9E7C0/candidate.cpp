// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A9E7C0;
struct Object_142A9E7C0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

float sub_000000014110BC90(void*);   // 0x000000014110BC90
float sub_0000000143071290(void*);   // 0x0000000143071290

// 0x0000000142A9E7C0
float sub_0000000142A9E7C0(Object_142A9E7C0* pArg1)
{
    sub_0000000143071290(&pArg1->nD0);
    return sub_000000014110BC90(pArg1);
}
