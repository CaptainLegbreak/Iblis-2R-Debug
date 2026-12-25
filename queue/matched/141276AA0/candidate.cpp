// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141276AA0;
struct Object_141276AA0_1;
struct Object_141276AA0_2;
struct Object_141276AA0_2
{
    char _unk0x00[0x40];
};
struct Object_141276AA0_1
{
    char _unk0x00[0x40];
};
struct Object_141276AA0
{
    char _unk0x00[0x40];
};

void* sub_0000000141265740(void*);   // 0x0000000141265740

// 0x0000000141276AA0
void sub_0000000141276AA0(Object_141276AA0_1* pArg1, Object_141276AA0_2* pArg2)
{
    Object_141276AA0 tLocal1;
    tLocal1 = *(Object_141276AA0*)sub_0000000141265740(pArg1);
    *pArg1 = *(Object_141276AA0_1*)sub_0000000141265740(pArg2);
    *pArg2 = *(Object_141276AA0_2*)sub_0000000141265740(&tLocal1);
}
