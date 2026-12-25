// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAACA0;
struct Object_143CAACA0
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    short n18;                              // 0x18
    short n1A;                              // 0x1A
};

// 0x0000000143CAACA0
void* sub_0000000143CAACA0(Object_143CAACA0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n06 = 0;
    pArg1->n08 = 0;
    pArg1->p10 = nullptr;
    pArg1->n18 = 25;
    pArg1->n1A = 250;
    return pArg1;
}
