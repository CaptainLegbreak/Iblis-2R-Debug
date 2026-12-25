// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142997060;
struct Object_142997060_1;
struct Object_142997060_2;
struct Object_142997060_2
{
    char _unk0x00[0x8];
};
struct Object_142997060_1
{
    char _unk0x00[0x8];
};
struct Object_142997060
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x43];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x7B];
    Object_142997060_1 tD0;                 // 0xD0
    char _unk0xD8[0x10];
    Object_142997060_2 tE8;                 // 0xE8
};

void* sub_000000014298C300();   // 0x000000014298C300
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void* sub_00000001429A00F0(void*, void*, void*);   // 0x00000001429A00F0

// 0x0000000142997060
void sub_0000000142997060(void* pArg1)
{
    Object_142997060* pLocal1 = (Object_142997060*)sub_000000014298C300();
    void* pLocal2;
    void* pLocal3;
    pLocal1->tD0 = *(Object_142997060_1*)sub_000000014299F9C0(&pLocal2, sub_000000014299FA20(&pLocal3, &pLocal1->n10, &pLocal1->n54), pArg1);
    void* pLocal4;
    pLocal1->tE8 = *(Object_142997060_2*)sub_00000001429A00F0(&pLocal4, &pLocal1->tE8, &pLocal1->tD0);
}
