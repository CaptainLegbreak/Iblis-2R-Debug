// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CE120;
struct Object_1444CE120_1;
struct Object_1444CE120_2;
struct Object_1444CF6C0_1;
struct Object_1444CE120_2
{
    char _unk0x00[0x8A4];
    int n8A4;                               // 0x8A4
    char _unk0x8A8[0xA0];
};
struct Object_1444CE120_1
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
    char _unk0x60[0xC];
    int n6C;                                // 0x6C
    char _unk0x70[0x18];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    int n90;                                // 0x90
};
struct Object_1444CE120
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x41E8];
    unsigned int n4524;                     // 0x4524
};
struct Object_1444CF6C0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45E7];
    int n2D3F8;                             // 0x2D3F8
    int n2D3FC;                             // 0x2D3FC
    char _unk0x2D400[0x3C];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0x849E8];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x387];
    int nB21B0;                             // 0xB21B0
    char _unk0xB21B4[0xC64];
    int nB2E18;                             // 0xB2E18
    int nB2E1C;                             // 0xB2E1C
    char _unk0xB2E20[0x4];
    int nB2E24;                             // 0xB2E24
    char _unk0xB2E28[0x4];
    int nB2E2C;                             // 0xB2E2C
    char _unk0xB2E30[0xF60];
    Object_1444CE120_2 atB3D90[1];          // 0xB3D90
    char _unk0xB46D8[0x6700];
    int nBADD8;                             // 0xBADD8
    char _unk0xBADDC[0x14];
    int nBADF0;                             // 0xBADF0
};

void sub_00000001444CA350(void*);   // 0x00000001444CA350
void sub_00000001444CF6C0(Object_1444CF6C0_1*, int);   // 0x00000001444CF6C0
int sub_00000001444D12B0(void*);   // 0x00000001444D12B0
int sub_00000001444D1300(void*);   // 0x00000001444D1300
int sub_00000001444D4270(void*);   // 0x00000001444D4270
int sub_00000001444D45F0(void*);   // 0x00000001444D45F0
void sub_00000001444EAC70(void*);   // 0x00000001444EAC70

// 0x00000001444CE120
void sub_00000001444CE120(Object_1444CF6C0_1* pArg1)
{
    Object_1444CE120* pLocal1 = (Object_1444CE120*)(&pArg1->n28E10);
    Object_1444CE120_1* pLocal2 = (Object_1444CE120_1*)(&pArg1->nB1E28);
    int nLocal3 = pLocal2->n90;
    int nLocal4 = pArg1->nB2E18 * pArg1->nB2E24 + pArg1->nB2E1C;
    if (pLocal1->n4524 == 0 || pArg1->nBADF0 & 1 || pArg1->n2D3F8 != 0 && !(pArg1->nBADD8 % pArg1->n2D3FC) && pArg1->nB2E18 == 0)
    {
        pLocal1->n338 = 0;
        pLocal2->n88 = 0;
        if (sub_00000001444D12B0(pArg1))
        {
            pArg1->atB3D90[nLocal4].n8A4 = 1;
            pArg1->nB21B0 &= -8;
        }
        else if (sub_00000001444D1300(pArg1))
        {
            if (pLocal1->n4524 > 0)
                sub_00000001444EAC70(pArg1);
            nLocal4 = pArg1->nB2E18 * pArg1->nB2E24 + pArg1->nB2E1C;
            pArg1->atB3D90[nLocal4].n8A4 = 1;
            pArg1->nB21B0 &= -8;
            nLocal3 = sub_00000001444D45F0(pArg1);
        }
    }
    else
    {
        pLocal1->n338 = 1;
        if (sub_00000001444D12B0(pArg1))
        {
            Object_1444CE120_2* pLocal5 = &pArg1->atB3D90[nLocal4];
            if (pArg1->nB2E18 == 0)
                pLocal5->n8A4 = 0;
            else
            {
                pLocal5->n8A4 = pArg1->atB3D90[pArg1->nB2E1C].n8A4;
                if (pLocal5->n8A4 != 0)
                    pArg1->nB21B0 &= -2;
            }
            pArg1->nB21B0 &= -5;
        }
        else if (sub_00000001444D1300(pArg1))
        {
            Object_1444CE120_2* pLocal6 = &pArg1->atB3D90[nLocal4];
            if (pArg1->nB2E18 == pArg1->nB2E2C)
                pLocal6->n8A4 = 0;
            else
                pLocal6->n8A4 = pArg1->atB3D90[pArg1->nB2E1C].n8A4;
            nLocal3 = sub_00000001444D4270(pArg1);
        }
    }
    if (pArg1->n2D43C == 3)
        sub_00000001444CA350(pArg1);
    sub_00000001444CF6C0(pArg1, nLocal3);
    pLocal2->n5C = 0x7FFFFFFF;
    pLocal2->n6C = 0x7FFFFFFF;
}
