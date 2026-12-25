// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E10D0;
struct Object_1434E10D0
{
    char _unk0x00[0xF4];
    unsigned char nF4;                      // 0xF4
};

void* sub_00000001434DEF20(void*, int);   // 0x00000001434DEF20

// 0x00000001434E10D0
void* sub_00000001434E10D0(Object_1434E10D0* pArg1, int nArg2)
{
    return sub_00000001434DEF20(&pArg1->nF4, nArg2);
}
