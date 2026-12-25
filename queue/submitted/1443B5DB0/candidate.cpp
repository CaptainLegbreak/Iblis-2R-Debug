// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B5DB0;
struct Object_1443B5DB0_1;
struct Object_1443B5DB0_2;
struct Object_1443B5DB0_2
{
    char _unk0x00[0x45];
};
struct Object_1443B5DB0_1
{
    char _unk0x00[0x7B2];
    Object_1443B5DB0_2 t7B2;                // 0x7B2
};
struct Object_1443B5DB0
{
    char _unk0x00[0x1168];
    Object_1443B5DB0_1* p1168;              // 0x1168
};

extern Object_1443B5DB0_2 g_0000000148A302C0;   // 0x0000000148A302C0

// 0x00000001443B5DB0
void sub_00000001443B5DB0(Object_1443B5DB0* pArg1)
{
    pArg1->p1168->t7B2 = g_0000000148A302C0;
}
