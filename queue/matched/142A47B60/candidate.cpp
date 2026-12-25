// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A47B60;
struct Object_142A47B60
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

bool sub_0000000142A3D430(void*);   // 0x0000000142A3D430
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A47B60
int sub_0000000142A47B60(Object_142A47B60* pArg1)
{
    if (sub_0000000142A3D430(pArg1))
        return pArg1->n18;
    else
        return pArg1->n14 + (pArg1->n20 > 0 ? 1 : 0);
}
