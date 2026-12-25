// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E0D30;
struct Object_1434E0D30
{
    char _unk0x00[0xF4];
    unsigned char nF4;                      // 0xF4
};

int sub_00000001434DED80(int);   // 0x00000001434DED80
void* sub_00000001434DEE70(void*, int);   // 0x00000001434DEE70

// 0x00000001434E0D30
void* sub_00000001434E0D30(Object_1434E0D30* pArg1, int nArg2)
{
    return sub_00000001434DEE70(&pArg1->nF4, sub_00000001434DED80(nArg2));
}
