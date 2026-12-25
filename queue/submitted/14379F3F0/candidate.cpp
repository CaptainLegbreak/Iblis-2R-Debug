// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379F3F0;
struct Object_14379F8C0_1;
struct Object_1437A1C00;
struct Object_14379F3F0
{
    void* p00;                              // 0x00
};
struct Object_14379F8C0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x18];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    void** p78;                             // 0x78
    unsigned int n80;                       // 0x80
    char _unk0x84[0xC];
    unsigned int n90;                       // 0x90
    unsigned int n94;                       // 0x94
};
struct Object_1437A1C00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
};

void sub_000000014379F8C0(Object_14379F8C0_1*);   // 0x000000014379F8C0
void sub_00000001437A0130(void*);   // 0x00000001437A0130
void sub_00000001437A0220(void*, void*);   // 0x00000001437A0220
int sub_00000001437A1C00(Object_1437A1C00*);   // 0x00000001437A1C00
void sub_00000001437A1C20(void*, void*);   // 0x00000001437A1C20
bool sub_00000001437A1C80(void*);   // 0x00000001437A1C80
bool sub_00000001437A1CD0(void*, int, void*);   // 0x00000001437A1CD0
void* sub_00000001437A1D30(void*, int);   // 0x00000001437A1D30
void* sub_00000001437A1D50(void*, void*, void*);   // 0x00000001437A1D50

// 0x000000014379F3F0
void* sub_000000014379F3F0(Object_14379F8C0_1* pArg1, void* pArg2)
{
    Object_1437A1C00* pLocal1 = nullptr;
    Object_14379F3F0* pLocal2 = (Object_14379F3F0*)(&pArg1->n38);
    Object_14379F3F0* pLocal3 = pLocal2;
    for (Object_14379F3F0* pLocal4 = pLocal2 + 8; pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14379F3F0* pLocal5 = pLocal3;
        if (pLocal5->p00 && sub_00000001437A1CD0(pLocal5->p00, pArg1->n08 * pArg1->n0C, pArg2))
        {
            pLocal1 = (Object_1437A1C00*)sub_00000001437A1D30(pLocal5->p00, pArg1->n08 * pArg1->n0C);
            if (pLocal1->n20 == sub_00000001437A1C00(pLocal1) - 1)
                pLocal5->p00 = nullptr;
        }
    }
    if (!pLocal1)
    {
        void** pLocal6 = (void**)sub_00000001437A1D50(pArg1->p78, &pArg1->p78[(unsigned long long)pArg1->n80], pArg2);
        if (pLocal6 == &pArg1->p78[(unsigned long long)pArg1->n80] || !sub_00000001437A1CD0(*pLocal6, pArg1->n08 * pArg1->n0C, pArg2))
            --pLocal6;
        pLocal1 = (Object_1437A1C00*)sub_00000001437A1D30(*pLocal6, pArg1->n08 * pArg1->n0C);
    }
    sub_00000001437A1C20(pLocal1, pArg2);
    if (!sub_00000001437A1C80(pLocal1))
        return pLocal1;
    sub_00000001437A0130(&pLocal1->n00);
    sub_00000001437A0220(&pArg1->n28, &pLocal1->n00);
    ++pArg1->n90;
    if (pArg1->n90 > pArg1->n94)
        sub_000000014379F8C0(pArg1);
    return nullptr;
}
