// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E0330;
struct Object_1430E0330_1;
struct Object_1430E0330_2;
struct Object_1430E0330_3;
struct Object_1430E0330_3
{
    char _unk0x00[0x58];
    Object_1430E0330_2* p58;                // 0x58
    char _unk0x60[0x8];
    int n68;                                // 0x68
};
struct Object_1430E0330_2
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_1430E0330_1
{
    char _unk0x00[0xC];
};
struct Object_1430E0330
{
    void* _unk0x00[2];
};

void* sub_00000001430D0630(void*, void*, int);   // 0x00000001430D0630
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430E0330
void* sub_00000001430E0330(Object_1430E0330_3* pArg1, Object_1430E0330_1* pArg2)
{
    Object_1430E0330 tLocal1;
    *pArg2 = *(Object_1430E0330_1*)sub_00000001430D0630(&tLocal1, &pArg1->p58->n1D8, pArg1->n68);
    return pArg2;
}
