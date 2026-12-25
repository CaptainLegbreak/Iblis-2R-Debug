// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BB1D0;
struct Object_1442BB1D0
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                    // 0x12C0
};

void sub_00000001442B9CD0(void*);   // 0x00000001442B9CD0
void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001442BB1D0
void sub_00000001442BB1D0(Object_1442BB1D0* pArg1)
{
    sub_00000001442B9CD0(&pArg1->n12C0);
    sub_00000001442BA720(pArg1);
}
