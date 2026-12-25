// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C8FD90;
struct Object_142C8FD90_Arg2;
struct Object_142C8FD90_Arg3;
struct Object_142C8FD90_Arg4;
struct Object_142C8FD90_Arg5;
struct Object_142C8FF70;
struct Object_142C8FF70_1;
struct Object_142C8FF70_2;
struct Object_142C8FF70_3;
struct Object_142C8FD90_Arg5
{
    char _unk0x00[0x10];
};
struct Object_142C8FD90_Arg4
{
    char _unk0x00[0x10];
};
struct Object_142C8FD90_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142C8FD90_Arg2
{
    char _unk0x00[0x10];
};
struct Object_142C8FF70_3
{
    void* _unk0x00[2];
};
struct Object_142C8FF70_2
{
    void* _unk0x00[2];
};
struct Object_142C8FF70_1
{
    void* _unk0x00[2];
};
struct Object_142C8FF70
{
    void* _unk0x00[2];
};

void* sub_0000000142C8FD90(Object_142C8FD90*, Object_142C8FD90_Arg2, Object_142C8FD90_Arg3, Object_142C8FD90_Arg4, Object_142C8FD90_Arg5, void*);   // 0x0000000142C8FD90
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000142C8FF70
void* sub_0000000142C8FF70(Object_142C8FD90* pArg1)
{
    Object_142C8FF70 tLocal1 = {};
    Object_142C8FF70_1 tLocal2 = {};
    Object_142C8FF70_2 tLocal3 = {};
    Object_142C8FF70_3 tLocal4 = {};
    void* pLocal5;
    sub_0000000142C8FD90(pArg1, *(Object_142C8FD90_Arg2*)(&tLocal1), *(Object_142C8FD90_Arg3*)(&tLocal2), *(Object_142C8FD90_Arg4*)(&tLocal3), *(Object_142C8FD90_Arg5*)(&tLocal4), &pLocal5);
    return pArg1;
}
