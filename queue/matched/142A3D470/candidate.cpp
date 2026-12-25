// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A3D470;
struct Object_142A3D470
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
};

// 0x0000000142A3D470
bool sub_0000000142A3D470(Object_142A3D470* pArg1)
{
    return pArg1->n18 <= pArg1->n1C;
}
