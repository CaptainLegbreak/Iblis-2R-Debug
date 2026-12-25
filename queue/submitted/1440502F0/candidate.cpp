// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440502F0;
struct Object_1440502F0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

// 0x00000001440502F0
unsigned char sub_00000001440502F0(Object_1440502F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p20 = pArg2;
    pArg1->p28 = pArg3;
    pArg1->p30 = pArg4;
    return 1;
}
