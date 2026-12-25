// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144473440;
struct Object_144473440_1;
struct Object_144473440_2;
struct Object_144473440_3;
struct Object_144473440_4;
struct Object_144473440_5;
struct Object_144473FE0;
struct Object_144473440_5
{
    char _unk0x00[0x7F9C];
    int an7F9C[1];                          // 0x7F9C
    char _unk0x7FA0[0x20];
    int n7FC0;                              // 0x7FC0
};
struct Object_144473440_4
{
    char _unk0x00[0x10];
};
struct Object_144473440_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1CE];
    unsigned char an1CF[1];                 // 0x1CF
};
struct Object_144473440_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x940];
};
struct Object_144473440_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_144473440
{
    char _unk0x00[0x1A0];
    int an1A0[1];                           // 0x1A0
    char _unk0x1A4[0x18C];
    int n330;                               // 0x330
    char _unk0x334[0x4];
    int n338;                               // 0x338
    char _unk0x33C[0x423C];
    Object_144473440_1* p4578;              // 0x4578
};
struct Object_144473FE0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45E3];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x2C0];
    int n2D6B8;                             // 0x2D6B8
    int n2D6BC;                             // 0x2D6BC
    int n2D6C0;                             // 0x2D6C0
    int n2D6C4;                             // 0x2D6C4
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x847E4];
    int nB1EB4;                             // 0xB1EB4
    char _unk0xB1EB8[0x1E0];
    Object_144473440_4 atB2098[1];          // 0xB2098
    char _unk0xB20A8[0x9B4];
    unsigned char nB2A5C;                   // 0xB2A5C
    char _unk0xB2A5D[0x3BB];
    unsigned char nB2E18;                   // 0xB2E18
    char _unk0xB2E19[0x182F];
    Object_144473440_2 atB4648[1];          // 0xB4648
    char _unk0xB4F90[0x7718];
    int nBC6A8;                             // 0xBC6A8
};

void sub_000000014446EFE0(void*, void*, int);   // 0x000000014446EFE0
int sub_0000000144473C00(void*);   // 0x0000000144473C00
int sub_0000000144473C50(void*);   // 0x0000000144473C50
int sub_0000000144473FE0(Object_144473FE0*);   // 0x0000000144473FE0

// 0x0000000144473440
void sub_0000000144473440(Object_144473FE0* pArg1)
{
    Object_144473440* pLocal1 = (Object_144473440*)(&pArg1->n28E10);
    Object_144473440_1* pLocal2 = pLocal1->p4578;
    if (pLocal1->n338 == 0)
    {
        sub_000000014446EFE0(&pLocal2->n40, &pLocal1->an1A0[pArg1->n2D6BC], pLocal1->n330);
        sub_000000014446EFE0(&pLocal2->n40, &pLocal1->an1A0[pArg1->n2D6C0], pLocal1->n330);
    }
    else if (sub_0000000144473FE0(pArg1))
    {
        sub_000000014446EFE0(&pLocal2->n40, &pLocal1->an1A0[pArg1->n2D6C0], pLocal1->n330);
        int nLocal3 = pArg1->n2D6C0;
        pArg1->n2D6C0 = pArg1->n2D6BC;
        pArg1->n2D6BC = nLocal3;
        if (sub_0000000144473C00(pArg1))
        {
            pArg1->atB4648[0].n04 = pArg1->n2D6BC;
            pArg1->atB4648[0].n00 = pArg1->n2D6C0;
        }
    }
    else
    {
        if (pArg1->n2D6CC != 0)
        {
            int nLocal4 = pArg1->n2D6C0;
            if (pArg1->n2D3F4 == 2 && pArg1->nBC6A8 != 0)
            {
                Object_144473440_3* pLocal5 = (Object_144473440_3*)(&pArg1->nB2A5C);
                nLocal4 = pLocal5->an1CF[(unsigned long long)(unsigned int)pLocal5->n00];
            }
            sub_000000014446EFE0(&pLocal2->n40, &pLocal1->an1A0[nLocal4], pLocal1->n330);
            memcpy(&pArg1->atB2098[3], (const void*)(&pArg1->atB2098[0]), 16);
        }
        if (pArg1->n2D6C8 != 0)
        {
            sub_000000014446EFE0(&pLocal2->n40, &pLocal1->an1A0[pArg1->n2D6BC], pLocal1->n330);
            if (pArg1->nB1EB4 == 0)
                memcpy(&pArg1->atB2098[2], (const void*)(&pArg1->atB2098[0]), 16);
            else
                memcpy(&pArg1->atB2098[2], (const void*)(&pArg1->atB2098[3]), 16);
        }
    }
    if (pArg1->n2D6C4 != 0)
    {
        sub_000000014446EFE0(&pLocal2->n40, &pLocal1->an1A0[pArg1->n2D6B8], pLocal1->n330);
        if (pArg1->nB1EB4 == 0)
            memcpy(&pArg1->atB2098[1], (const void*)(&pArg1->atB2098[0]), 16);
    }
    if (sub_0000000144473C50(pArg1))
    {
        Object_144473440_5* pLocal6 = (Object_144473440_5*)(&pArg1->nB2E18);
        if (pLocal1->n338 == 0)
        {
            pLocal6->an7F9C[pArg1->n2D6B8] = pLocal6->n7FC0;
            pLocal6->an7F9C[pArg1->n2D6BC] = pLocal6->n7FC0;
            pLocal6->an7F9C[pArg1->n2D6C0] = pLocal6->n7FC0;
            return;
        }
        if (pArg1->n2D6C4 != 0)
            pLocal6->an7F9C[pArg1->n2D6B8] = pLocal6->n7FC0;
        if (pArg1->n2D6C8 != 0)
            pLocal6->an7F9C[pArg1->n2D6BC] = pLocal6->n7FC0;
        if (pArg1->n2D6CC != 0)
            pLocal6->an7F9C[pArg1->n2D6C0] = pLocal6->n7FC0;
    }
}
