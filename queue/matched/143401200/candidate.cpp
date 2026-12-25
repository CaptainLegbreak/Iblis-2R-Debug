// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401200;
struct Object_143401200
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
};

// 0x0000000143401200
void* sub_0000000143401200(Object_143401200* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    return pArg1;
}
