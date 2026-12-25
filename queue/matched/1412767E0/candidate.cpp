// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412767E0;
struct Object_1412767E0_1;
struct Object_1412767E0_2;
struct Object_1412767E0_2
{
    char _unk0x00[0x50];
};
struct Object_1412767E0_1
{
    char _unk0x00[0x50];
};
struct Object_1412767E0
{
    char _unk0x00[0x50];
};

void* sub_0000000141265700(void*);   // 0x0000000141265700

// 0x00000001412767E0
void sub_00000001412767E0(Object_1412767E0_1* pArg1, Object_1412767E0_2* pArg2)
{
    Object_1412767E0 tLocal1;
    tLocal1 = *(Object_1412767E0*)sub_0000000141265700(pArg1);
    *pArg1 = *(Object_1412767E0_1*)sub_0000000141265700(pArg2);
    *pArg2 = *(Object_1412767E0_2*)sub_0000000141265700(&tLocal1);
}
