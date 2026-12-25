// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7CDA0;
struct Object_143C7CDA0_1;
struct Object_143C7CDA0_2;
struct Object_143C7CDA0_2
{
    char _unk0x00[0x8];
};
struct Object_143C7CDA0_1
{
    void* p00;                              // 0x00
    Object_143C7CDA0_2 t08;                 // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_143C7CDA0
{
    void* p00;                              // 0x00
    Object_143C7CDA0_2 t08;                 // 0x08
    unsigned char n10;                      // 0x10
};

void* MoveFrom(void*, void*);   // 0x00000001403FCBD0

// 0x0000000143C7CDA0
void* sub_0000000143C7CDA0(Object_143C7CDA0* pArg1, Object_143C7CDA0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->t08 = pArg2->t08;
    MoveFrom(&pArg1->n10, &pArg2->n10);
    return pArg1;
}
