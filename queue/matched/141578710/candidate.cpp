// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141578710;
struct Object_141578710_1;
struct Object_141578710_1
{
    unsigned int* p00;                      // 0x00
    void** p08;                             // 0x08
    int* p10;                               // 0x10
};
struct Object_141578710
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned int n18;                       // 0x18
};

int sub_000000014157FE30(void*);   // 0x000000014157FE30

// 0x0000000141578710
void sub_0000000141578710(Object_141578710_1* pArg1, Object_141578710* pArg2)
{
    if (pArg2->n18 < *pArg1->p00 || pArg2->n18 == *pArg1->p00 && sub_000000014157FE30(&pArg2->n08) < *pArg1->p10)
    {
        *pArg1->p00 = pArg2->n18;
        *pArg1->p08 = pArg2->p00;
        *pArg1->p10 = sub_000000014157FE30(&pArg2->n08);
    }
}
