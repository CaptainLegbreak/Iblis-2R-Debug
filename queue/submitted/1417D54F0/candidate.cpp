// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417D54F0;
struct Object_1417D54F0_1;
struct Object_1417D54F0
{
    char _unk0x00[0x2C];
};
struct Object_1417D54F0_1
{
    char _unk0x00[0x2F0];
    Object_1417D54F0 t2F0;                  // 0x2F0
};

// 0x00000001417D54F0
void sub_00000001417D54F0(Object_1417D54F0_1* pArg1, Object_1417D54F0* pArg2)
{
    *pArg2 = pArg1->t2F0;
}
