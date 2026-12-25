// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439931F0;
struct Object_1439931F0_1;
struct Object_1439931F0_2;
struct Object_1439931F0_3;
struct Object_1439931F0_3
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct Object_1439931F0_2
{
    char _unk0x00[0x30];
    Object_1439931F0_3* p30;                // 0x30
};
struct Object_1439931F0_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    char _unk0x54[0x54];
    int nA8;                                // 0xA8
    char _unk0xAC[0x14];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x9F];
    bool b180;                              // 0x180
    char _unk0x181[0x6F];
    Object_1439931F0_2* p1F0;               // 0x1F0
    unsigned char n1F8;                     // 0x1F8
};
struct Object_1439931F0
{
    void* p00;                              // 0x00
    Object_1439931F0_1* p08;                // 0x08
};

extern char g_00000001483A44E8[];   // 0x00000001483A44E8
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014393AE20(void*);   // 0x000000014393AE20
void* sub_000000014393AE40(void*);   // 0x000000014393AE40
void sub_00000001439960B0(void*, void*);   // 0x00000001439960B0
void* sub_0000000143996D10(void*, int);   // 0x0000000143996D10
void sub_0000000143997380(void*, int, void*, void*);   // 0x0000000143997380

// 0x00000001439931F0
void* sub_00000001439931F0(Object_1439931F0* pArg1, void* pArg2, Object_1439931F0_3* pArg3, int nArg4, int nArg5)
{
    sub_000000014393AE20(pArg1);
    pArg1->p00 = g_00000001483A44E8;
    void* pLocal1 = operator new(512);
    pArg1->p08 = pLocal1 ? (Object_1439931F0_1*)sub_0000000143996D10(pLocal1, nArg5) : nullptr;
    void* pLocal2 = operator new(64);
    pArg1->p08->p1F0 = pLocal2 ? (Object_1439931F0_2*)sub_000000014393AE40(pLocal2) : nullptr;
    pArg1->p08->n1F8 = 0;
    pArg1->p08->p1F0->p30 = pArg3;
    pArg1->p08->b180 = pArg3->Slot1();
    pArg1->p08->n50 = nArg4;
    sub_00000001439960B0(pArg1, pArg2);
    sub_0000000143997380(pArg1->p08->p1F0->p30, pArg1->p08->nA8, &pArg1->p08->nC0, &pArg1->p08->nE0);
    return pArg1;
}
