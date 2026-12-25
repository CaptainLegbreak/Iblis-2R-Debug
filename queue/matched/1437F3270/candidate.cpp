// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437F3270;
struct Object_1437F3270_1;
struct Object_1437F3270_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
};
struct Object_1437F3270
{
    char _unk0x00[0x28];
    Object_1437F3270_1* p28;                // 0x28
};

int sub_00000001437F3900(void*);   // 0x00000001437F3900
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001437F3270
int sub_00000001437F3270(Object_1437F3270* pArg1, void* pArg2)
{
    if (sub_00000001437F3900(pArg1) || pArg1->p28->n2C != 2)
        return -2;
    pArg1->p28->p30 = pArg2;
    return 0;
}
