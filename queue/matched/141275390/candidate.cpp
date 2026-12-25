// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141275390;
struct Object_141275390_1;
struct Object_141275390_2;
struct Object_141275390_2
{
    char _unk0x00[0x68];
};
struct Object_141275390_1
{
    char _unk0x00[0x68];
};
struct Object_141275390
{
    char _unk0x00[0x68];
};

void* sub_00000001412654E0(void*);   // 0x00000001412654E0

// 0x0000000141275390
void sub_0000000141275390(Object_141275390_1* pArg1, Object_141275390_2* pArg2)
{
    Object_141275390 tLocal1;
    tLocal1 = *(Object_141275390*)sub_00000001412654E0(pArg1);
    *pArg1 = *(Object_141275390_1*)sub_00000001412654E0(pArg2);
    *pArg2 = *(Object_141275390_2*)sub_00000001412654E0(&tLocal1);
}
