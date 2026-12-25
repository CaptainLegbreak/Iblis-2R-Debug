// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14373BDF0;
struct Object_14373BDF0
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
    virtual int Slot9(void*, int);
    char _unk0x08[0x1];
    bool b09;                               // 0x09
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x196];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x287];
    unsigned char n430;                     // 0x430
    char _unk0x431[0xF];
    void* p440;                             // 0x440
    char _unk0x448[0x4];
    int n44C;                               // 0x44C
    unsigned char n450;                     // 0x450
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
int sub_000000014372FB60(void*);   // 0x000000014372FB60
void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
void sub_000000014372FF90(void*);   // 0x000000014372FF90
bool sub_0000000143739620(void*);   // 0x0000000143739620

// 0x000000014373BDF0
int sub_000000014373BDF0(Object_14373BDF0* pArg1)
{
    Object_14373BDF0* pLocal1 = pArg1;
    sub_000000014372FB60(pLocal1);
    while (true)
    {
        sub_000000014372FF90(&pLocal1->n430);
        sub_000000014372F980(&pLocal1->n1A8);
        if (!sub_0000000143739620(pLocal1))
            pLocal1->n11 = 1;
        if (pLocal1->n11)
        {
            pLocal1->n450 = 1;
            sub_000000014372F9B0(&pLocal1->n1A8);
            break;
        }
        sub_000000014372FBB0(pLocal1->b09);
        sub_000000014372FBB0(pLocal1->n44C > 0 ? true : false);
        sub_000000014372FBB0(sub_0000000143739620(pLocal1));
        if (pLocal1->n44C == 0)
        {
            pLocal1->n450 = 1;
            sub_000000014372F9B0(&pLocal1->n1A8);
            continue;
        }
        sub_000000014372FBB0(!pLocal1->n450 ? true : false);
        pLocal1->n450 = 0;
        sub_000000014372F9B0(&pLocal1->n1A8);
        int nLocal2 = pLocal1->Slot9(pLocal1->p440, pLocal1->n44C);
        sub_000000014372F980(&pLocal1->n1A8);
        if (nLocal2 < 0)
        {
            pLocal1->n0C = 0;
            pLocal1->n10 = 1;
        }
        else
        {
            sub_000000014372FBB0(pLocal1->n0C == 3 ? true : false);
            sub_000000014372FBB0(nLocal2 == pLocal1->n44C ? true : false);
        }
        pLocal1->n450 = 1;
        sub_000000014372F9B0(&pLocal1->n1A8);
    }
    return 0;
}
