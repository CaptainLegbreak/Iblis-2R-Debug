// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140901A80;
struct Object_140901A80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001409019D0(void*);   // 0x00000001409019D0
void sub_00000001409028B0(void*);   // 0x00000001409028B0

// 0x0000000140901A80
void* sub_0000000140901A80(Object_140901A80* pArg1)
{
    sub_00000001409019D0(&pArg1->n08);
    sub_00000001409028B0(pArg1);
    return pArg1;
}
