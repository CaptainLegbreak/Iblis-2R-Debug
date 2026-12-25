// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_140350EC0;
struct Object_140354060;
struct Object_140355D20;
struct Object_140474540;
struct Object_140474650;
struct Arg_140350EC0
{
    Arg_140350EC0(void*);   // 0x0000000140350EC0
    Arg_140350EC0(const Arg_140350EC0&);
    char _unk0x00[0x10];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};

extern void* g_0000000145BEFE18;   // 0x0000000145BEFE18
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
void* sub_00000001403DF8E0(void*);   // 0x00000001403DF8E0
void sub_0000000140471370(void*, Arg_140350EC0, int, void*);   // 0x0000000140471370
void* sub_0000000140474540(Object_140474650*, Object_140474540*);   // 0x0000000140474540

// 0x000000014046E210
void* sub_000000014046E210(Object_140474650* pArg1)
{
    Object_140354060 tLocal1;
    sub_0000000140354060(&tLocal1, nullptr, (void*)0x400, nullptr);
    sub_00000001403DF8E0(&tLocal1);
    sub_0000000140471370(&tLocal1, Arg_140350EC0(g_0000000145BEFE18), 1, sub_00000001403DBAB0(&tLocal1));
    sub_0000000140474540(pArg1, (Object_140474540*)(&tLocal1));
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
    return pArg1;
}
