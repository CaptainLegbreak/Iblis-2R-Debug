// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C5C50;
struct Object_1403C5C50
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

// 0x00000001403C5C50
void* sub_00000001403C5C50(Object_1403C5C50* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 8;
    return pArg1;
}
