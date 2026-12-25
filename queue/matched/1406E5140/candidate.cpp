// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E5140;
struct Object_1406E5140
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};

void sub_00000001406E49C0(void*);   // 0x00000001406E49C0
void sub_0000000142EB4D30(void*);   // 0x0000000142EB4D30

// 0x00000001406E5140
void sub_00000001406E5140(Object_1406E5140* pArg1)
{
    sub_00000001406E49C0(&pArg1->n278);
    sub_0000000142EB4D30(&pArg1->n08);
}
