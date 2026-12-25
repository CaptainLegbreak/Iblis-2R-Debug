// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145027CB0;
struct Object_145027CB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x11F];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x1F];
    unsigned char n150;                     // 0x150
};

void sub_000000014502BC30(void*);   // 0x000000014502BC30
void sub_0000000145037C20(void*);   // 0x0000000145037C20
void sub_000000014503E040(void*);   // 0x000000014503E040
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145027CB0
void sub_0000000145027CB0(Object_145027CB0* pArg1)
{
    sub_0000000145037C20(&pArg1->n130);
    sub_000000014502BC30(&pArg1->n150);
    sub_000000014503E040(&pArg1->n10);
}
