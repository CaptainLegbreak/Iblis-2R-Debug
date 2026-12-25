// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141550B40;
struct Object_141550B40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x23F];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x57];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x97];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x5F];
    unsigned char n390;                     // 0x390
    char _unk0x391[0x19F];
    unsigned char n530;                     // 0x530
    char _unk0x531[0x19F];
    unsigned char n6D0;                     // 0x6D0
};

void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void sub_0000000141550BE0(void*);   // 0x0000000141550BE0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141554FC0(void*);   // 0x0000000141554FC0
void sub_0000000141554FE0(void*);   // 0x0000000141554FE0
void sub_0000000141555000(void*);   // 0x0000000141555000
void sub_0000000141555020(void*);   // 0x0000000141555020
void sub_0000000141555040(void*);   // 0x0000000141555040

// 0x0000000141550B40
void sub_0000000141550B40(Object_141550B40* pArg1)
{
    sub_0000000141550BE0(pArg1);
    sub_0000000141555020(&pArg1->n6D0);
    sub_0000000141555000(&pArg1->n530);
    sub_0000000141555000(&pArg1->n390);
    sub_0000000141555040(&pArg1->n330);
    sub_0000000141554FE0(&pArg1->n298);
    sub_0000000141554FC0(&pArg1->n240);
    sub_0000000141066BE0(&pArg1->n00);
}
