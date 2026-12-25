// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405DB650;
struct Object_1405DB650
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;                   // 0x46648
};

void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void sub_00000001405DDC00(void*);   // 0x00000001405DDC00

// 0x00000001405DB650
void sub_00000001405DB650(Object_1405DB650* pArg1)
{
    sub_00000001405DDC00(&pArg1->n130);
    sub_000000014059C2D0(&pArg1->n46648);
}
