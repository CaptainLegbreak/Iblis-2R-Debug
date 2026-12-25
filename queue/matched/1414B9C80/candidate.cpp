// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B9C80;
struct Object_1414B9C80_1;
struct Object_1414B9C80_2;
struct Object_1414B9C80_2
{
    char _unk0x00[0x9B];
};
struct Object_1414B9C80_1
{
    char _unk0x00[0x9B];
};
struct Object_1414B9C80
{
    char _unk0x00[0x9B];
};

void* sub_00000001414B8EF0(void*);   // 0x00000001414B8EF0

// 0x00000001414B9C80
void sub_00000001414B9C80(Object_1414B9C80_1* pArg1, Object_1414B9C80_2* pArg2)
{
    Object_1414B9C80 tLocal1;
    tLocal1 = *(Object_1414B9C80*)sub_00000001414B8EF0(pArg1);
    *pArg1 = *(Object_1414B9C80_1*)sub_00000001414B8EF0(pArg2);
    *pArg2 = *(Object_1414B9C80_2*)sub_00000001414B8EF0(&tLocal1);
}
