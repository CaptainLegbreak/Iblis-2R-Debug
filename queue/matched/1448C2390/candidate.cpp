// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001448FAD50_Arg;
struct Object_1448C2390;
struct sub_00000001448FAD50_Arg
{
    sub_00000001448FAD50_Arg(void*, void*, void*, void*, void*);   // 0x00000001448FAD50
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001448FAD50_Arg(const sub_00000001448FAD50_Arg&);
    char _unk0x00[0x88];
};
struct Object_1448C2390
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001448D2FC0(void*, sub_00000001448FAD50_Arg);   // 0x00000001448D2FC0
// iblis: differs its class has the placeholder name of its constructor here
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x00000001448C2390
void sub_00000001448C2390(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1448C2390 tLocal1;
    sub_00000001448D2FC0(&tLocal1, sub_00000001448FAD50_Arg(pArg1, pArg2, pArg3, &pArg4, sub_00000001448F7720(pArg5)));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
