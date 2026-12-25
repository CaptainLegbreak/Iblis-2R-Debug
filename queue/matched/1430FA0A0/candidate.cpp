// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430FA0A0;
struct Object_1430FA0A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};

// 0x00000001430FA0A0
void sub_00000001430FA0A0(Object_1430FA0A0* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    pArg1->p10 = pArg6;
    pArg1->p08 = pArg7;
    pArg1->p18 = pArg8;
    pArg1->p28 = pArg5;
    pArg1->n20 = nArg4;
}
