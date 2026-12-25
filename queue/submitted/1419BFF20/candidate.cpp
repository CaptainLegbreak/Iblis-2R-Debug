// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BFF20;
struct Object_1419BFF20
{
    char* p00;                              // 0x00
    char _unk0x08[0x8];
    char* p10;                              // 0x10
    char _unk0x18[0x78];
    int n90;                                // 0x90
};

// 0x00000001419BFF20
bool sub_00000001419BFF20(Object_1419BFF20* pArg1)
{
    char* pLocal1 = pArg1->p00;
    ++pLocal1;
    return pLocal1 != pArg1->p10 && (!(pArg1->n90 & 8) && (*pLocal1 == 40 || *pLocal1 == 41) || !(pArg1->n90 & 0x10) && (*pLocal1 == 123 || *pLocal1 == 125));
}
