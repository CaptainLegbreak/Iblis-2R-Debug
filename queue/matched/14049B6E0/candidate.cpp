// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0xB9];
    unsigned char nB9;                      // 0xB9
};

float sub_0000000140369130();   // 0x0000000140369130
void sub_000000014049AD40(void*);   // 0x000000014049AD40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140717C90(void*);   // 0x0000000140717C90
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014071AEA0(void*);   // 0x000000014071AEA0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_0000000140A651C0(void*, float, unsigned char);   // 0x0000000140A651C0

// 0x000000014049B6E0
int sub_000000014049B6E0(UNIT* pArg1, unsigned char nArg2)
{
    sub_000000014049AD40(pArg1);
    pArg1->nB9 = 0;
    if (StatsGetState(pArg1, 13))
        sub_0000000140717C90(pArg1);
    if (StatsGetState(pArg1, 22))
        sub_000000014071AEA0(pArg1);
    if (!sub_0000000140A651C0(pArg1, sub_0000000140369130(), nArg2))
        return 1;
    return 0;
}
