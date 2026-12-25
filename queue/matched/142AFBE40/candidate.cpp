// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001412C4500_Arg;
struct Object_142AFBE40;
struct Object_142AFBE40_1;
struct Object_142AFBE40_2;
struct Object_142AFBE40_3;
struct Object_142AFBE40_4;
struct Object_142B00110;
struct sub_00000001412C4500_Arg
{
    sub_00000001412C4500_Arg(void*);   // 0x00000001412C4500
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_00000001412C4500_Arg(const sub_00000001412C4500_Arg&);
    char _unk0x00[0x28];
};
struct Object_142AFBE40_4
{
    char _unk0x00[0x28];
};
struct Object_142AFBE40_3
{
    char _unk0x00[0x28];
};
struct Object_142AFBE40_2
{
    char _unk0x00[0x28];
};
struct Object_142AFBE40_1
{
    char _unk0x00[0x28];
};
struct Object_142AFBE40
{
    char _unk0x00[0x28];
};
struct Object_142B00110
{
    char _unk0x00[0x28];
};

void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_00000001411723C0(void*, void*);   // 0x00000001411723C0
void* sub_0000000141243E30(void*);   // 0x0000000141243E30
void* sub_0000000141244610(void*);   // 0x0000000141244610
void* sub_00000001412658C0(void*);   // 0x00000001412658C0
void* sub_000000014153BC40(void*, void*, sub_00000001412C4500_Arg, void*, void*);   // 0x000000014153BC40
// iblis: differs its verified types are not declared in this unit
void* sub_000000014170E5B0(void*, void*);   // 0x000000014170E5B0
void* sub_0000000142AE96D0(void*, void*);   // 0x0000000142AE96D0
void* sub_0000000142AE9900(void*, void*);   // 0x0000000142AE9900
void* sub_0000000142AFBC90(void*);   // 0x0000000142AFBC90
void* sub_0000000142AFBCC0(void*);   // 0x0000000142AFBCC0
void sub_0000000142B00110(Object_142B00110*);   // 0x0000000142B00110
void* sub_0000000142B03A80(void*);   // 0x0000000142B03A80

// 0x0000000142AFBE40
void* sub_0000000142AFBE40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    Object_142B00110 tLocal1;
    sub_0000000142AE96D0(&tLocal1, sub_0000000142AFBC90(pArg4));
    Object_142AFBE40 tLocal2;
    sub_0000000142AE9900(&tLocal2, sub_0000000142AFBCC0(pArg5));
    Object_142AFBE40_1 tLocal3;
    sub_000000014170E5B0(&tLocal3, sub_0000000141244610(pArg6));
    Object_142AFBE40_2 tLocal4;
    sub_00000001411723C0(&tLocal4, sub_0000000141243E30(pArg7));
    Object_142AFBE40_3 tLocal5;
    sub_00000001411723C0(&tLocal5, sub_0000000141243E30(pArg8));
    Object_142AFBE40_4 tLocal6;
    sub_00000001411723C0(&tLocal6, sub_0000000141243E30(pArg9));
    sub_000000014153BC40(pArg1, pArg2, sub_00000001412C4500_Arg(sub_00000001412658C0(pArg3)), sub_0000000142B03A80(&tLocal1), (void*)6);
    sub_0000000142B00110(&tLocal1);
    sub_00000001410941F0(pArg3);
    return pArg2;
}
