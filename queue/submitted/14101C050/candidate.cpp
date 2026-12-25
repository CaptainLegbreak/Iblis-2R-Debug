// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140571D30;
struct Object_14101C050;
struct Object_14101C050
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x57];
    int n70;                                // 0x70
    char _unk0x74[0x4];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x11F];
    int n198;                               // 0x198
    int n19C;                               // 0x19C
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x3];
    int n1A4;                               // 0x1A4
    int n1A8;                               // 0x1A8
    unsigned char n1AC;                     // 0x1AC
    unsigned char n1AD;                     // 0x1AD
    char _unk0x1AE[0x2];
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    int n1C0;                               // 0x1C0
    char _unk0x1C4[0x4];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x11F];
    int n2E8;                               // 0x2E8
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0x27];
    int n318;                               // 0x318
    int n31C;                               // 0x31C
    int n320;                               // 0x320
    unsigned char n324;                     // 0x324
    unsigned char n325;                     // 0x325
    char _unk0x326[0x2];
    unsigned char n328;                     // 0x328
    char _unk0x329[0x3];
    unsigned char n32C;                     // 0x32C
    char _unk0x32D[0x3];
    int n330;                               // 0x330
    int n334;                               // 0x334
    unsigned char n338;                     // 0x338
    char _unk0x339[0x11F];
    int n458;                               // 0x458
    int n45C;                               // 0x45C
    void* p460;                             // 0x460
    int n468;                               // 0x468
    char _unk0x46C[0x4];
    unsigned char n470;                     // 0x470
    char _unk0x471[0x27];
    unsigned char n498;                     // 0x498
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140571D30(Object_140571D30*);   // 0x0000000140571D30
void* sub_000000014101A510(void*);   // 0x000000014101A510
void* sub_000000014101A720(void*);   // 0x000000014101A720
void* sub_000000014101AE40(void*);   // 0x000000014101AE40

// 0x000000014101C050
void* sub_000000014101C050(Object_14101C050* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 1;
    pArg1->n04 = 1;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    sub_000000014101A510(&pArg1->n18);
    pArg1->n70 = 0;
    __stosb((unsigned char*)(&pArg1->n78), 0, 288);
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n78));
    pArg1->n198 = -1;
    pArg1->n19C = 0;
    pArg1->n1A0 = 0;
    pArg1->n1A4 = 1;
    pArg1->n1A8 = 0;
    pArg1->n1AC = 0;
    pArg1->n1AD = 0;
    pArg1->n1B0 = 0;
    pArg1->n1B4 = 1;
    pArg1->n1B8 = 1;
    pArg1->n1BC = 0;
    pArg1->n1C0 = 0;
    __stosb((unsigned char*)(&pArg1->n1C8), 0, 288);
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n1C8));
    pArg1->n2E8 = 0;
    pArg1->n2EC = 0;
    void* pLocal1 = &pArg1->n2F0;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n318 = 0;
    pArg1->n31C = 0;
    pArg1->n320 = 0;
    pArg1->n324 = 0;
    pArg1->n325 = 0;
    __stosb((unsigned char*)(&pArg1->n328), 0, 4);
    pArg1->n32C = 0;
    pArg1->n330 = 1000;
    pArg1->n334 = 0;
    __stosb((unsigned char*)(&pArg1->n338), 0, 288);
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n338));
    pArg1->n458 = 0;
    pArg1->n45C = 0;
    pArg1->p460 = nullptr;
    pArg1->n468 = 0;
    sub_000000014101A720(&pArg1->n470);
    sub_000000014101AE40(&pArg1->n498);
    return pArg1;
}
