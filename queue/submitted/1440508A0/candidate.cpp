// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440508A0;
struct Object_1440508A0
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

// 0x00000001440508A0
bool sub_00000001440508A0(Object_1440508A0* pArg1, void* pArg2)
{
    pArg1->p68 = pArg2;
    return true;
}
