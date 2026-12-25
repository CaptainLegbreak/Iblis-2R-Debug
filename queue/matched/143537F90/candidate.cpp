// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143537F90;
struct Object_143537F90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void sub_0000000143538540(void*);   // 0x0000000143538540
void sub_0000000143539230(void*);   // 0x0000000143539230
void sub_0000000143539250(void*);   // 0x0000000143539250
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000143537F90
void sub_0000000143537F90(Object_143537F90* pArg1)
{
    sub_0000000143538540(pArg1);
    sub_000000014378F680(&pArg1->n00);
    sub_0000000143539230(&pArg1->n20);
    sub_0000000143539250(&pArg1->n10);
}
