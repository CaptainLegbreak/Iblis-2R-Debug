// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x167];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x7];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x27];
    unsigned char n300;                     // 0x300
    char _unk0x301[0x7];
    unsigned char n308;                     // 0x308
    char _unk0x309[0x27];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x27];
    unsigned char n358;                     // 0x358
    char _unk0x359[0x7];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x27];
    int n388;                               // 0x388
    int n38C;                               // 0x38C
    unsigned char n390;                     // 0x390
    char _unk0x391[0x3];
    unsigned char n394;                     // 0x394
    char _unk0x395[0xF];
    unsigned char n3A4;                     // 0x3A4
    char _unk0x3A5[0xF];
    unsigned char n3B4;                     // 0x3B4
    char _unk0x3B5[0x13];
    unsigned char n3C8;                     // 0x3C8
    char _unk0x3C9[0x17];
    unsigned char n3E0;                     // 0x3E0
    char _unk0x3E1[0x47];
    void* p428;                             // 0x428
    void* p430;                             // 0x430
    void* p438;                             // 0x438
    void* p440;                             // 0x440
    void* p448;                             // 0x448
    void* p450;                             // 0x450
    unsigned char n458;                     // 0x458
    char _unk0x459[0x7];
    unsigned char n460;                     // 0x460
    char _unk0x461[0x7];
    unsigned char n468;                     // 0x468
    char _unk0x469[0x7];
    unsigned char n470;                     // 0x470
    char _unk0x471[0x7];
    unsigned char n478;                     // 0x478
    char _unk0x479[0x7];
    void* p480;                             // 0x480
    void* p488;                             // 0x488
    void* p490;                             // 0x490
    int n498;                               // 0x498
    unsigned char n49C;                     // 0x49C
    char _unk0x49D[0x3];
    unsigned char n4A0;                     // 0x4A0
};

extern char g_0000000145D9EAE8[];   // 0x0000000145D9EAE8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140FB5880(void*);   // 0x0000000140FB5880
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000140FC1B50
void* sub_0000000140FC1B50(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145D9EAE8;
    VectorConstructorIterator(&pArg1->n168, 40, 9, (void(*)(void*))(void*)InlineString16);
    sub_0000000140FB5880(&pArg1->n2D0);
    InlineString16(&pArg1->n2D8);
    __stosb((unsigned char*)(&pArg1->n300), 0, 8);
    InlineString16(&pArg1->n308);
    InlineString16(&pArg1->n330);
    pArg1->n358 = 0;
    void* pLocal1 = &pArg1->n360;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)"click", (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n388 = 0;
    pArg1->n38C = 0;
    pArg1->n390 = 0;
    __stosb((unsigned char*)(&pArg1->n394), 0, 16);
    __stosb((unsigned char*)(&pArg1->n3A4), 0, 16);
    __stosb((unsigned char*)(&pArg1->n3B4), 0, 16);
    __stosb((unsigned char*)(&pArg1->n3C8), 0, 24);
    __stosb((unsigned char*)(&pArg1->n3E0), 0, 72);
    pArg1->p428 = nullptr;
    pArg1->p430 = nullptr;
    pArg1->p438 = nullptr;
    pArg1->p440 = nullptr;
    pArg1->p448 = nullptr;
    pArg1->p450 = nullptr;
    __stosb((unsigned char*)(&pArg1->n458), 0, 8);
    __stosb((unsigned char*)(&pArg1->n460), 0, 8);
    __stosb((unsigned char*)(&pArg1->n468), 0, 8);
    __stosb((unsigned char*)(&pArg1->n470), 0, 8);
    __stosb((unsigned char*)(&pArg1->n478), 0, 8);
    pArg1->p480 = nullptr;
    pArg1->p488 = nullptr;
    pArg1->p490 = nullptr;
    pArg1->n498 = 0;
    pArg1->n49C = 0;
    InlineString16(&pArg1->n4A0);
    return pArg1;
}
