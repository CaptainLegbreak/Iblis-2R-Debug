// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_141614900;
struct Object_141687830;
struct Object_141687830_1;
struct Object_143F21700;
struct Object_143F22030;
struct Object_143F25310;
struct Object_143F22030
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8();
};
struct Object_141614900
{
    char _unk0x00[0x300];
    void* p300;                             // 0x300
};
struct Object_141687830_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void sub_000000014158F900();   // 0x000000014158F900
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
void sub_0000000141687830(Object_141687830*, Object_141687830_1*);   // 0x0000000141687830
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
int sub_0000000143F21700(Object_143F21700*, void*);   // 0x0000000143F21700
void sub_0000000143F22420(void*, void*, void*);   // 0x0000000143F22420
void sub_0000000143F227E0(Object_141614900*, int*);   // 0x0000000143F227E0
void* sub_0000000143F25270(void*);   // 0x0000000143F25270
bool sub_0000000143F25310(Object_143F25310*);   // 0x0000000143F25310
void* sub_0000000143FB47B0(void*, unsigned short);   // 0x0000000143FB47B0

// 0x0000000143F22030
void sub_0000000143F22030(Object_141614900* pArg1, Object_141687830_1* pArg2)
{
    int nLocal1 = sub_0000000141614900(pArg1);
    if (!pArg1->p300 || nLocal1 < 0)
    {
        sub_0000000141687830((Object_141687830*)pArg1, pArg2);
        return;
    }
    void* pLocal2 = pArg1->p300;
    Object_143F25310* pLocal3 = (Object_143F25310*)sub_0000000143FB47B0(pLocal2, (unsigned short)nLocal1);
    if (!pLocal3)
    {
        sub_0000000141687830((Object_141687830*)pArg1, pArg2);
        return;
    }
    if (sub_0000000143F25310(pLocal3))
    {
        switch (pArg2->n10)
        {
        case 15:
        case 16:
            sub_0000000143F22420(pArg1, &pArg2->n10, pLocal3);
            break;
        case 17:
        case 18:
            sub_0000000143F227E0(pArg1, &pArg2->n10);
        }
        return;
    }
    unsigned char nLocal4 = 0;
    void* pLocal5 = pArg1->p300;
    Object_143F25310* pLocal6 = (Object_143F25310*)sub_0000000143FB47B0(pLocal5, (unsigned short)(nLocal1 - 1));
    if (pLocal6 && pArg2->n10 == 15 && (sub_0000000143F25310(pLocal6) || Byte(sub_0000000143F20AA0(pLocal6)) == Byte(3)))
    {
        int numItemCol = sub_0000000143F21700((Object_143F21700*)pArg1, pLocal6);
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsRecyclingList.cpp"
        D2_ASSERT(numItemCol > 0);
        Object_143F22030* pLocal7 = (Object_143F22030*)sub_0000000143F25270(pLocal6);
        int nLocal8 = (int)((unsigned long long)(long long)pLocal7->Slot8() % (long long)numItemCol);
        if (nLocal8 == 0)
            nLocal8 = numItemCol;
        void* pLocal9 = pArg1->p300;
        pLocal6 = (Object_143F25310*)sub_0000000143FB47B0(pLocal9, (unsigned short)(nLocal1 - nLocal8));
        while (pLocal6 && Byte(sub_0000000143F20AA0(pLocal6)) == Byte(3))
        {
            nLocal8 += numItemCol;
            void* pLocal10 = pArg1->p300;
            pLocal6 = (Object_143F25310*)sub_0000000143FB47B0(pLocal10, (unsigned short)(nLocal1 - nLocal8));
        }
        nLocal4 = 1;
        sub_00000001416872D0(pArg1, nLocal1 - nLocal8, 0, 2);
        sub_000000014158F900();
    }
    if (!nLocal4)
        sub_0000000141687830((Object_141687830*)pArg1, pArg2);
}
