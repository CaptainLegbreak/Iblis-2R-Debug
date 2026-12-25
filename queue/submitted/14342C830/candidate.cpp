// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342C830;
struct Object_14342C830
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
};

int sub_00000001433DDD10(void*);   // 0x00000001433DDD10
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014342C830
void sub_000000014342C830(Object_14342C830* pArg1)
{
    pArg1->p20 = pArg1->p10;
    pArg1->p18 = pArg1->p20;
    pArg1->n28 = sub_00000001433DDD10(pArg1->p08);
    pArg1->n2C = 0;
}
