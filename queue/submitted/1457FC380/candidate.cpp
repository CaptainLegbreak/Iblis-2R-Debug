// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FC380;
struct Object_1457FC380
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    double d20;                             // 0x20
    unsigned char n28;                      // 0x28
};

void* sub_00000001457FC480(void*);   // 0x00000001457FC480

// 0x00000001457FC380
void* sub_00000001457FC380(Object_1457FC380* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->d20 = 0.0;
    sub_00000001457FC480(&pArg1->n28);
    return pArg1;
}
