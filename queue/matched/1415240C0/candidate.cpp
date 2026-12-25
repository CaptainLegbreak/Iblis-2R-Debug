// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415240C0;
struct Object_1415240C0_1;
struct Object_1415240C0_2;
struct Object_1415240C0_2
{
    char _unk0x00[0x20];
};
struct Object_1415240C0_1
{
    char _unk0x00[0x20];
};
struct Object_1415240C0
{
    char _unk0x00[0x20];
};

void* sub_000000014151EF70(void*);   // 0x000000014151EF70

// 0x00000001415240C0
void sub_00000001415240C0(Object_1415240C0_1* pArg1, Object_1415240C0_2* pArg2)
{
    Object_1415240C0 tLocal1;
    tLocal1 = *(Object_1415240C0*)sub_000000014151EF70(pArg1);
    *pArg1 = *(Object_1415240C0_1*)sub_000000014151EF70(pArg2);
    *pArg2 = *(Object_1415240C0_2*)sub_000000014151EF70(&tLocal1);
}
