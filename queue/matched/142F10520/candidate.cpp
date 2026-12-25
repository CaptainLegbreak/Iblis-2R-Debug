// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F10520;
struct Object_142F10520_1;
struct Object_142F10520_2;
struct Object_142F10520_2
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
};
struct Object_142F10520_1
{
    Object_142F10520* p00;                  // 0x00
    Object_142F10520_2* p08;                // 0x08
};
struct Object_142F10520
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
};

extern char g_0000000149A70FE8[];   // 0x0000000149A70FE8
void sub_0000000142F075F0(void*, void*, void*, void*);   // 0x0000000142F075F0

// 0x0000000142F10520
void sub_0000000142F10520(Object_142F10520_1* pArg1, ...)
{
    sub_0000000142F075F0(g_0000000149A70FE8, (void*)"GPU dependency is being submitted AFTER the task that depends on it!", &pArg1->p00->n238, &pArg1->p08->n238);
}
