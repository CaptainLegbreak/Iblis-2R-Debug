// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_144887540;
struct Object_144881EF0;
struct Arg_144887540
{
    Arg_144887540(void*, void*, void*, void*);   // 0x0000000144887540
    Arg_144887540(const Arg_144887540&);
    char _unk0x00[0x90];
};
struct Object_144881EF0
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_0000000143CD3870(void*);   // 0x0000000143CD3870
void* sub_00000001448833F0(void*, Arg_144887540);   // 0x00000001448833F0
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x0000000144881EF0
void sub_0000000144881EF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144881EF0 tLocal1;
    sub_00000001448833F0(&tLocal1, Arg_144887540(pArg1, pArg2, pArg3, sub_0000000143CD3870(pArg4)));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
