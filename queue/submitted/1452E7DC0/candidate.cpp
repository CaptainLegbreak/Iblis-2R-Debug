// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452E7DC0;
struct Object_1452E7DC0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001452E6800(void*, unsigned short);   // 0x00000001452E6800

// 0x00000001452E7DC0
void sub_00000001452E7DC0(Object_1452E7DC0* pArg1, unsigned short nArg2)
{
    void* pLocal1 = pArg1->p08;
    sub_00000001452E6800(pLocal1, nArg2);
}
