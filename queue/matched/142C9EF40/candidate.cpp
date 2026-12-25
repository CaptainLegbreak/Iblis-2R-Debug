// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9EF40;
struct Object_142C9EF40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3AF];
    unsigned char n3B8;                     // 0x3B8
    char _unk0x3B9[0x7];
    unsigned char n3C0;                     // 0x3C0
    char _unk0x3C1[0x27];
    unsigned char n3E8;                     // 0x3E8
};

void sub_00000001410668D0(void*);   // 0x00000001410668D0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9D520(void*);   // 0x0000000142C9D520
void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20

// 0x0000000142C9EF40
void sub_0000000142C9EF40(Object_142C9EF40* pArg1)
{
    sub_00000001410668D0(&pArg1->n3E8);
    sub_0000000142B6E9B0(&pArg1->n3C0);
    sub_0000000142C9D520(&pArg1->n3B8);
    sub_0000000142CA0E20(&pArg1->n08);
}
