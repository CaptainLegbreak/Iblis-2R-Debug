// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C1AE0;
struct Object_1403C1AE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};

// 0x00000001403C1AE0
void sub_00000001403C1AE0(Object_1403C1AE0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = &pArg1->p00;
    pArg1->p10 = &pArg1->p00;
    pArg1->n18 = 0;
    pArg1->p20 = nullptr;
}
