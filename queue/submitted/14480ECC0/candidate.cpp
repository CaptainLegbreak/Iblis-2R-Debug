// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000144817BF0_Arg;
struct Object_14480ECC0;
struct sub_0000000144817BF0_Arg
{
    sub_0000000144817BF0_Arg(void*, void*, void*);   // 0x0000000144817BF0
    sub_0000000144817BF0_Arg(const sub_0000000144817BF0_Arg&);
    char _unk0x00[0x50];
};
struct Object_14480ECC0
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001448115F0(void*, sub_0000000144817BF0_Arg);   // 0x00000001448115F0
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x000000014480ECC0
void sub_000000014480ECC0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14480ECC0 tLocal1;
    sub_00000001448115F0(&tLocal1, sub_0000000144817BF0_Arg(pArg1, pArg2, sub_0000000144817620(pArg3)));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
