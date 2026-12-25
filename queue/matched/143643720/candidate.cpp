// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143643720;
struct Object_143643720_1;
struct Object_143643720_1
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_143643720
{
    Object_143643720_1* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

// 0x0000000143643720
void* sub_0000000143643720(Object_143643720* pArg1, Object_143643720_1* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->n20 = 0;
    pArg1->p10 = pArg1->p00->Slot1(0x2BF20, 16);
    pArg1->p18 = pArg1->p10;
    return pArg1;
}
