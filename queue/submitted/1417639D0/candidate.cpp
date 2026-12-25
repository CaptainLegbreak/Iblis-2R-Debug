// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001412C4500_Arg;
struct Object_1417639D0;
struct Object_1417639D0_1;
struct Object_1417639D0_2;
struct Object_1417639D0_3;
struct sub_00000001412C4500_Arg
{
    sub_00000001412C4500_Arg(void*);   // 0x00000001412C4500
    sub_00000001412C4500_Arg(const sub_00000001412C4500_Arg&);
    char _unk0x00[0x28];
};
struct Object_1417639D0_3
{
    char _unk0x00[0x28];
};
struct Object_1417639D0_2
{
    char _unk0x00[0x28];
};
struct Object_1417639D0_1
{
    char _unk0x00[0x28];
};
struct Object_1417639D0
{
    char _unk0x00[0x28];
};

void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141244610(void*);   // 0x0000000141244610
void* sub_00000001412658C0(void*);   // 0x00000001412658C0
void* sub_000000014153BC40(void*, void*, sub_00000001412C4500_Arg, void*, void*);   // 0x000000014153BC40
// iblis: differs its verified types are not declared in this unit
void* sub_000000014170AEE0(void*, void*);   // 0x000000014170AEE0
void* sub_000000014170DF70(void*, void*);   // 0x000000014170DF70
void* sub_000000014170E5B0(void*, void*);   // 0x000000014170E5B0
void* sub_0000000141713310(void*, void*);   // 0x0000000141713310
void* sub_0000000141756FB0(void*);   // 0x0000000141756FB0
void* sub_00000001417572D0(void*);   // 0x00000001417572D0
void* sub_0000000141757720(void*);   // 0x0000000141757720
void sub_000000014177FB20(void*);   // 0x000000014177FB20
void* sub_00000001417938C0(void*);   // 0x00000001417938C0

// 0x00000001417639D0
void* sub_00000001417639D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_1417639D0 tLocal1;
    sub_000000014170AEE0(&tLocal1, sub_0000000141756FB0(pArg4));
    Object_1417639D0_1 tLocal2;
    sub_000000014170E5B0(&tLocal2, sub_0000000141244610(pArg5));
    Object_1417639D0_2 tLocal3;
    sub_000000014170DF70(&tLocal3, sub_00000001417572D0(pArg6));
    Object_1417639D0_3 tLocal4;
    sub_0000000141713310(&tLocal4, sub_0000000141757720(pArg7));
    sub_000000014153BC40(pArg1, pArg2, sub_00000001412C4500_Arg(sub_00000001412658C0(pArg3)), sub_00000001417938C0(&tLocal1), (void*)4);
    sub_000000014177FB20(&tLocal1);
    sub_00000001410941F0(pArg3);
    return pArg2;
}
