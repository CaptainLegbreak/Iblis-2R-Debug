// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DB1D0;
struct Object_1403DB1D0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

// 0x00000001403DB1D0
bool sub_00000001403DB1D0(Object_1403DB1D0* pArg1)
{
    return pArg1->p18 == pArg1->p10;
}
