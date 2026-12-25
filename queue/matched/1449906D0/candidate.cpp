// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_1449C52E0;
struct Object_1449906D0;
struct Arg_1449C52E0
{
    Arg_1449C52E0(void*, void*, void*);   // 0x00000001449C52E0
    Arg_1449C52E0(const Arg_1449C52E0&);
    char _unk0x00[0x60];
};
struct Object_1449906D0
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
float sub_0000000144991D70(void*, void*);   // 0x0000000144991D70
void* sub_000000014499C950(void*, Arg_1449C52E0);   // 0x000000014499C950

// 0x00000001449906D0
void sub_00000001449906D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1449906D0 tLocal1;
    sub_000000014499C950(&tLocal1, Arg_1449C52E0(pArg2, pArg1, pArg4));
    sub_0000000144991D70(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
