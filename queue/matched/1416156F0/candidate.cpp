// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_1416156F0;
struct Object_1416156F0_1;
struct Object_1416156F0_2;
struct Object_141616530;
struct Object_1416171B0;
struct Widget;
struct Object_1416156F0_2
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};
struct Object_1416156F0_1
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1416156F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13(float, bool);
    char _unk0x08[0x88];
    Widget* p90;                            // 0x90
    char _unk0x98[0x28];
    Object_141616530* pC0;                  // 0xC0
    char _unk0xC8[0x4];
    float fCC;                              // 0xCC
};
struct Widget
{
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};

int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
int sub_000000014069E540(void*);   // 0x000000014069E540
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
void* GetRect(void*, void*);   // 0x00000001415B0990
bool sub_0000000141616530(Object_141616530*);   // 0x0000000141616530
void sub_00000001416172B0(Object_1416171B0*, float, unsigned char);   // 0x00000001416172B0

// 0x00000001416156F0
void sub_00000001416156F0(Object_1416156F0* pArg1, Object_14041E610* pArg2, unsigned char nArg3)
{
    Widget* pLocal1 = pArg1->p90;
    Object_1416156F0_1 tLocal2;
    pLocal1->GetBoundingRectOfChildren(&tLocal2);
    int nLocal3 = nArg3 ? tLocal2.n08 : tLocal2.n0C;
    Object_1416156F0_2 tLocal4;
    GetRect(pArg1, &tLocal4);
    Object_1416156F0_2* pLocal5 = &tLocal4;
    int nLocal6 = nArg3 ? -sub_00000001406BBDB0(pArg1->p90) : -sub_000000014069E540(pArg1->p90);
    int nLocal7 = nArg3 ? pLocal5->n08 : pLocal5->n0C;
    int nLocal8 = nLocal3 - nLocal7;
    int nLocal9 = nArg3 ? sub_000000014041E520(pArg2) : sub_000000014041E670(pArg2);
    int nLocal10 = nArg3 ? sub_000000014041E610(pArg2) : sub_000000014041E4B0((Object_14041E4B0*)pArg2);
    int nLocal11 = (int)(pArg1->fCC * (float)nLocal7);
    float fLocal12 = (float)nLocal6 / (float)nLocal8;
    int nLocal13 = (int)((float)(nLocal3 - nLocal7) * ((float)nLocal6 / (float)nLocal8));
    if (nLocal9 - nLocal6 < nLocal11)
    {
        int nLocal14 = nLocal13 - (nLocal6 + nLocal11 - nLocal9);
        fLocal12 = (float)nLocal14 / (float)nLocal8;
    }
    else if (nLocal10 - (nLocal6 + nLocal7) > -nLocal11)
    {
        int nLocal15 = nLocal13 + nLocal10 - (nLocal6 + nLocal7 - nLocal11);
        fLocal12 = (float)nLocal15 / (float)nLocal8;
    }
    float fLocal16 = 1.0f;
    float fLocal17 = 0.0f;
    fLocal12 = *(float*)sub_0000000140539080(&fLocal12, &fLocal17, &fLocal16);
    if (pArg1->pC0 && sub_0000000141616530(pArg1->pC0) == nArg3)
    {
        Object_141616530* pLocal18 = pArg1->pC0;
        sub_00000001416172B0((Object_1416171B0*)pLocal18, fLocal12, 1);
        return;
    }
    pArg1->Slot13(fLocal12, *(bool*)&nArg3);
}
