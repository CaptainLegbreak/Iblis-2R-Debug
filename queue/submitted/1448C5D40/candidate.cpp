// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C5D40;
struct Object_1448C5D40_1;
struct sub_00000001448FBE80_Arg;
struct sub_00000001448FBE80_Arg
{
    sub_00000001448FBE80_Arg(void*, void*, void*);   // 0x00000001448FBE80
    sub_00000001448FBE80_Arg(const sub_00000001448FBE80_Arg&);
    char _unk0x00[0x60];
};
struct Object_1448C5D40_1
{
    char _unk0x00[0x28];
};
struct Object_1448C5D40
{
    char _unk0x00[0x30];
};

void* sub_00000001448D39E0(void*, sub_00000001448FBE80_Arg);   // 0x00000001448D39E0
void* sub_00000001448F7850(void*);   // 0x00000001448F7850
void sub_000000014490BC20(void*);   // 0x000000014490BC20
void* sub_000000014493CEC0(void*);   // 0x000000014493CEC0
void* sub_000000014493DDA0(void*);   // 0x000000014493DDA0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B960F0(void*, void*);   // 0x0000000144B960F0
void* sub_0000000144C21560(void*);   // 0x0000000144C21560
void sub_0000000144C215B0(void*);   // 0x0000000144C215B0
void sub_0000000144D83A00(int, void*, void*, void*);   // 0x0000000144D83A00

// 0x00000001448C5D40
void sub_00000001448C5D40(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1448C5D40 tLocal1;
    sub_0000000144C21560(&tLocal1);
    void* pLocal2 = sub_000000014493CEC0(&tLocal1);
    sub_0000000144B4C9B0(pLocal2, pArg2);
    void* pLocal3 = sub_000000014493DDA0(&tLocal1);
    sub_0000000144B960F0(pLocal3, pArg3);
    Object_1448C5D40_1 tLocal4;
    sub_00000001448D39E0(&tLocal4, sub_00000001448FBE80_Arg(pArg1, &tLocal1, sub_00000001448F7850(pArg4)));
    sub_0000000144D83A00(sub_0000000144A13080(pArg1), &tLocal1, &tLocal4, nullptr);
    sub_000000014490BC20(&tLocal4);
    sub_0000000144C215B0(&tLocal1);
}
