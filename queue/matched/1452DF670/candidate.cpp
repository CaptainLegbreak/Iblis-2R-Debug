// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DF670;
struct Object_1452DF670
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001452D2340(void*);   // 0x00000001452D2340

// 0x00000001452DF670
void sub_00000001452DF670(Object_1452DF670* pArg1, void* pArg2)
{
    sub_00000001452D2340(pArg1->p08);
}
