// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414E83B0;
struct Object_1414E83B0
{
    char _unk0x00[0x100];
};

void* sub_00000001414B8F00(void*);   // 0x00000001414B8F00
void* sub_00000001414E8330(void*, void*);   // 0x00000001414E8330
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001414E8380(void*, void*);   // 0x00000001414E8380
void sub_00000001414E83B0(Object_1414E83B0*);   // 0x00000001414E83B0

// 0x00000001414B9D40
void sub_00000001414B9D40(void* pArg1, void* pArg2)
{
    Object_1414E83B0 tLocal1;
    sub_00000001414E8330(&tLocal1, sub_00000001414B8F00(pArg1));
    sub_00000001414E8380(pArg1, sub_00000001414B8F00(pArg2));
    sub_00000001414E8380(pArg2, sub_00000001414B8F00(&tLocal1));
    sub_00000001414E83B0(&tLocal1);
}
