// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_0000000143858C90_Lock;
struct Object_1439ADF70;
struct Object_1439ADF70_1;
struct Object_1439ADF70_2;
struct Object_1439ADF70_3;
struct Object_1439ADF70
{
    void* p00;                          // 0x00
    Object_1439ADF70_2* p08;            // 0x08
};
struct Object_1439ADF70_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_1439ADF70_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    int n60;                            // 0x60
    char _unk0x64[0x84];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x2F];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x5F];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x4F];
    Object_1439ADF70_1* p1C8;           // 0x1C8
    unsigned char n1D0;                 // 0x1D0
};
struct Object_1439ADF70_3
{
    unsigned char n00;                  // 0x00
};
struct Interface_1439ADF70
{
    virtual void vf0();
    virtual bool vf1();
};
struct Interface_1439ADF70_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4();
};

extern char g_00000001483A7098[];   // 0x00000001483A7098
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014383FA50(void*, void*);   // 0x000000014383FA50
void* sub_000000014393AE20(void*);   // 0x000000014393AE20
void sub_00000001439A3B20(void*, void*, void*, unsigned char, unsigned char);   // 0x00000001439A3B20
void sub_00000001439AE110(void*);   // 0x00000001439AE110
void* sub_00000001439AEF10(sub_0000000143858C90_Lock*, int);   // 0x00000001439AEF10

// 0x00000001439ADF70
void* sub_00000001439ADF70(Object_1439ADF70* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    sub_000000014393AE20(pArg1);
    pArg1->p00 = g_00000001483A7098;
    void* pLocal1 = operator new(472);
    pArg1->p08 = pLocal1 ? (Object_1439ADF70_2*)sub_00000001439AEF10((sub_0000000143858C90_Lock*)pLocal1, nArg5) : 0;
    pArg1->p08->p1C8->p30 = pArg3;
    pArg1->p08->n1D0 = 0;
    sub_000000014383FA50(&pArg1->p08->n30, pArg2);
    pArg1->p08->n60 = nArg4;
    sub_00000001439AE110(pArg1);
    sub_00000001439A3B20(&((Object_1439ADF70_3*)(&pArg1->p08->nE8))->n00, (void*)(*(long long*)((char*)(&pArg1->p08->p1C8->n00) + 48)), &pArg1->p08->n118, 0, 1);
    pArg1->p08->n178 = (unsigned char)((Interface_1439ADF70*)pArg3)->vf1();
    pArg1->p08->p1C8->p38 = ((Interface_1439ADF70_1*)pArg1->p08->p1C8->p30)->vf4();
    return pArg1;
}
