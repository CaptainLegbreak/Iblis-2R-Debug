// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443ABC70)(void*, int, int, int, int);
struct Object_1443ABC70;
struct Object_1443ABC70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    void* p38;                              // 0x38
};

extern Fn_1443ABC70 g_000000014B8A1550;   // 0x000000014B8A1550
extern Fn_1443ABC70 g_000000014B8A1558;   // 0x000000014B8A1558
int sub_00000001443ABC20(int);   // 0x00000001443ABC20

// 0x00000001443ABC70
void sub_00000001443ABC70(Object_1443ABC70* pArg1, int nArg2)
{
    g_000000014B8A1558(pArg1->p38, pArg1->n10, pArg1->n04, pArg1->n00, sub_00000001443ABC20(nArg2));
    g_000000014B8A1550(pArg1->p38, pArg1->n10, pArg1->n04, pArg1->n00, sub_00000001443ABC20(nArg2));
}
