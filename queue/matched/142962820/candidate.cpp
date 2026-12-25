// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_14295E6B0;
struct Object_14295E6B0_1;
struct Object_1429649A0;
struct Object_1429649A0_1;
struct Object_1429649A0_5;
struct Object_14299A6C0_1;
struct Object_1429A4890_1;
struct Object_1429A4B20_1;
struct Object_142962820;
struct Object_142962820_1;
struct Object_142962820_2;
struct Object_142962820_3;
struct Object_142962820_4;
struct Object_142962820_5;
struct Object_142962820
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x28];
    float f100;                         // 0x100
    char _unk0x104[0xB4];
    int n1B8;                           // 0x1B8
};
struct Object_142962820_1
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
};
struct Object_142962820_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int _unk0x1C;
    float f20;                          // 0x20
    float f24;                          // 0x24
};
struct Object_142962820_3
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    char _unk0x44[0x44];
    unsigned char n88;                  // 0x88
};
struct Object_142962820_4
{
    void* p00;                          // 0x00
};
struct Object_142962820_5
{
    void* _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
void* sub_000000014295E6B0(void*, Object_14295E6B0*, Object_14295E6B0_1*);   // 0x000000014295E6B0
bool sub_00000001429649A0(Object_1429649A0_5*, int, Object_1429649A0*, Object_1429649A0_1*, int);   // 0x00000001429649A0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142996220(int, float);   // 0x0000000142996220
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A5160(void*, void*, float, float);   // 0x00000001429A5160
void sub_00000001429A8370(void*, void*, long long, void*, void*, void*, void*);   // 0x00000001429A8370
void sub_00000001429A8E40(void*, void*, int, unsigned char, float);   // 0x00000001429A8E40
void sub_00000001429A9200(void*, int, int);   // 0x00000001429A9200

// 0x0000000142962820
bool sub_0000000142962820(void* pArg1, Object_142962820_4* pArg2, int nArg3)
{
    Object_142962820* pLocal1 = (Object_142962820*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return false;
    }
    Object_142962820_1* pLocal2 = (Object_142962820_1*)GImGui_00000001434F0E50;
    Object_142962820_3* pLocal3 = (Object_142962820_3*)(&pLocal2->n1568);
    int nLocal4 = sub_00000001429A1930((ImGuiWindow*)pLocal1, (char const*)pArg1, 0);
    Object_142962820_2 tLocal5;
    sub_000000014299A6C0((Object_14299A6C0_1*)(&tLocal5.f20), pArg1, 0, 1, -1.0f);
    tLocal5.p00 = pLocal1->pD0;
    if (nArg3 & 0x800 && pLocal1->f100 > pLocal3->f3C)
    {
        *(float*)&*(int*)((char*)&tLocal5 + 4) = *(float*)&*(int*)((char*)&tLocal5 + 4) + (pLocal1->f100 - pLocal3->f3C);
    }
    void* pLocal6;
    sub_00000001429A5160(&pLocal6, pArg2->p00, tLocal5.f20 + pLocal3->f38 * 2.0f, tLocal5.f24 + pLocal3->f3C * 2.0f);
    void* pLocal7;
    sub_000000014298B1B0(&tLocal5.p08, &tLocal5, sub_000000014295E650(&pLocal7, (Object_14295E650*)(&tLocal5), (Object_14295E650_1*)(&pLocal6)));
    sub_00000001429A4890((Object_1429A4890_1*)(&pLocal6), pLocal3->f3C);
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal5.p08), nLocal4, 0))
    {
        return false;
    }
    if (pLocal1->n1B8 & 2)
    {
        nArg3 |= 1;
    }
    unsigned char nLocal9;
    unsigned char nLocal10;
    unsigned char nLocal8 = (unsigned char)sub_00000001429649A0((Object_1429649A0_5*)(&tLocal5.p08), nLocal4, (Object_1429649A0*)(&nLocal9), (Object_1429649A0_1*)(&nLocal10), nArg3);
    tLocal5.n18 = sub_0000000142996220(nLocal10 && nLocal9 ? 23 : (nLocal9 ? 22 : 21), 1.0f);
    sub_00000001429A9200(&tLocal5.p08, nLocal4, 1);
    sub_00000001429A8E40(tLocal5.p08, tLocal5.p10, tLocal5.n18, 1, pLocal3->f40);
    void* pLocal12;
    void* pLocal11 = sub_000000014295E6B0(&pLocal12, (Object_14295E6B0*)(&tLocal5.p10), (Object_14295E6B0_1*)(&pLocal3->f38));
    Object_142962820_5 tLocal14;
    void* pLocal13 = sub_000000014295E650(&tLocal14, (Object_14295E650*)(&tLocal5.p08), (Object_14295E650_1*)(&pLocal3->f38));
    sub_00000001429A8370(pLocal13, pLocal11, (long long)pArg1, 0, &tLocal5.f20, &pLocal3->n88, &tLocal5.p08);
    do
    {
    } while (false);
    return *(bool*)&nLocal8;
}
