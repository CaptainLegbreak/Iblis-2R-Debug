// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001448361F0_Arg;
struct Object_144830760;
struct Object_144830760_1;
struct sub_00000001448361F0_Arg
{
    sub_00000001448361F0_Arg(void*, void*);   // 0x00000001448361F0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001448361F0_Arg(const sub_00000001448361F0_Arg&);
    char _unk0x00[0x58];
};
struct Object_144830760_1
{
    char _unk0x00[0x28];
};
struct Object_144830760
{
    void* _unk0x00[3];
};

void sub_0000000144830840(void*, void*, void*, void*);   // 0x0000000144830840
void* sub_0000000144831F70(void*, sub_00000001448361F0_Arg);   // 0x0000000144831F70
// iblis: differs its class has the placeholder name of its constructor here
void* sub_00000001448376B0(void*);   // 0x00000001448376B0
void sub_0000000144837DD0(void*);   // 0x0000000144837DD0
void sub_0000000144837FD0(void*);   // 0x0000000144837FD0
void sub_000000014483B850(void*, void*);   // 0x000000014483B850

// 0x0000000144830760
void sub_0000000144830760(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144830760 tLocal1;
    sub_00000001448376B0(&tLocal1);
    sub_000000014483B850(&tLocal1, pArg3);
    Object_144830760_1 tLocal2;
    sub_0000000144831F70(&tLocal2, sub_00000001448361F0_Arg(pArg4, pArg3));
    sub_0000000144830840(pArg1, pArg2, &tLocal1, &tLocal2);
    sub_0000000144837DD0(&tLocal2);
    sub_0000000144837FD0(&tLocal1);
}
