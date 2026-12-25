// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FE92A0;
struct Object_140FE92A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2A7];
    unsigned char n2B8;                     // 0x2B8
};

void sub_0000000140FE88D0(void*);   // 0x0000000140FE88D0
void sub_0000000140FE9260(void*);   // 0x0000000140FE9260

// 0x0000000140FE92A0
void sub_0000000140FE92A0(Object_140FE92A0* pArg1)
{
    sub_0000000140FE9260(&pArg1->n2B8);
    sub_0000000140FE88D0(&pArg1->n10);
}
