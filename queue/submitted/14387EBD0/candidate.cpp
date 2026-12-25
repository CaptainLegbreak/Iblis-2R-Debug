// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14387EBD0;
struct Object_14387EBD0_1;
struct Object_14387EBD0_2;
struct Object_14387EBD0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14387EBD0_1
{
    char _unk0x00[0xA0];
};
struct Object_14387EBD0
{
    char _unk0x00[0x8];
    Object_14387EBD0_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001438823F0(void*);   // 0x00000001438823F0
void* sub_0000000143883390(void*, void*, void*);   // 0x0000000143883390
void* sub_00000001439153A0(void*);   // 0x00000001439153A0

// 0x000000014387EBD0
void sub_000000014387EBD0(Object_14387EBD0* pArg1, void* pArg2)
{
    sub_0000000143883390(pArg1->p10, sub_00000001438823F0(pArg1->p08), &((Object_14387EBD0_2*)sub_00000001439153A0(pArg2))->n00);
    ++pArg1->p08;
}
