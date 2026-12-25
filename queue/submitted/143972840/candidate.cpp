// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_0000000143858C90_Lock;
struct Object_143972840;
struct Object_143972840_1;
struct Object_143972840_2;
struct Object_143972840_3;
struct Object_143972840
{
    void* p00;                          // 0x00
    Object_143972840_1* p08;            // 0x08
};
struct Object_143972840_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    int n60;                            // 0x60
    char _unk0x64[0x4C];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x2F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x77];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x7];
    Object_143972840_2* p160;           // 0x160
    unsigned char n168;                 // 0x168
};
struct Object_143972840_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_143972840_3
{
    unsigned char n00;                  // 0x00
};
struct Interface_143972840
{
    virtual void vf0();
    virtual bool vf1();
};
struct Interface_143972840_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4();
};

extern char g_00000001483A0CE0[];   // 0x00000001483A0CE0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014383FA50(void*, void*);   // 0x000000014383FA50
void* sub_000000014393AE20(void*);   // 0x000000014393AE20
void* sub_000000014393AE40(void*);   // 0x000000014393AE40
void sub_0000000143972A30(void*);   // 0x0000000143972A30
void* sub_0000000143973660(sub_0000000143858C90_Lock*, int);   // 0x0000000143973660
void sub_00000001439A3B20(void*, void*, void*, unsigned char, unsigned char);   // 0x00000001439A3B20

// 0x0000000143972840
void* sub_0000000143972840(Object_143972840* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    sub_000000014393AE20(pArg1);
    pArg1->p00 = g_00000001483A0CE0;
    void* pLocal1 = operator new(368);
    pArg1->p08 = pLocal1 ? (Object_143972840_1*)sub_0000000143973660((sub_0000000143858C90_Lock*)pLocal1, nArg5) : 0;
    pArg1->p08->n168 = 0;
    void* pLocal2 = operator new(64);
    pArg1->p08->p160 = pLocal2 ? (Object_143972840_2*)sub_000000014393AE40(pLocal2) : 0;
    pArg1->p08->p160->p30 = pArg3;
    sub_000000014383FA50(&pArg1->p08->n30, pArg2);
    pArg1->p08->n60 = nArg4;
    sub_0000000143972A30(pArg1);
    sub_00000001439A3B20(&((Object_143972840_3*)(&pArg1->p08->nB0))->n00, (void*)(*(long long*)((char*)(&pArg1->p08->p160->n00) + 48)), &pArg1->p08->nE0, 0, 0);
    pArg1->p08->n158 = (unsigned char)((Interface_143972840*)pArg3)->vf1();
    pArg1->p08->p160->p38 = ((Interface_143972840_1*)pArg1->p08->p160->p30)->vf4();
    return pArg1;
}
