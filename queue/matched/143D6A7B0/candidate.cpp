// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6A7B0;
struct Object_143D6A7B0_1;
struct Object_143D6A7B0_2;
struct Object_143D6A7B0_1
{
    char _unk0x00[0x2];
};
struct Object_143D6A7B0_2
{
    Object_143D6A7B0_1 t00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
};
struct Object_143D6A7B0
{
    Object_143D6A7B0_1 t00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140645240(void*, void*);   // 0x0000000140645240
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D6A7B0
void* sub_0000000143D6A7B0(Object_143D6A7B0* pArg1, Object_143D6A7B0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140645240(pLocal1, &pArg2->n08);
    return pArg1;
}
