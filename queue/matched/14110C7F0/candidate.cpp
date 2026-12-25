// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110C7F0;
struct Object_14110C7F0_1;
struct Object_14110C7F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14110C7F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001410F10F0(void*);   // 0x00000001410F10F0
void* sub_00000001410F1100(void*);   // 0x00000001410F1100

// 0x000000014110C7F0
void* sub_000000014110C7F0(Object_14110C7F0* pArg1, Object_14110C7F0_1* pArg2)
{
    pArg1->p00 = *(void**)sub_00000001410F1100(&pArg2->n00);
    pArg1->p08 = *(void**)sub_00000001410F10F0(&pArg2->n08);
    return pArg1;
}
