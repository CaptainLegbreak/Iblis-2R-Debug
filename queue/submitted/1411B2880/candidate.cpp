// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411B2880;
struct Object_1416FE2D0_Arg1;
struct Object_1416FE2D0_Arg1
{
    char _unk0x00[0x18];
};
struct Object_1411B2880
{
    void* _unk0x00[4];
};

void* sub_0000000141298ED0(void*);   // 0x0000000141298ED0
int sub_00000001416FE2D0(Object_1416FE2D0_Arg1, void*);   // 0x00000001416FE2D0
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001411B2880
int sub_00000001411B2880(void* pArg1)
{
    Object_1411B2880 tLocal1;
    return sub_00000001416FE2D0(*(Object_1416FE2D0_Arg1*)sub_0000000141298ED0(&tLocal1), pArg1);
}
