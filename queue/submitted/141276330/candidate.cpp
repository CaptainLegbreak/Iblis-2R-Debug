// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141276330;
struct Object_141276330_1;
struct Object_141276330_2;
struct Object_141276330_2
{
    char _unk0x00[0x3C];
};
struct Object_141276330_1
{
    char _unk0x00[0x3C];
};
struct Object_141276330
{
    char _unk0x00[0x3C];
};

void* sub_0000000141265690(void*);   // 0x0000000141265690

// 0x0000000141276330
void sub_0000000141276330(Object_141276330_1* pArg1, Object_141276330_2* pArg2)
{
    Object_141276330 tLocal1;
    tLocal1 = *(Object_141276330*)sub_0000000141265690(pArg1);
    *pArg1 = *(Object_141276330_1*)sub_0000000141265690(pArg2);
    *pArg2 = *(Object_141276330_2*)sub_0000000141265690(&tLocal1);
}
