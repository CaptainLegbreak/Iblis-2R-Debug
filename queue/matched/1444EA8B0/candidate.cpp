// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144472640;
struct Object_14447A250_1;
struct Object_1444EA8B0;
struct Object_1444EB6E0;
struct Object_1444EA8B0
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    char _unk0x120[0x15C];
    int n27C;                               // 0x27C
    int n280;                               // 0x280
    int n284;                               // 0x284
    int n288;                               // 0x288
    char _unk0x28C[0x6BC];
};
struct Object_1444EB6E0
{
    char _unk0x00[0x2D3B8];
    int n2D3B8;                             // 0x2D3B8
    int n2D3BC;                             // 0x2D3BC
    char _unk0x2D3C0[0x2F8];
    int n2D6B8;                             // 0x2D6B8
    int n2D6BC;                             // 0x2D6BC
    int n2D6C0;                             // 0x2D6C0
    char _unk0x2D6C4[0xC];
    int n2D6D0;                             // 0x2D6D0
    char _unk0x2D6D4[0x85744];
    int nB2E18;                             // 0xB2E18
    int nB2E1C;                             // 0xB2E1C
    int nB2E20;                             // 0xB2E20
    int nB2E24;                             // 0xB2E24
    int nB2E28;                             // 0xB2E28
    int nB2E2C;                             // 0xB2E2C
    int nB2E30;                             // 0xB2E30
    char _unk0xB2E34[0xF5C];
    Object_1444EA8B0 atB3D90[1];            // 0xB3D90
    char _unk0xB46D8[0x6618];
    int nBACF0;                             // 0xBACF0
    int anBACF4[1];                         // 0xBACF4
    char _unk0xBACF8[0x2C];
    int anBAD24[1];                         // 0xBAD24
    char _unk0xBAD28[0x2C];
    int anBAD54[1];                         // 0xBAD54
    char _unk0xBAD58[0x2C];
    int anBAD84[1];                         // 0xBAD84
    char _unk0xBAD88[0x4C];
    int nBADD4;                             // 0xBADD4
    char _unk0xBADD8[0x4];
    int nBADDC;                             // 0xBADDC
};

int sub_000000014446D450(int);   // 0x000000014446D450
int sub_0000000144472C60(Object_14447A250_1*, int, int);   // 0x0000000144472C60
int sub_0000000144473AF0(Object_144472640*, int);   // 0x0000000144473AF0
void sub_00000001444EAF10(int, int, int, int, void*, void*);   // 0x00000001444EAF10
void sub_00000001444EAFB0(void*);   // 0x00000001444EAFB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001444EB470(void*);   // 0x00000001444EB470
void sub_00000001444EB6E0(Object_1444EB6E0*);   // 0x00000001444EB6E0

// 0x00000001444EA8B0
int sub_00000001444EA8B0(Object_1444EB6E0* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_1444EA8B0* pLocal3 = nullptr;
    if (pArg1->nB2E20 > 1)
        pArg1->nBADDC = 1;
    pArg1->nBADD4 = 1;
    if (pArg1->nBACF0 == 3)
        sub_00000001444EAFB0(pArg1);
    else if (pArg1->nBACF0 == 0)
        sub_00000001444EB6E0(pArg1);
    else if (pArg1->nBACF0 == 2)
        sub_00000001444EB470(pArg1);
    else if (pArg1->nBACF0 == 1 && pArg1->n2D6D0 == 0)
    {
        pArg1->nB2E18 = pArg1->nB2E28;
        int nLocal4 = pArg1->nB2E18;
        sub_0000000144473AF0((Object_144472640*)pArg1, pArg1->anBACF4[nLocal4]);
        pArg1->n2D6B8 = pArg1->anBAD24[nLocal4];
        pArg1->n2D6BC = pArg1->anBAD54[nLocal4];
        pArg1->n2D6C0 = pArg1->anBAD84[nLocal4];
    }
    if (pArg1->nB2E18 == pArg1->nB2E2C)
        pArg1->nB2E30 = 0;
    pLocal3 = &pArg1->atB3D90[pArg1->nB2E18 * pArg1->nB2E24 + pArg1->nB2E1C];
    if (pArg1->nBACF0 != 1)
    {
        Object_1444EA8B0* pLocal5 = pLocal3;
        pLocal5->n118 = sub_000000014446D450(pLocal3->n27C);
        pLocal5->n11C = sub_000000014446D450(pLocal3->n280);
    }
    sub_00000001444EAF10(pArg1->n2D3B8, pArg1->n2D3BC, pLocal3->n284, pLocal3->n288, &nLocal1, &nLocal2);
    if (sub_0000000144472C60((Object_14447A250_1*)pArg1, nLocal1, nLocal2))
        return 8;
    return 0;
}
