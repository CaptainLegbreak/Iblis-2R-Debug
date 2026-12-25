// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D86C0;
struct Object_1432D86C0_1;
struct Object_1432D86C0_2;
struct Object_1432D86C0_2
{
    char _unk0x00[0x1C];
};
struct Object_1432D86C0_1
{
    char _unk0x00[0x1C];
};
struct Object_1432D86C0
{
    char _unk0x00[0x1C];
};

void* sub_00000001432D7E20(void*);   // 0x00000001432D7E20

// 0x00000001432D86C0
void sub_00000001432D86C0(Object_1432D86C0_1* pArg1, Object_1432D86C0_2* pArg2)
{
    Object_1432D86C0 tLocal1;
    tLocal1 = *(Object_1432D86C0*)sub_00000001432D7E20(pArg1);
    *pArg1 = *(Object_1432D86C0_1*)sub_00000001432D7E20(pArg2);
    *pArg2 = *(Object_1432D86C0_2*)sub_00000001432D7E20(&tLocal1);
}
