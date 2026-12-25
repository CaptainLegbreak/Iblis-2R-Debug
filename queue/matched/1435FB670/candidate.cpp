// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FB670;
struct Object_1435FB670_1;
struct Object_1435FB670_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_1435FB670
{
    Object_1435FB670_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001437AC830(void*);   // 0x00000001437AC830

// 0x00000001435FB670
void* sub_00000001435FB670(Object_1435FB670* pArg1, Object_1435FB670_1* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = 0;
    if (pArg1->p00)
    {
        sub_00000001437AC830(&pArg1->p00->nD0);
        pArg1->n08 = 1;
    }
    return pArg1;
}
