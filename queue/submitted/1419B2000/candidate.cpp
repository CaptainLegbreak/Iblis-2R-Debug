// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B2000;
struct Object_1419B2000
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

// 0x00000001419B2000
void* sub_00000001419B2000(Object_1419B2000* pArg1)
{
    pArg1->p00 = (void*)-1;
    pArg1->n08 = 4;
    pArg1->n0C = 1;
    pArg1->n10 = 0;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    return pArg1;
}
