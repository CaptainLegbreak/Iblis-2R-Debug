// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143732D00;
struct Object_143732D00
{
    char _unk0x00[0x10888];
    bool b10888;                            // 0x10888
    char _unk0x10889[0xD];
    unsigned char n10896;                   // 0x10896
    char _unk0x10897[0x19];
    unsigned char n108B0;                   // 0x108B0
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
void sub_0000000143733A80(void*);   // 0x0000000143733A80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143732D00
void sub_0000000143732D00(Object_143732D00* pArg1)
{
    sub_000000014372FBB0(pArg1->b10888);
    sub_000000014372F980(&pArg1->n108B0);
    pArg1->n10896 = 1;
    sub_0000000143733A80(pArg1);
    sub_000000014372F9B0(&pArg1->n108B0);
}
