// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452B0A50;
struct Object_1452B0A50
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001452AD980(void*);   // 0x00000001452AD980
void sub_00000001452AD9E0(void*);   // 0x00000001452AD9E0

// 0x00000001452B0A50
void sub_00000001452B0A50(Object_1452B0A50* pArg1)
{
    sub_00000001452AD980(pArg1->p08);
    sub_00000001452AD9E0(pArg1->p08);
}
