// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B9BD0;
struct Object_1414B9BD0_1;
struct Object_1414B9BD0_2;
struct Object_1414B9BD0_2
{
    char _unk0x00[0x2C];
};
struct Object_1414B9BD0_1
{
    char _unk0x00[0x2C];
};
struct Object_1414B9BD0
{
    char _unk0x00[0x2C];
};

void* sub_00000001414B8EE0(void*);   // 0x00000001414B8EE0

// 0x00000001414B9BD0
void sub_00000001414B9BD0(Object_1414B9BD0_1* pArg1, Object_1414B9BD0_2* pArg2)
{
    Object_1414B9BD0 tLocal1;
    tLocal1 = *(Object_1414B9BD0*)sub_00000001414B8EE0(pArg1);
    *pArg1 = *(Object_1414B9BD0_1*)sub_00000001414B8EE0(pArg2);
    *pArg2 = *(Object_1414B9BD0_2*)sub_00000001414B8EE0(&tLocal1);
}
