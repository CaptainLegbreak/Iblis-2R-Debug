// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_144876BD0;
struct Object_14486F170;
struct Arg_144876BD0
{
    Arg_144876BD0(void*, void*, void*);   // 0x0000000144876BD0
    Arg_144876BD0(const Arg_144876BD0&);
    char _unk0x00[0x58];
};
struct Object_14486F170
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001448714A0(void*, Arg_144876BD0);   // 0x00000001448714A0
void* sub_00000001448764E0(void*);   // 0x00000001448764E0
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x000000014486F170
void sub_000000014486F170(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14486F170 tLocal1;
    sub_00000001448714A0(&tLocal1, Arg_144876BD0(pArg1, pArg2, sub_00000001448764E0(pArg3)));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
