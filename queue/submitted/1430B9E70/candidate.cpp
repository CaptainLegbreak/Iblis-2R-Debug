// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B9E70;
struct Object_1430B9E70_1;
struct Object_1430B9E70_2;
struct Object_1430B9E70_1
{
    char _unk0x00[0x140];
};
struct Object_1430B9E70_2
{
    Object_1430B9E70_1 t00;                 // 0x00
    unsigned char n140;                     // 0x140
};
struct Object_1430B9E70
{
    Object_1430B9E70_1 t00;                 // 0x00
    unsigned char n140;                     // 0x140
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0

// 0x00000001430B9E70
void* sub_00000001430B9E70(Object_1430B9E70* pArg1, Object_1430B9E70_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n140;
    sub_000000014052EDD0(pLocal1, &pArg2->n140);
    return pArg1;
}
