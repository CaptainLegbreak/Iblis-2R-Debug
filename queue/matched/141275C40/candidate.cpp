// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141275C40;
struct Object_141275C40_1;
struct Object_141275C40_2;
struct Object_141275C40_2
{
    char _unk0x00[0xB4];
};
struct Object_141275C40_1
{
    char _unk0x00[0xB4];
};
struct Object_141275C40
{
    char _unk0x00[0xB4];
};

void* sub_00000001412655B0(void*);   // 0x00000001412655B0

// 0x0000000141275C40
void sub_0000000141275C40(Object_141275C40_1* pArg1, Object_141275C40_2* pArg2)
{
    Object_141275C40 tLocal1;
    tLocal1 = *(Object_141275C40*)sub_00000001412655B0(pArg1);
    *pArg1 = *(Object_141275C40_1*)sub_00000001412655B0(pArg2);
    *pArg2 = *(Object_141275C40_2*)sub_00000001412655B0(&tLocal1);
}
