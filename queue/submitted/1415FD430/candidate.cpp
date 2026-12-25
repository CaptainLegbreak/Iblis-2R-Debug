// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1415FD430;
struct Object_1415FD430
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
    virtual void Slot9(int);
    virtual void Slot10(int);
    char _unk0x08[0x80];
    void* p88;                              // 0x88
    int n90;                                // 0x90
    char _unk0x94[0xAC];
    float f140;                             // 0x140
    unsigned char n144;                     // 0x144
    unsigned char n145;                     // 0x145
    char _unk0x146[0xA];
    float f150;                             // 0x150
    unsigned char n154;                     // 0x154
};

int sub_00000001415B69A0(void*);   // 0x00000001415B69A0
int sub_00000001415FDA80(int, int);   // 0x00000001415FDA80

// 0x00000001415FD430
void sub_00000001415FD430(Object_1415FD430* pArg1, float fArg2)
{
    float fLocal1 = pArg1->f150 + fArg2 * pArg1->f140;
    float fLocal2 = floorf(fLocal1);
    pArg1->f150 = fLocal1 - fLocal2;
    if (pArg1->n144)
    {
        int nLocal3 = sub_00000001415B69A0(pArg1->p88);
        int nLocal4 = (int)fLocal2 + pArg1->n90;
        pArg1->n90 = sub_00000001415FDA80(nLocal4, nLocal3);
        return;
    }
    pArg1->n90 = (int)fLocal2 + pArg1->n90;
    if (pArg1->n90 >= sub_00000001415B69A0(pArg1->p88))
    {
        pArg1->n90 = sub_00000001415B69A0(pArg1->p88) - 1;
        pArg1->f150 = 1.0f;
        pArg1->n145 = 0;
    }
    else if (pArg1->n90 < 0)
    {
        pArg1->n90 = 0;
        pArg1->f150 = 0.0f;
        pArg1->n145 = 0;
    }
    if (!pArg1->n145 && pArg1->n154)
    {
        pArg1->Slot10(0);
        pArg1->Slot9(0);
    }
}
