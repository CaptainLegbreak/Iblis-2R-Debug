// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410F3710;
struct Object_1410F3710_1;
struct Object_1410F3710_2;
struct Object_1410F3710_2
{
    char _unk0x00[0x8C];
};
struct Object_1410F3710_1
{
    char _unk0x00[0x8C];
};
struct Object_1410F3710
{
    char _unk0x00[0x8C];
};

void* sub_00000001410F1200(void*);   // 0x00000001410F1200

// 0x00000001410F3710
void sub_00000001410F3710(Object_1410F3710_1* pArg1, Object_1410F3710_2* pArg2)
{
    Object_1410F3710 tLocal1;
    tLocal1 = *(Object_1410F3710*)sub_00000001410F1200(pArg1);
    *pArg1 = *(Object_1410F3710_1*)sub_00000001410F1200(pArg2);
    *pArg2 = *(Object_1410F3710_2*)sub_00000001410F1200(&tLocal1);
}
