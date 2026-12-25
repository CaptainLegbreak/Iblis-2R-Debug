// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141276E10;
struct Object_141276E10_1;
struct Object_141276E10_2;
struct Object_141276E10_2
{
    char _unk0x00[0x58];
};
struct Object_141276E10_1
{
    char _unk0x00[0x58];
};
struct Object_141276E10
{
    char _unk0x00[0x58];
};

void* sub_00000001412657A0(void*);   // 0x00000001412657A0

// 0x0000000141276E10
void sub_0000000141276E10(Object_141276E10_1* pArg1, Object_141276E10_2* pArg2)
{
    Object_141276E10 tLocal1;
    tLocal1 = *(Object_141276E10*)sub_00000001412657A0(pArg1);
    *pArg1 = *(Object_141276E10_1*)sub_00000001412657A0(pArg2);
    *pArg2 = *(Object_141276E10_2*)sub_00000001412657A0(&tLocal1);
}
