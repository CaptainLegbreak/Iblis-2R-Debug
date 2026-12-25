// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444FC750;
struct Object_1444FC750_1;
struct Object_1444FC750_1
{
    char _unk0x00[0x13];
};
struct Object_1444FC750
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

void sub_00000001444FCA90(void*, int, void*);   // 0x00000001444FCA90
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444FC750
void sub_00000001444FC750(void* pArg1, Object_1444FC750* pArg2, Object_1444FC750_1* pArg3)
{
    sub_00000001444FCA90(pArg1, pArg2->n00 >> 1, &pArg3[0]);
    sub_00000001444FCA90(pArg1, pArg2->n02 >> 1, &pArg3[1]);
}
