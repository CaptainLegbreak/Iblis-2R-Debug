// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141275BD0;
struct Object_141275BD0_1;
struct Object_141275BD0_1
{
    char _unk0x00[0x2];
};
struct Object_141275BD0
{
    char _unk0x00[0x2];
};

void* sub_00000001412655A0(void*);   // 0x00000001412655A0

// 0x0000000141275BD0
void sub_0000000141275BD0(Object_141275BD0* pArg1, Object_141275BD0_1* pArg2)
{
    short nLocal1 = *(short*)sub_00000001412655A0(pArg1);
    *pArg1 = *(Object_141275BD0*)sub_00000001412655A0(pArg2);
    *pArg2 = *(Object_141275BD0_1*)sub_00000001412655A0(&nLocal1);
}
