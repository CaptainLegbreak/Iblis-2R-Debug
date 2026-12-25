// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409DF820;
struct Object_1409DF820
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50

// 0x00000001409DF820
int sub_00000001409DF820(void* pArg1, int nArg2)
{
    if (!pArg1)
        return 0;
    Object_1409DF820* pLocal1 = (Object_1409DF820*)sub_00000001409D4A50(pArg1, nArg2, -1);
    if (!pLocal1)
        return 0;
    return pLocal1->n40;
}
