// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439603F0;
struct Object_1439603F0_1;
struct Object_1439603F0_2;
struct Object_1439603F0_3;
struct Object_1439603F0_3
{
    virtual void Slot0();
    virtual bool Slot1();
};
struct Object_1439603F0_2
{
    char _unk0x00[0x30];
    Object_1439603F0_3* p30;                // 0x30
};
struct Object_1439603F0_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    char _unk0x54[0x1C];
    int n70;                                // 0x70
    char _unk0x74[0x14];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x9B];
    bool b144;                              // 0x144
};
struct Object_1439603F0
{
    void* p00;                              // 0x00
    Object_1439603F0_1* p08;                // 0x08
    Object_1439603F0_2* p10;                // 0x10
};

extern char g_000000014839FEB0[];   // 0x000000014839FEB0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014393AE20(void*);   // 0x000000014393AE20
void* sub_000000014393AE40(void*);   // 0x000000014393AE40
void sub_0000000143961A50(void*, void*);   // 0x0000000143961A50
void* sub_0000000143962050(void*, int);   // 0x0000000143962050
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143962430(void*, int, void*, unsigned char*);   // 0x0000000143962430

// 0x00000001439603F0
void* sub_00000001439603F0(Object_1439603F0* pArg1, void* pArg2, Object_1439603F0_3* pArg3, int nArg4)
{
    sub_000000014393AE20(pArg1);
    pArg1->p00 = g_000000014839FEB0;
    void* pLocal1 = operator new(368);
    pArg1->p08 = pLocal1 ? (Object_1439603F0_1*)sub_0000000143962050(pLocal1, nArg4) : nullptr;
    void* pLocal2 = operator new(64);
    pArg1->p10 = pLocal2 ? (Object_1439603F0_2*)sub_000000014393AE40(pLocal2) : nullptr;
    pArg1->p10->p30 = pArg3;
    pArg1->p08->b144 = pArg3->Slot1();
    sub_0000000143961A50(pArg1, pArg2);
    pArg1->p08->n50 = 0;
    sub_0000000143962430(pArg1->p10->p30, pArg1->p08->n70, &pArg1->p08->n88, &pArg1->p08->nA8);
    return pArg1;
}
