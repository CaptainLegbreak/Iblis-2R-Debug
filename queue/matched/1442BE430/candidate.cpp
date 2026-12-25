// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BE430;
struct Object_1442BE430
{
    char _unk0x00[0x3788];
    void* p3788;                            // 0x3788
    void** p3790;                           // 0x3790
    void** p3798;                           // 0x3798
    void** p37A0;                           // 0x37A0
    void** p37A8;                           // 0x37A8
    void** p37B0;                           // 0x37B0
    void** p37B8;                           // 0x37B8
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001442BE430
void sub_00000001442BE430(Object_1442BE430* pArg1, int nArg2)
{
    sub_00000001442BA720(pArg1->p3788);
    pArg1->p3788 = nullptr;
    int nLocal1;
    if (pArg1->p3790)
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            sub_00000001442BA720(pArg1->p3790[nLocal1]);
            pArg1->p3790[nLocal1] = nullptr;
        }
        sub_00000001442BA720(pArg1->p3790);
        pArg1->p3790 = nullptr;
    }
    if (pArg1->p3798)
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            sub_00000001442BA720(pArg1->p3798[nLocal1]);
            pArg1->p3798[nLocal1] = nullptr;
        }
        sub_00000001442BA720(pArg1->p3798);
        pArg1->p3798 = nullptr;
    }
    if (pArg1->p37A0)
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            sub_00000001442BA720(pArg1->p37A0[nLocal1]);
            pArg1->p37A0[nLocal1] = nullptr;
        }
        sub_00000001442BA720(pArg1->p37A0);
        pArg1->p37A0 = nullptr;
    }
    if (pArg1->p37A8)
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            sub_00000001442BA720(pArg1->p37A8[nLocal1]);
            pArg1->p37A8[nLocal1] = nullptr;
        }
        sub_00000001442BA720(pArg1->p37A8);
        pArg1->p37A8 = nullptr;
    }
    if (pArg1->p37B0)
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            sub_00000001442BA720(pArg1->p37B0[nLocal1]);
            pArg1->p37B0[nLocal1] = nullptr;
        }
        sub_00000001442BA720(pArg1->p37B0);
        pArg1->p37B0 = nullptr;
    }
    if (pArg1->p37B8)
    {
        nLocal1 = 0;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            sub_00000001442BA720(pArg1->p37B8[nLocal1]);
            pArg1->p37B8[nLocal1] = nullptr;
        }
        sub_00000001442BA720(pArg1->p37B8);
        pArg1->p37B8 = nullptr;
    }
}
