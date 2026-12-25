// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379F8C0;
struct Object_14379F8C0_1;
struct Object_14379F8C0_2;
struct Object_14379F8C0_3;
struct Object_14379F8C0_4;
struct Object_14379F8C0_4
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14379F8C0_3
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_14379F8C0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_14379F8C0_1
{
    Object_14379F8C0_4* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x18];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    void** p78;                             // 0x78
    unsigned int n80;                       // 0x80
    unsigned int n84;                       // 0x84
    char _unk0x88[0x8];
    unsigned int n90;                       // 0x90
    unsigned int n94;                       // 0x94
};
struct Object_14379F8C0
{
    void* p00;                              // 0x00
};

void sub_000000014379F840(void*, void*);   // 0x000000014379F840
void* sub_00000001437A01D0(void*);   // 0x00000001437A01D0
void sub_00000001437A1620(void*, void*);   // 0x00000001437A1620
bool sub_00000001437A1C80(void*);   // 0x00000001437A1C80
void* sub_00000001437A1D30(void*, int);   // 0x00000001437A1D30
int sub_00000001437A1DF0(int, int);   // 0x00000001437A1DF0

// 0x000000014379F8C0
void sub_000000014379F8C0(Object_14379F8C0_1* pArg1)
{
    int nLocal1 = 0;
    Object_14379F8C0* pLocal2 = (Object_14379F8C0*)(&pArg1->n38);
    Object_14379F8C0* pLocal3 = pLocal2;
    for (Object_14379F8C0* pLocal4 = pLocal2 + 8; pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14379F8C0* pLocal5 = pLocal3;
        if (pLocal5->p00)
        {
            Object_14379F8C0_2* pLocal6 = (Object_14379F8C0_2*)sub_00000001437A1D30(pLocal5->p00, pArg1->n08 * pArg1->n0C);
            if (sub_00000001437A1C80(pLocal6))
                pLocal5->p00 = nullptr;
            else
            {
                pLocal6->n24 = 1;
                ++nLocal1;
            }
        }
    }
    sub_00000001437A1620(&pArg1->n38, &pArg1->p78);
    int nLocal7 = 0;
    for (unsigned int nLocal8 = 0; nLocal8 < pArg1->n80; ++nLocal8)
    {
        Object_14379F8C0_3* pLocal9 = (Object_14379F8C0_3*)sub_00000001437A1D30(pArg1->p78[(unsigned long long)nLocal8], pArg1->n08 * pArg1->n0C);
        if (sub_00000001437A1C80(pLocal9))
        {
            pLocal9->n24 = 0;
            pArg1->p78[(unsigned long long)nLocal8] = nullptr;
        }
        else
            ++nLocal7;
    }
    unsigned int nLocal10 = sub_00000001437A1DF0(nLocal7 + nLocal1, 8);
    void** pLocal11 = (void**)pArg1->p00->Slot1((void*)((unsigned long long)nLocal10 << 3), 16);
    void** pLocal12 = pLocal11;
    void** pLocal13 = pArg1->p78;
    void** pLocal14 = &pArg1->p78[(unsigned long long)pArg1->n80];
    void** pLocal15 = (void**)(&pArg1->n38);
    void** pLocal16 = (void**)(&pArg1->p78);
    while (pLocal15 != pLocal16 && !*pLocal15)
    {
        ++pLocal15;
    }
    while (pLocal13 != pLocal14 || pLocal15 != pLocal16)
    {
        while (pLocal13 != pLocal14 && !*pLocal13)
        {
            ++pLocal13;
        }
        if (pLocal15 != pLocal16 && pLocal13 != pLocal14)
        {
            if (*pLocal15 < *pLocal13)
            {
                *pLocal12 = *pLocal15;
                *pLocal15 = nullptr;
                ++pLocal15;
            }
            else
            {
                *pLocal12 = *pLocal13;
                ++pLocal13;
            }
            ++pLocal12;
        }
        else if (pLocal15 == pLocal16)
        {
            while (pLocal13 < pLocal14)
            {
                *pLocal12 = *pLocal13;
                ++pLocal13;
                ++pLocal12;
                while (pLocal13 != pLocal14 && !*pLocal13)
                {
                    ++pLocal13;
                }
            }
        }
        else if (pLocal13 == pLocal14)
        {
            while (pLocal15 < pLocal16)
            {
                *pLocal12 = *pLocal15;
                *pLocal15 = nullptr;
                ++pLocal15;
                ++pLocal12;
            }
        }
    }
    if (pArg1->p78)
        pArg1->p00->Slot4(pArg1->p78);
    pArg1->p78 = pLocal11;
    pArg1->n80 = nLocal1 + nLocal7;
    pArg1->n84 = nLocal10;
    while (pArg1->n90 > pArg1->n94)
    {
        void* pLocal17 = sub_00000001437A01D0(&pArg1->n28);
        --pArg1->n90;
        sub_000000014379F840(pArg1, pLocal17);
    }
}
