// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_144876DA0;
struct Object_14486F000;
struct Arg_144876DA0
{
    Arg_144876DA0(void*, void*, void*, void*);   // 0x0000000144876DA0
    Arg_144876DA0(const Arg_144876DA0&);
    char _unk0x00[0x58];
};
struct Object_14486F000
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001448715C0(void*, Arg_144876DA0);   // 0x00000001448715C0
void* sub_00000001448764D0(void*);   // 0x00000001448764D0
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x000000014486F000
void sub_000000014486F000(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_14486F000 tLocal1;
    sub_00000001448715C0(&tLocal1, Arg_144876DA0(pArg1, pArg2, &nArg3, sub_00000001448764D0(pArg4)));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
