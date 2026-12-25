// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444AD680;
struct Object_1444AFD10;
struct Object_1444AFD10_2;
struct Object_1444AFD10_3;
struct Object_1444AFDD0;
struct Object_1444AFDD0_1;
struct Object_1444AFDD0_2;
struct Object_1444AFDD0_3;
struct Object_1444AFDD0_4;
struct Object_1444AFDD0_4
{
    char _unk0x00[0x10];
};
struct Object_1444AFDD0_3
{
    char _unk0x00[0x4];
    char c04;                               // 0x04
};
struct Object_1444AFDD0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1444AFDD0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1444AFDD0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x462B];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0x110];
    void* p2D550;                           // 0x2D550
    char _unk0x2D558[0x4058];
    int n315B0;                             // 0x315B0
    int n315B4;                             // 0x315B4
    char _unk0x315B8[0x80DE8];
    int nB23A0;                             // 0xB23A0
    char _unk0xB23A4[0x4];
    void* pB23A8;                           // 0xB23A8
    int anB23B0[1];                         // 0xB23B0
};
struct Object_1444AFD10_3
{
    char _unk0x00[0x6150];
    unsigned char n6150;                    // 0x6150
    char _unk0x6151[0x297];
    int n63E8;                              // 0x63E8
    int n63EC;                              // 0x63EC
    char _unk0x63F0[0xD0];
    unsigned char n64C0;                    // 0x64C0
    char _unk0x64C1[0x413];
    int n68D4;                              // 0x68D4
};
struct Object_1444AFD10_2
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    char _unk0x368[0xD8];
    void* p440;                             // 0x440
    char _unk0x448[0xCA0];
    unsigned char n10E8;                    // 0x10E8
};
struct Object_1444AFD10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x18F];
    Object_1444AFDD0_4 t190;                // 0x190
    char _unk0x1A0[0x8];
    Object_1444AFDD0_3** p1A8;              // 0x1A8
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
extern char g_0000000149CB9D20[];   // 0x0000000149CB9D20
extern char g_0000000149CB9DC0[];   // 0x0000000149CB9DC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443C5E20(void*, void*, int, int);   // 0x00000001443C5E20
void sub_000000014446C6F0(void*, void*);   // 0x000000014446C6F0
void* sub_00000001444AD220(void*);   // 0x00000001444AD220
void sub_00000001444AD2C0(void*, int, int);   // 0x00000001444AD2C0
void sub_00000001444AD3A0(void*, void*, int, int, int, int, int, int);   // 0x00000001444AD3A0
int sub_00000001444AD680(Object_1444AD680*, unsigned char*, unsigned char, int, int);   // 0x00000001444AD680
void sub_00000001444AE180(void*, void*, int, int);   // 0x00000001444AE180
void sub_00000001444AFD10(Object_1444AFD10_2*, Object_1444AFD10_3*, Object_1444AFD10*, int, int);   // 0x00000001444AFD10

// 0x00000001444AFDD0
void sub_00000001444AFDD0(Object_1444AFDD0* pArg1, Object_1444AFDD0_4* pArg2, Object_1444AFD10_3* pArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    Object_1444AFD10_2* pLocal1 = (Object_1444AFD10_2*)(&pArg1->n28E10);
    Object_1444AFD10* pLocal2 = (Object_1444AFD10*)(&pArg3->n6150);
    int nLocal3 = g_0000000148A32900[(unsigned long long)(unsigned int)nArg6];
    int nLocal4 = g_0000000148A32910[(unsigned long long)(unsigned int)nArg6];
    Object_1444AFDD0_1* pLocal5 = (Object_1444AFDD0_1*)(&pLocal1->n10E8);
    Object_1444AFDD0_2* pLocal6 = (Object_1444AFDD0_2*)(&pArg3->n64C0);
    sub_00000001444AD2C0(pLocal2, nArg4, nArg5);
    sub_00000001444AFD10(pLocal1, pArg3, pLocal2, nArg4, nArg5);
    Object_1444AFDD0_3* pLocal7 = pLocal2->p1A8[0];
    sub_00000001443C5E20(&pLocal2->n00, sub_00000001444AD220(pLocal1), nArg4, nArg5);
    pLocal6->n08 = -((nArg4 + nLocal4) * 8 + 4);
    pLocal6->n00 = -((nArg5 + nLocal3) * 8 + 4);
    pLocal6->n0C = (pLocal1->n35C - nArg4) * 8 + 4;
    pLocal6->n04 = (pLocal1->n364 - nArg5) * 8 + 4;
    (void)(!(nArg5 & nLocal3 - 1) && !(nArg4 & nLocal4 - 1) || (_wassert((wchar_t const*)g_0000000149CB9DC0, (wchar_t const*)g_0000000149CB9D20, 206), 0));
    sub_00000001444AD3A0(pLocal2, pArg2, nArg4, nLocal4, nArg5, nLocal3, pLocal1->n35C, pLocal1->n364);
    sub_00000001444AE180(pArg3, pArg1->p2D550, nArg4, nArg5);
    pArg3->n63E8 = pArg1->n315B4;
    pArg3->n63EC = pArg1->n315B0;
    if (pLocal5->n00)
    {
        if (pArg1->n2D43C != 1 && pArg1->n2D43C != 5 && pArg1->n2D43C != 4)
        {
            void* pLocal8 = pLocal5->n01 ? pArg1->pB23A8 : pLocal1->p440;
            pLocal7->c04 = sub_00000001444AD680((Object_1444AD680*)pLocal1, (unsigned char*)pLocal8, nArg6, nArg4, nArg5);
        }
        sub_000000014446C6F0(pArg1, pArg3);
        pArg3->n68D4 = pArg1->anB23B0[pLocal7->c04];
    }
    else
    {
        pLocal7->c04 = 0;
        pArg3->n68D4 = pArg1->nB23A0;
    }
    pLocal2->t190 = *pArg2;
}
