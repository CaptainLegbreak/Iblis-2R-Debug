// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141275450;
struct Object_141275450_1;
struct Object_141275450_1
{
    char _unk0x00[0x1];
};
struct Object_141275450
{
    char _unk0x00[0x1];
};

void* sub_00000001412654F0(void*);   // 0x00000001412654F0

// 0x0000000141275450
void sub_0000000141275450(Object_141275450* pArg1, Object_141275450_1* pArg2)
{
    unsigned char nLocal1 = *(unsigned char*)sub_00000001412654F0(pArg1);
    *pArg1 = *(Object_141275450*)sub_00000001412654F0(pArg2);
    *pArg2 = *(Object_141275450_1*)sub_00000001412654F0(&nLocal1);
}
