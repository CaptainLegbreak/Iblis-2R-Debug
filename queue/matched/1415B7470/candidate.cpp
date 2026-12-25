// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B7470;
struct Object_1416EAA40_Arg1;
struct Object_1416EAA40_Arg1
{
    char _unk0x00[0x10];
};
struct Object_1415B7470
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

int sub_00000001416EAA40(Object_1416EAA40_Arg1);   // 0x00000001416EAA40

// 0x00000001415B7470
int sub_00000001415B7470(Object_1415B7470* pArg1)
{
    if (pArg1->f00 == 1.0f && pArg1->f04 == 1.0f && pArg1->f08 == 1.0f)
        return 0;
    else
        return sub_00000001416EAA40(*(Object_1416EAA40_Arg1*)pArg1);
}
