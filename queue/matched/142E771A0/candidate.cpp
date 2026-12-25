// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E771A0;
struct Object_142E771A0_1;
struct Object_142E771A0_2;
struct Object_142E771A0_2
{
    char _unk0x00;
};
struct Object_142E771A0_1
{
    char _unk0x00;
};
struct Object_142E771A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void sub_0000000142E800F0(void*, void*, int, unsigned char, unsigned char, unsigned char);   // 0x0000000142E800F0
void sub_0000000142E80300(void*, void*, int, unsigned char, unsigned char, unsigned char);   // 0x0000000142E80300

// 0x0000000142E771A0
void sub_0000000142E771A0(Object_142E771A0* pArg1)
{
    pArg1->n01 = 1;
    Object_142E771A0_1 tLocal1 = {};
    Object_142E771A0_2 tLocal2 = {};
    sub_0000000142E800F0(&tLocal1, pArg1, 0, 0, 1, 1);
    sub_0000000142E80300(&tLocal2, pArg1, 0, 0, 1, 1);
    sub_0000000142E800F0(&tLocal1, pArg1, 1, 0, 0, 2);
    sub_0000000142E80300(&tLocal2, pArg1, 1, 0, 0, 5);
}
