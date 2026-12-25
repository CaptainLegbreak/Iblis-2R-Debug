// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14488C290;
struct Object_14488C290
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    void* p88;                              // 0x88
    unsigned char n90;                      // 0x90
    char _unk0x91[0x87];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x17];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x1F];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x1F];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    unsigned char n198;                     // 0x198
};

extern char g_0000000148FE7EE0[];   // 0x0000000148FE7EE0
void* Array_14107D940(void*);   // 0x0000000140335450
void* InlineString16(void*);   // 0x0000000140339830
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void* sub_0000000144892BA0(void*);   // 0x0000000144892BA0
void* sub_0000000144892C20(void*);   // 0x0000000144892C20
void* sub_00000001448A2090(void*);   // 0x00000001448A2090
void* sub_00000001448A2100(void*);   // 0x00000001448A2100
void* sub_00000001448A7360(void*);   // 0x00000001448A7360
void* sub_0000000144A12F90(void*, void*);   // 0x0000000144A12F90

// 0x000000014488C290
void* sub_000000014488C290(Object_14488C290* pArg1, void* pArg2)
{
    sub_0000000144A12F90(pArg1, pArg2);
    pArg1->p00 = g_0000000148FE7EE0;
    sub_00000001448A2090(&pArg1->n28);
    sub_00000001448A2100(&pArg1->n30);
    sub_0000000144892C20(&pArg1->n48);
    pArg1->n50 = -1;
    InlineString16(&pArg1->n58);
    sub_0000000144892BA0(&pArg1->n80);
    pArg1->p88 = nullptr;
    void* pLocal1 = &pArg1->n90;
    sub_0000000140A18E40(pLocal1, 16, 1);
    Array_14107D940(&pArg1->n118);
    sub_00000001448A7360(&pArg1->n130);
    Map_1413144C0(&pArg1->n150);
    InlineString16(&pArg1->n170);
    InlineString16(&pArg1->n198);
    return pArg1;
}
