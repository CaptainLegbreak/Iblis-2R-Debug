// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6A5C0;
struct Object_143D6A5C0_1;
struct Object_143D6A5C0_2;
struct Object_143D6A5C0_1
{
    char _unk0x00[0x1];
};
struct Object_143D6A5C0_2
{
    Object_143D6A5C0_1 t00;                 // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_143D6A5C0
{
    Object_143D6A5C0_1 t00;                 // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143C7AEB0(void*, void*);   // 0x0000000143C7AEB0

// 0x0000000143D6A5C0
void* sub_0000000143D6A5C0(Object_143D6A5C0* pArg1, Object_143D6A5C0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143C7AEB0(pLocal1, &pArg2->n08);
    return pArg1;
}
