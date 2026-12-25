// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000144850140_Arg;
struct Object_14483C470;
struct sub_0000000144850140_Arg
{
    sub_0000000144850140_Arg(void*, void*, void*);   // 0x0000000144850140
    sub_0000000144850140_Arg(const sub_0000000144850140_Arg&);
    char _unk0x00[0x48];
};
struct Object_14483C470
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_0000000144817620(void*);   // 0x0000000144817620
void* sub_0000000144844630(void*, sub_0000000144850140_Arg);   // 0x0000000144844630
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x000000014483C470
void sub_000000014483C470(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14483C470 tLocal1;
    sub_0000000144844630(&tLocal1, sub_0000000144850140_Arg(pArg1, sub_0000000144817620(pArg3), pArg2));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
