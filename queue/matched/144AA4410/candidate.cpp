// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA4410;
struct Object_144AA4410_1;
struct Object_144AA4410_1
{
    char _unk0x00[0x30];
    Object_144AA4410* p30;                  // 0x30
};
struct Object_144AA4410
{
    char _unk0x00[0x88];
};

// 0x0000000144AA4410
void* sub_0000000144AA4410(Object_144AA4410_1* pArg1, int nArg2)
{
    return &pArg1->p30[nArg2];
}
