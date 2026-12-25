// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A5E480;
struct Object_142A5E480_1;
struct Object_142A5E480_1
{
    char _unk0x00[0xB8];
    float fB8;                              // 0xB8
};
struct Object_142A5E480
{
    float* p00;                             // 0x00
    float f08;                              // 0x08
};

// 0x0000000142A5E480
bool sub_0000000142A5E480(Object_142A5E480* pArg1, Object_142A5E480_1* pArg2)
{
    *pArg1->p00 += pArg2->fB8;
    return *pArg1->p00 >= pArg1->f08;
}
