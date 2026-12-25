// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C74F0;
struct Object_1442C74F0_1;
struct Object_1442C74F0_1
{
    char _unk0x00[0x258];
    int n258;                               // 0x258
};
struct Object_1442C74F0
{
    char _unk0x00[0x370];
    int n370;                               // 0x370
    int n374;                               // 0x374
    int n378;                               // 0x378
    int n37C;                               // 0x37C
    char _unk0x380[0x41AC];
    int n452C;                              // 0x452C
    int n4530;                              // 0x4530
};

int sub_00000001442C0180(void*, int);   // 0x00000001442C0180
int sub_00000001442C74A0(void*);   // 0x00000001442C74A0

// 0x00000001442C74F0
void sub_00000001442C74F0(Object_1442C74F0* pArg1, Object_1442C74F0_1* pArg2, void* pArg3)
{
    pArg1->n370 = sub_00000001442C0180(pArg3, 8);
    pArg1->n374 = sub_00000001442C74A0(pArg3);
    pArg1->n378 = sub_00000001442C74A0(pArg3);
    pArg1->n37C = sub_00000001442C74A0(pArg3);
    pArg1->n4530 = pArg1->n452C;
    pArg2->n258 = pArg1->n370 == 0 && pArg1->n374 == 0 && pArg1->n378 == 0 && pArg1->n37C == 0 ? 1 : 0;
}
