// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_1448FBC00;
struct Object_1448C22B0;
struct Arg_1448FBC00
{
    Arg_1448FBC00(void*, void*, void*, void*, unsigned char*, void*);   // 0x00000001448FBC00
    Arg_1448FBC00(const Arg_1448FBC00&);
    char _unk0x00[0xB0];
};
struct Object_1448C22B0
{
    char _unk0x00[0x28];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001448D38C0(void*, Arg_1448FBC00);   // 0x00000001448D38C0
void* sub_00000001448F7720(void*);   // 0x00000001448F7720
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x00000001448C22B0
void sub_00000001448C22B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1448C22B0 tLocal1;
    sub_00000001448D38C0(&tLocal1, Arg_1448FBC00(pArg1, pArg2, pArg3, pArg4, (unsigned char*)(&pArg5), sub_00000001448F7720(pArg6)));
    sub_0000000144A13030(pArg1, &tLocal1);
    sub_0000000140356920(&tLocal1);
}
