// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B21B0;
struct Object_1430B21B0_1;
struct Object_1430B21B0_2;
struct Object_1430B21B0_3;
struct Object_1430B21B0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1430B21B0_2
{
    char _unk0x00[0x28];
    Object_1430B21B0* p28;                  // 0x28
};
struct Object_1430B21B0_1
{
    Object_1430B21B0_2* p00;                // 0x00
    Object_1430B21B0_3* p08;                // 0x08
};
struct Object_1430B21B0
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
};

extern char g_0000000149A862E8[];   // 0x0000000149A862E8
void sub_00000001430AFE40(void*, void*, void*, void*);   // 0x00000001430AFE40

// 0x00000001430B21B0
void sub_00000001430B21B0(Object_1430B21B0_1* pArg1, ...)
{
    sub_00000001430AFE40(g_0000000149A862E8, (void*)"Task is trying to write to a draw call list that does not exist!", &pArg1->p00->p28->n238, &pArg1->p08->n08);
}
