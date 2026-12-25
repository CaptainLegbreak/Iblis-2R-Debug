// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DD130;
struct Object_1444DD130
{
    char _unk0x00[0x30];
    double d30;                             // 0x30
    double d38;                             // 0x38
};

double sub_00000001444DCE90(void*, void*);   // 0x00000001444DCE90

// 0x00000001444DD130
double sub_00000001444DD130(void* pArg1, Object_1444DD130* pArg2)
{
    double dLocal1 = pArg2->d30 - pArg2->d38;
    double dLocal2 = sub_00000001444DCE90(pArg1, pArg2);
    return dLocal1 > dLocal2 ? dLocal2 : dLocal1;
}
