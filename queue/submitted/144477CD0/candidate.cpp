// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A7820;
struct Object_1443A7820_1;
struct Object_1443B2130;
struct Object_144475AC0;
struct Object_144477A30_1;
struct Object_14447A250_1;
struct Object_1444CFD00;
struct Object_1444E51D0;
struct Object_144477CD0;
struct Object_144477CD0_1;
struct Object_144477CD0_2;
struct Object_144477CD0_3;
struct Object_144477CD0_4;
struct Object_144477CD0_5;
struct Object_144477CD0_6;
struct Object_144477CD0_7;
struct Object_144477CD0
{
    char _unk0x00[0x12150];
    unsigned char n12150;               // 0x12150
    char _unk0x12151[0x16CBF];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x459F];
    unsigned char n2D3B0;               // 0x2D3B0
    char _unk0x2D3B1[0x85A63];
    int nB2E14;                         // 0xB2E14
    char _unk0xB2E18[0x1C];
    int nB2E34;                         // 0xB2E34
    char _unk0xB2E38[0x987C];
    int nBC6B4;                         // 0xBC6B4
    char _unk0xBC6B8[0x8];
    int nBC6C0;                         // 0xBC6C0
    int nBC6C4;                         // 0xBC6C4
    char _unk0xBC6C8[0x14];
    unsigned char nBC6DC;               // 0xBC6DC
};
struct Object_144477CD0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x34];
    int n44;                            // 0x44
    char _unk0x48[0xC];
    int n54;                            // 0x54
    char _unk0x58[0x3C];
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_144477CD0_3
{
    void* _unk0x00[14];
};
struct Object_144477CD0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x167];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    char _unk0x170[0x10];
    int n180;                           // 0x180
    int n184;                           // 0x184
    char _unk0x188[0x58];
    Object_144477CD0_3 a1E0[3];
    int n330;                           // 0x330
    char _unk0x334[0x41F0];
    int n4524;                          // 0x4524
    char _unk0x4528[0x1C];
    int n4544;                          // 0x4544
    char _unk0x4548[0x30];
    Object_144477CD0_5* p4578;          // 0x4578
};
struct Object_144477CD0_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_144477CD0_6
{
    void* _unk0x00[26];
};
struct Object_144477CD0_5
{
    char _unk0x00[0x70];
    Object_144477CD0_6 a70[1];
};
struct Object_144477CD0_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_0000000149CB7850[];   // 0x0000000149CB7850
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001443A7820(Object_1443A7820*, int, int, int, int, int, int, Object_1443A7820_1*, int(*)(void*,void*,void*), void*);   // 0x00000001443A7820
void sub_00000001443B2130(Object_1443B2130*);   // 0x00000001443B2130
void sub_00000001443B88B0(void*, int, int, int, int);   // 0x00000001443B88B0
int sub_000000014446EE70(void*);   // 0x000000014446EE70
void* sub_000000014446EF00(void*);   // 0x000000014446EF00
int sub_0000000144472C60(Object_14447A250_1*, int, int);   // 0x0000000144472C60
int sub_0000000144472ED0(void*, int);   // 0x0000000144472ED0
int sub_0000000144473C00(void*);   // 0x0000000144473C00
void sub_0000000144473D20(void*, void*, unsigned char, unsigned char);   // 0x0000000144473D20
void sub_0000000144475AC0(Object_144475AC0*);   // 0x0000000144475AC0
void sub_0000000144477420(void*, int);   // 0x0000000144477420
void sub_0000000144477A30(Object_144477A30_1*);   // 0x0000000144477A30
void sub_0000000144477C60(void*);   // 0x0000000144477C60
void sub_00000001444CFD00(Object_1444CFD00*);   // 0x00000001444CFD00
void sub_00000001444DAD50(void*, void*, void*);   // 0x00000001444DAD50
void sub_00000001444E51D0(Object_1444E51D0*, int, int);   // 0x00000001444E51D0

// 0x0000000144477CD0
void sub_0000000144477CD0(Object_144477CD0* pArg1)
{
    Object_144477CD0_2* pLocal1 = (Object_144477CD0_2*)(&pArg1->n28E10);
    Object_144477CD0_1* pLocal2 = (Object_144477CD0_1*)(&pArg1->n2D3B0);
    void* pLocal3 = &pArg1->n12150;
    if (pLocal2->n44 == 2 && !pLocal2->n54 && ((pLocal2->n94 == 1 && !pLocal1->n4524) || (pLocal2->n94 == 2 && pArg1->nBC6B4)))
    {
        sub_00000001444DAD50(pArg1, &pLocal2->n98, &pLocal2->n9C);
        sub_0000000144472C60((Object_14447A250_1*)pArg1, pLocal2->n98, pLocal2->n9C);
    }
    if (!pLocal2->n44 && pLocal2->n54 == 1 && !pArg1->nB2E14 && pLocal2->n94 == 2 && pArg1->nBC6B4)
    {
        pLocal2->n98 = pLocal2->n08 * pArg1->nBC6C0 / pArg1->nBC6C4;
        pLocal2->n9C = pLocal2->n0C * pArg1->nBC6C0 / pArg1->nBC6C4;
        sub_0000000144472C60((Object_14447A250_1*)pArg1, pLocal2->n98, pLocal2->n9C);
        sub_0000000144477A30((Object_144477A30_1*)pArg1);
        sub_00000001444E51D0((Object_1444E51D0*)(&pArg1->nBC6DC), pLocal1->n168, pLocal1->n16C);
    }
    if (pLocal2->n44 == 2 && (!pArg1->nB2E14 || (sub_0000000144473C00(pArg1) && pArg1->nB2E34 != 1)))
    {
        sub_00000001444CFD00((Object_1444CFD00*)pArg1);
    }
    sub_0000000144477420(pLocal1, pLocal1->n330);
    if (sub_00000001443A7820((Object_1443A7820*)sub_000000014446EF00(pLocal1), pLocal1->n168, pLocal1->n16C, pLocal1->n180, pLocal1->n184, 160, pLocal1->n4544, 0, 0, 0))
    {
        sub_00000001442AECE0(&pLocal1->n00, 2, g_0000000149CB7850);
    }
    sub_0000000144475AC0((Object_144475AC0*)pArg1);
    sub_0000000144477C60(pArg1);
    int nLocal4 = 1;
    for (; nLocal4 <= 3; ++nLocal4)
    {
        Object_144477CD0_4* pLocal5 = (Object_144477CD0_4*)(&pLocal1->a1E0[nLocal4 - 1]);
        int nLocal6 = sub_0000000144472ED0(pArg1, nLocal4);
        pLocal5->n00 = nLocal6;
        if (nLocal6 != -1)
        {
            Object_144477CD0_7* pLocal7 = (Object_144477CD0_7*)(&pLocal1->p4578->a70[nLocal6]);
            pLocal5->p08 = pLocal7;
            sub_00000001443B88B0(&pLocal5->n10, pLocal7->n08, pLocal7->n0C, pLocal1->n168, pLocal1->n16C);
            if (sub_000000014446EE70(&pLocal5->n10))
            {
                sub_00000001443B2130((Object_1443B2130*)pLocal7);
            }
        }
        else
        {
            pLocal5->p08 = 0;
        }
    }
    sub_0000000144473D20(pLocal1, pLocal3, 1, 1);
}
