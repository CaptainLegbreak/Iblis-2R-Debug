// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452E6800;
struct Object_1452E80A0;
struct Object_1452E80A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001452E6800(Object_1452E6800*, unsigned short);   // 0x00000001452E6800

// 0x00000001452E80A0
void sub_00000001452E80A0(Object_1452E80A0* pArg1)
{
    void* pLocal1 = pArg1->p08;
    sub_00000001452E6800((Object_1452E6800*)pLocal1, 0);
}
