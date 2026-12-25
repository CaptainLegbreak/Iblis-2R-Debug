// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143429BD0;
struct Object_143429BD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
};

void* sub_000000014340D610();   // 0x000000014340D610

// 0x0000000143429BD0
void* sub_0000000143429BD0(Object_143429BD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->n28 = 0;
    pArg1->p18 = sub_000000014340D610();
    return pArg1;
}
