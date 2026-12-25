// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001448F8680_Arg;
struct Object_1448C1E00;
struct sub_00000001448F8680_Arg
{
    sub_00000001448F8680_Arg(void*, void*, void*, void*);   // 0x00000001448F8680
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001448F8680_Arg(const sub_00000001448F8680_Arg&);
    char _unk0x00[0x80];
};
struct Object_1448C1E00
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001448D1140(void*, sub_00000001448F8680_Arg);   // 0x00000001448D1140
// iblis: differs its class has the placeholder name of its constructor here
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x00000001448C1E00
void sub_00000001448C1E00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1448C1E00 tLocal1;
    sub_00000001448D1140(&tLocal1, sub_00000001448F8680_Arg(pArg1, pArg2, pArg3, sub_00000001448F7720(pArg4)));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
