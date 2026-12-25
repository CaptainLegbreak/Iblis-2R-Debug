// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001448A2990_Arg;
struct Object_14488CA10;
struct sub_00000001448A2990_Arg
{
    sub_00000001448A2990_Arg(void*, void*, void*);   // 0x00000001448A2990
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001448A2990_Arg(const sub_00000001448A2990_Arg&);
    char _unk0x00[0xB8];
};
struct Object_14488CA10
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_0000000143DB6190(void*);   // 0x0000000143DB6190
void* sub_0000000144894E40(void*, sub_00000001448A2990_Arg);   // 0x0000000144894E40
// iblis: differs its class has the placeholder name of its constructor here
void* sub_00000001448A34D0(void*, void*);   // 0x00000001448A34D0
void sub_00000001448A7800(void*);   // 0x00000001448A7800
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x000000014488CA10
void sub_000000014488CA10(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_00000001448A34D0(&pLocal1, sub_0000000143DB6190(pArg3));
    Object_14488CA10 tLocal2;
    sub_0000000144894E40(&tLocal2, sub_00000001448A2990_Arg(pArg1, &pLocal1, pArg2));
    sub_0000000144A13030(pArg1, &tLocal2);
    sub_0000000140356920(&tLocal2);
    sub_00000001448A7800(&pLocal1);
}
