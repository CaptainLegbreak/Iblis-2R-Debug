// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D41710;
struct Object_143D41710_1;
struct Object_143D41710_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143D41710
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_0000000143D19D70(void*);   // 0x0000000143D19D70

// 0x0000000143D41710
void* sub_0000000143D41710(Object_143D41710* pArg1, Object_143D41710_1* pArg2)
{
    if (pArg1->n08)
        sub_0000000143D19D70(pArg1->p00);
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg2->p00 = nullptr;
    pArg2->n08 = 0;
    return pArg1;
}
