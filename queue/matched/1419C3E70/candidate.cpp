// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C3E70;
struct Object_1419C3E70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000140883BE0(void*, void*);   // 0x0000000140883BE0
int sub_00000001419AD080(void*, void*, void*, void*, void*);   // 0x00000001419AD080

// 0x00000001419C3E70
int sub_00000001419C3E70(Object_1419C3E70* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140883BE0(&pArg2, &pArg3);
    sub_0000000140883BE0(&pArg4, &pArg5);
    int nLocal1 = sub_00000001419AD080(pArg2, pArg3, pArg4, pArg5, &pArg1->n10);
    return nLocal1 < 0 ? -1 : nLocal1 == 0 ? 0 : 1;
}
