// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406DE5D0;
struct Object_1406DE5D0_1;
struct Object_1406DE5D0_2;
struct Object_1406DE5D0_2
{
    char _unk0x00[0xD0];
};
struct Object_1406DE5D0_1
{
    char _unk0x00[0xD0];
};
struct Object_1406DE5D0
{
    char _unk0x00[0xD0];
};

void* sub_00000001406DD900(void*);   // 0x00000001406DD900

// 0x00000001406DE5D0
void sub_00000001406DE5D0(Object_1406DE5D0_1* pArg1, Object_1406DE5D0_2* pArg2)
{
    Object_1406DE5D0 tLocal1;
    tLocal1 = *(Object_1406DE5D0*)sub_00000001406DD900(pArg1);
    *pArg1 = *(Object_1406DE5D0_1*)sub_00000001406DD900(pArg2);
    *pArg2 = *(Object_1406DE5D0_2*)sub_00000001406DD900(&tLocal1);
}
