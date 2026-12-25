// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143383880;
struct Object_143383880
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
};

void sub_00000001433B29F0(void*);   // 0x00000001433B29F0
void sub_00000001433B2B70(void*);   // 0x00000001433B2B70

// 0x0000000143383880
void sub_0000000143383880(Object_143383880** pArg1)
{
    sub_00000001433B29F0(&(*pArg1)->n58);
    sub_00000001433B2B70(&(*pArg1)->n70);
}
