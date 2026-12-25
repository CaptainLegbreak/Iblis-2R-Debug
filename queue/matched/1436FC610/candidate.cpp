// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FC610;
struct Object_1436FC610_1;
struct Object_1436FC610_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1436FC610
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

// 0x00000001436FC610
bool sub_00000001436FC610(Object_1436FC610* pArg1, Object_1436FC610_1* pArg2)
{
    return pArg1->p00 == pArg2->p00 && pArg1->n08 == pArg2->n08 && pArg1->n0C == pArg2->n0C && pArg1->n10 == pArg2->n10 && pArg1->n14 == pArg2->n14;
}
