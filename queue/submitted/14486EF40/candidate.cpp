// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000144876660_Arg;
struct Object_14486EF40;
struct sub_0000000144876660_Arg
{
    sub_0000000144876660_Arg(void*, void*, void*);   // 0x0000000144876660
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000144876660_Arg(const sub_0000000144876660_Arg&);
    char _unk0x00[0x58];
};
struct Object_14486EF40
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_0000000144871260(void*, sub_0000000144876660_Arg);   // 0x0000000144871260
// iblis: differs its class has the placeholder name of its constructor here
void* sub_00000001448764F0(void*);   // 0x00000001448764F0
void sub_000000014487DCC0(void*, unsigned char);   // 0x000000014487DCC0
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x000000014486EF40
void sub_000000014486EF40(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014487DCC0(pArg2, 1);
    Object_14486EF40 tLocal1;
    sub_0000000144871260(&tLocal1, sub_0000000144876660_Arg(pArg1, pArg2, sub_00000001448764F0(pArg3)));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
