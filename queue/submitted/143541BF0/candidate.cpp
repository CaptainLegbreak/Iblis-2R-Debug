// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143541BF0;
struct Object_143541BF0_1;
struct Object_143541BF0_2;
struct Object_143541BF0_1
{
    char _unk0x00[0x10];
};
struct Object_143541BF0_2
{
    Object_143541BF0_1 t00;                 // 0x00
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_143541BF0
{
    Object_143541BF0_1 t00;                 // 0x00
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_0000000143541550(void*, void*);   // 0x0000000143541550

// 0x0000000143541BF0
void* sub_0000000143541BF0(Object_143541BF0* pArg1, Object_143541BF0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p10 = pArg2->p10;
    sub_0000000143541550(&pArg1->n18, &pArg2->n18);
    return pArg1;
}
