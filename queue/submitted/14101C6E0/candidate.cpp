// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101C3E0_Arg7;
struct Object_14101C3E0_Arg8;
struct Object_14101C6E0;
struct Object_14101C3E0_Arg8
{
    char _unk0x00[0x10];
};
struct Object_14101C3E0_Arg7
{
    char _unk0x00[0x10];
};
struct Object_14101C6E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_000000014101C3E0(void*, int, void*, void*, void*, void*, Object_14101C3E0_Arg7, Object_14101C3E0_Arg8, void*, float);   // 0x000000014101C3E0
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x000000014101C6E0
void* sub_000000014101C6E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, float fArg8)
{
    Object_14101C6E0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    sub_000000014101C3E0(pArg1, 9, pArg2, pArg3, pArg4, pArg5, *(Object_14101C3E0_Arg7*)pArg6, *(Object_14101C3E0_Arg8*)(&tLocal1), pArg7, fArg8);
    return pArg1;
}
