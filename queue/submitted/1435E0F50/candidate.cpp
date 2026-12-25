// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435E0F50;
struct Object_1435E0F50
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};

void sub_00000001435E0E90(void*);   // 0x00000001435E0E90
void sub_00000001435E0EF0(void*);   // 0x00000001435E0EF0

// 0x00000001435E0F50
void sub_00000001435E0F50(Object_1435E0F50* pArg1)
{
    sub_00000001435E0E90(&pArg1->n30);
    sub_00000001435E0EF0(&pArg1->n18);
}
