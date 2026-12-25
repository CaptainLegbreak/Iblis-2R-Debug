// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000144876DA0_Arg;
struct Object_14486F000;
struct sub_0000000144876DA0_Arg
{
    sub_0000000144876DA0_Arg(void*, void*, void*, void*);   // 0x0000000144876DA0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000144876DA0_Arg(const sub_0000000144876DA0_Arg&);
    char _unk0x00[0x58];
};
struct Object_14486F000
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001448715C0(void*, sub_0000000144876DA0_Arg);   // 0x00000001448715C0
// iblis: differs its class has the placeholder name of its constructor here
void* sub_00000001448764D0(void*);   // 0x00000001448764D0
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x000000014486F000
void sub_000000014486F000(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_14486F000 tLocal1;
    sub_00000001448715C0(&tLocal1, sub_0000000144876DA0_Arg(pArg1, pArg2, &nArg3, sub_00000001448764D0(pArg4)));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
