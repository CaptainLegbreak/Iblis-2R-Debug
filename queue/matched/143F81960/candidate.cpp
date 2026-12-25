// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F81960;
struct Object_143F81960
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x17];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                     // 0x1C0
};

void sub_00000001403871D0(void*);   // 0x00000001403871D0
void sub_0000000140948310(void*);   // 0x0000000140948310
void sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
// iblis: differs its result is read at the size this caller uses

// 0x0000000143F81960
void sub_0000000143F81960(Object_143F81960* pArg1)
{
    sub_00000001403871D0(&pArg1->n1C0);
    sub_00000001403871D0(&pArg1->n1A8);
    sub_0000000140948310(&pArg1->n190);
    sub_0000000140948310(&pArg1->n178);
    sub_00000001415B5CC0(pArg1);
}
