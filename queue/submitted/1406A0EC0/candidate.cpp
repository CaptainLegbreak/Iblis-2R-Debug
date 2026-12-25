// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1406A0EC0;
struct Object_1406A0EC0_1;
struct Object_1406A3D90;
struct Object_1406A3DD0;
struct Object_1406A0EC0_1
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_1406A0EC0
{
    char _unk0x00[0x18];
};
struct Object_1406A3D90
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    Object_1406A3DD0* p170;                 // 0x170
    char _unk0x178[0x54];
    int an1CC[1];                           // 0x1CC
};

extern int g_0000000149E89BB4;   // 0x0000000149E89BB4
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_00000001404BA630();   // 0x00000001404BA630
void* sub_00000001406A18C0(void*, int);   // 0x00000001406A18C0
void sub_00000001406A1920(void*, int);   // 0x00000001406A1920
void* sub_00000001406A2CB0(void*, int);   // 0x00000001406A2CB0
int sub_00000001406A2E70(void*, void*, ...);   // 0x00000001406A2E70
void* sub_00000001406A3D90(Object_1406A3D90*);   // 0x00000001406A3D90
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void sub_00000001415B5F10(void*, void*);   // 0x00000001415B5F10
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void sub_00000001415EB2B0(void*, int, unsigned char);   // 0x00000001415EB2B0
void sub_00000001415EB530(void*, int, unsigned char);   // 0x00000001415EB530

// 0x00000001406A0EC0
void sub_00000001406A0EC0(Object_1406A3D90* pArg1, int nArg2)
{
    Object_1406A3DD0* pLocal1 = pArg1->p170;
    sub_00000001415EB530(pLocal1, 0, 1);
    for (int nLocal2 = 1; nLocal2 < sub_00000001406A3DD0(pArg1->p170); ++nLocal2)
    {
        unsigned char nLocal3 = 0;
        int nLocal4 = pArg1->an1CC[nLocal2 - 1];
        void* pLocal5 = sub_00000001404BA630();
        if (sub_00000001409A5180(pLocal5, nLocal4, 0))
            nLocal3 = 1;
        Object_1406A3DD0* pLocal6 = pArg1->p170;
        sub_00000001415EB530(pLocal6, nLocal2, nLocal3);
    }
    int nLocal7 = sub_00000001406A3DD0(pArg1->p170) - 1;
    nArg2 = *(int*)sub_00000001403BE3A0(&nArg2, &nLocal7);
    Object_1406A3DD0* pLocal8 = pArg1->p170;
    sub_00000001415EB2B0(pLocal8, nArg2, 0);
    if (pArg1->n168 != nArg2)
    {
        int nLocal9 = -1;
        for (int nLocal10 = 0; nLocal10 < sub_00000001406A3DD0(pArg1->p170); ++nLocal10)
        {
            void* pLocal11 = sub_00000001406A18C0(pArg1, nLocal10);
            for (int nLocal12 = 0; nLocal12 < g_0000000149E89BB4; ++nLocal12)
            {
                if ((unsigned long long)sub_00000001406A3D90(pArg1) == (unsigned long long)sub_00000001406A2CB0(pLocal11, nLocal12))
                {
                    nLocal9 = nLocal12;
                    break;
                }
            }
        }
        for (int nLocal13 = 0; nLocal13 < sub_00000001406A3DD0(pArg1->p170); ++nLocal13)
        {
            Object_1406A0EC0 tLocal14;
            sub_00000001406A2E70(&tLocal14, (void*)"Tab%d", nLocal13);
            Object_1406A0EC0_1* pLocal15 = (Object_1406A0EC0_1*)sub_00000001415B16D0(pArg1, &tLocal14);
            if (pLocal15)
            {
                pLocal15->Slot9(nLocal13 == nArg2 ? true : false);
                pLocal15->Slot10(nLocal13 == nArg2 ? true : false);
            }
        }
        pArg1->n168 = nArg2;
        sub_00000001406A1920(pArg1, pArg1->n168);
        if (sub_0000000140336790())
        {
            void* pLocal16 = nullptr;
            if (nLocal9 != -1)
            {
                void* pLocal17 = sub_00000001406A18C0(pArg1, pArg1->n168);
                for (int nLocal18 = nLocal9; nLocal18 >= 0 && !pLocal16; --nLocal18)
                {
                    pLocal16 = sub_00000001406A2CB0(pLocal17, nLocal18);
                }
            }
            if (pLocal16)
            {
                sub_00000001415E7330(pLocal16);
                return;
            }
            sub_00000001415B5F10(pArg1, nullptr);
            sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
        }
    }
}
