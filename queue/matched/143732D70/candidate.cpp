// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143732D70;
struct Object_143732D70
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

// 0x0000000143732D70
void sub_0000000143732D70(Object_143732D70* pArg1)
{
    sub_000000014372FBB0(pArg1->b10888);
    sub_000000014372F980(&pArg1->n108B0);
    pArg1->n10896 = 0;
    sub_000000014372F9B0(&pArg1->n108B0);
}
