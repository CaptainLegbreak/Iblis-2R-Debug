// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143320E70;
struct Object_143320E70_1;
struct Object_143320E70_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_143320E70
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143320590(void*, void*);   // 0x0000000143320590

// 0x0000000143320E70
void* sub_0000000143320E70(Object_143320E70* pArg1, Object_143320E70_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    sub_0000000143320590(&pArg1->n10, &pArg2->n10);
    return pArg1;
}
