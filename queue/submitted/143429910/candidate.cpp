// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143429910;
struct Object_143429910
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
};

void* sub_000000014340D610();   // 0x000000014340D610

// 0x0000000143429910
void* sub_0000000143429910(Object_143429910* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
    pArg1->p08 = sub_000000014340D610();
    return pArg1;
}
