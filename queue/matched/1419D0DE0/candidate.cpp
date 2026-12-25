// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419D0DE0;
struct Object_1419D0DE0_1;
struct Object_1419D1960_Arg2;
struct Object_1419D1960_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1419D0DE0_1
{
    void* _unk0x00[2];
};
struct Object_1419D0DE0
{
    void* _unk0x00[2];
};

void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
bool sub_00000001419D1960(void*, Object_1419D1960_Arg2);   // 0x00000001419D1960
void* sub_00000001419D26E0(void*, void*, void*);   // 0x00000001419D26E0

// 0x00000001419D0DE0
bool sub_00000001419D0DE0(void* pArg1, int nArg2, void* pArg3)
{
    Object_1419D0DE0 tLocal1;
    Object_1419D0DE0_1 tLocal2;
    tLocal2 = *(Object_1419D0DE0_1*)sub_00000001419D26E0(&tLocal1, &nArg2, &pArg3);
    bool bLocal3 = sub_00000001419D1960(pArg1, *(Object_1419D1960_Arg2*)(&tLocal2));
    sub_000000014041C7D0(pArg1);
    return bLocal3;
}
