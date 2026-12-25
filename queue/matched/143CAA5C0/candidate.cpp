// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143CAA5C0;
struct Object_143CAA5C0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x2F];
    void* p148;                             // 0x148
    unsigned char n150;                     // 0x150
    char _unk0x151[0xA817];
    void* pA968;                            // 0xA968
    unsigned char nA970;                    // 0xA970
    unsigned char nA971;                    // 0xA971
    char _unk0xA972[0x6];
    unsigned char nA978;                    // 0xA978
    char _unk0xA979[0x117];
    void* pAA90;                            // 0xAA90
    unsigned char nAA98;                    // 0xAA98
    char _unk0xAA99[0x3];
    int nAA9C;                              // 0xAA9C
    unsigned char nAAA0;                    // 0xAAA0
    unsigned char nAAA1;                    // 0xAAA1
    unsigned char nAAA2;                    // 0xAAA2
    unsigned char nAAA3;                    // 0xAAA3
    unsigned char nAAA4;                    // 0xAAA4
    char _unk0xAAA5[0x3];
    unsigned char nAAA8;                    // 0xAAA8
    char _unk0xAAA9[0x1F];
    unsigned char nAAC8;                    // 0xAAC8
    char _unk0xAAC9[0x1F];
    unsigned char nAAE8;                    // 0xAAE8
    char _unk0xAAE9[0xB07];
    unsigned char nB5F0;                    // 0xB5F0
    char _unk0xB5F1[0x2E57];
    unsigned char nE448;                    // 0xE448
    char _unk0xE449[0x4E7];
    void* pE930;                            // 0xE930
    void* pE938;                            // 0xE938
    unsigned char nE940;                    // 0xE940
    char _unk0xE941[0x157];
    unsigned char nEA98;                    // 0xEA98
    char _unk0xEA99[0x57];
    unsigned char nEAF0;                    // 0xEAF0
    char _unk0xEAF1[0x57];
    unsigned char nEB48;                    // 0xEB48
    char _unk0xEB49[0x2F];
    unsigned char nEB78;                    // 0xEB78
    char _unk0xEB79[0x2F];
    int nEBA8;                              // 0xEBA8
    unsigned char nEBAC;                    // 0xEBAC
    unsigned char nEBAD;                    // 0xEBAD
    char _unk0xEBAE[0x2];
    unsigned char nEBB0;                    // 0xEBB0
    char _unk0xEBB1[0x7];
    unsigned char nEBB8;                    // 0xEBB8
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001408C1EA0(void*);   // 0x00000001408C1EA0
void* String_140488540(void*);   // 0x0000000140F7FF10
void* sub_0000000140F815D0(void*);   // 0x0000000140F815D0
void* sub_00000001434DA6D0(void*);   // 0x00000001434DA6D0
void* sub_0000000143CA8DF0(void*, void*, void*);   // 0x0000000143CA8DF0
void* sub_0000000143CA8E60(void*, void*, void*);   // 0x0000000143CA8E60
void* sub_0000000143CA9A30(void*);   // 0x0000000143CA9A30
void* sub_0000000143CA9A60(void*);   // 0x0000000143CA9A60
void* sub_0000000143CA9A90(void*);   // 0x0000000143CA9A90
void* sub_0000000143CA9C50(void*);   // 0x0000000143CA9C50
void* sub_0000000143CAA250(void*);   // 0x0000000143CAA250

// 0x0000000143CAA5C0
void* sub_0000000143CAA5C0(Object_143CAA5C0* pArg1)
{
    Object_143CAA5C0* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_0000000140383FB0(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n118;
    unsigned char nLocal4;
    sub_0000000143CA8E60(pLocal3, gszEmptyAssertText, sub_0000000140335370(&nLocal4));
    pArg1->p148 = nullptr;
    sub_0000000143CA9A30(&pArg1->n150);
    pArg1->pA968 = nullptr;
    pArg1->nA970 = 0;
    pArg1->nA971 = 0;
    sub_00000001403FBB10(&pArg1->nA978);
    pArg1->pAA90 = nullptr;
    pArg1->nAA98 = 0;
    pArg1->nAA9C = 0;
    pArg1->nAAA0 = 0;
    pArg1->nAAA1 = 0;
    pArg1->nAAA2 = 0;
    pArg1->nAAA3 = 0;
    pArg1->nAAA4 = 0;
    sub_00000001434DA6D0(&pArg1->nAAA8);
    sub_0000000143CAA250(&pArg1->nAAC8);
    sub_0000000143CA9A90(&pArg1->nAAE8);
    sub_0000000143CA9A60(&pArg1->nB5F0);
    sub_0000000140F815D0(&pArg1->nE448);
    pArg1->pE930 = nullptr;
    pArg1->pE938 = gszEmptyAssertText;
    sub_0000000143CA9C50(&pArg1->nE940);
    String_140488540(&pArg1->nEA98);
    String_140488540(&pArg1->nEAF0);
    sub_00000001408C1EA0(&pArg1->nEB48);
    void* pLocal5 = &pArg1->nEB78;
    unsigned char nLocal6;
    sub_0000000143CA8DF0(pLocal5, gszEmptyAssertText, sub_0000000140335370(&nLocal6));
    pArg1->nEBA8 = 0;
    pArg1->nEBAC = 0;
    pArg1->nEBAD = 0;
    __stosb((unsigned char*)(&pArg1->nEBB0), 0, 8);
    __stosb((unsigned char*)(&pArg1->nEBB8), 0, 8);
    return pArg1;
}
