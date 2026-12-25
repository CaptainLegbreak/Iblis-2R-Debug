// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C47A0;
struct Object_1441C47A0_1;
struct Object_1441C47A0_1
{
    char _unk0x00[0x1D8];
    int n1D8;                               // 0x1D8
    char _unk0x1DC[0x34];
    void* p210;                             // 0x210
};
struct Object_1441C47A0
{
    char _unk0x00[0x8];
    Object_1441C47A0_1* p08;                // 0x08
};

// 0x00000001441C47A0
void* sub_00000001441C47A0(Object_1441C47A0* pArg1)
{
    return pArg1->p08->n1D8 != 0 ? pArg1->p08->p210 : nullptr;
}
