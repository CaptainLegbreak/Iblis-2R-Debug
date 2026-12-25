// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3A750;
struct Object_142A3A750
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
};

int sub_0000000142A3D520(void*);   // 0x0000000142A3D520

// 0x0000000142A3A750
int sub_0000000142A3A750(Object_142A3A750* pArg1)
{
    --pArg1->n10;
    return sub_0000000142A3D520(&pArg1->n00);
}
