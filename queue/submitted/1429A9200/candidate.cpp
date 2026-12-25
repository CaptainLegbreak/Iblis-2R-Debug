// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14298BD30;
struct Object_14298BD30_2;
struct Object_14298BE20;
struct Object_14298BE20_1;
struct Object_14298C010;
struct Object_14298C010_1;
struct Object_1429CC930;
struct Object_1429CCB70;
struct Object_1429A9200;
struct Object_1429A9200_1;
struct Object_1429A9200_2;
struct Object_1429A9200_2;
struct Object_1429A9200_4;
struct Object_1429A9200
{
    char _unk0x00[0x15A8];
    float f15A8;                        // 0x15A8
    char _unk0x15AC[0x4D4];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x178];
    int n1C00;                          // 0x1C00
    char _unk0x1C04[0x4A];
    unsigned char n1C4E;                // 0x1C4E
};
struct Object_1429A9200_1
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x107];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x57];
    void* p2B0;                         // 0x2B0
};
struct Object_1429A9200_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1429A9200_4
{
    void* _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014298BD30(Object_14298BD30*, Object_14298BD30_2*);   // 0x000000014298BD30
bool sub_000000014298BE20(Object_14298BE20_1*, Object_14298BE20*);   // 0x000000014298BE20
void sub_000000014298C010(Object_14298C010*, Object_14298C010_1*);   // 0x000000014298C010
int sub_0000000142996220(int, float);   // 0x0000000142996220
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
void sub_00000001429CC730(void*, void*, void*, unsigned char);   // 0x00000001429CC730
void sub_00000001429CC930(Object_1429CC930*);   // 0x00000001429CC930
void sub_00000001429CCB70(Object_1429CCB70*, void*, void*, int, float, int, float);   // 0x00000001429CCB70

// 0x00000001429A9200
void sub_00000001429A9200(void* pArg1, int nArg2, int nArg3)
{
    Object_1429A9200* pLocal1 = (Object_1429A9200*)GImGui_00000001434F0E50;
    if (nArg2 != pLocal1->n1C00)
    {
        return;
    }
    if (pLocal1->n1C4E && !(nArg3 & 4))
    {
        return;
    }
    Object_1429A9200_1* pLocal2 = (Object_1429A9200_1*)pLocal1->p1A80;
    if (pLocal2->n150)
    {
        return;
    }
    float fLocal3 = nArg3 & 8 ? 0.0f : pLocal1->f15A8;
    Object_1429A9200_2 tLocal4;
    tLocal4 = *(Object_1429A9200_2*)pArg1;
    sub_000000014298BD30((Object_14298BD30*)(&tLocal4), (Object_14298BD30_2*)(&pLocal2->n258));
    if (nArg3 & 1)
    {
        float fLocal5 = 2.0f;
        float fLocal6 = 4.0f;
        void* pLocal7;
        sub_000000014298C010((Object_14298C010*)(&tLocal4), (Object_14298C010_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 4.0f, 4.0f));
        void* pLocal8 = &pLocal2->n258;
        unsigned char nLocal9 = (unsigned char)sub_000000014298BE20((Object_14298BE20_1*)pLocal8, (Object_14298BE20*)(&tLocal4));
        if (!nLocal9)
        {
            void* pLocal10 = pLocal2->p2B0;
            sub_00000001429CC730(pLocal10, tLocal4.p00, tLocal4.p08, 0);
        }
        void* pLocal11 = pLocal2->p2B0;
        int nLocal12 = sub_0000000142996220(44, 1.0f);
        void* pLocal14;
        void* pLocal15;
        void* pLocal13 = sub_000000014299FA20(&pLocal14, &tLocal4.p08, sub_00000001403D4670((Object_1403D4670*)(&pLocal15), 1.0f, 1.0f));
        Object_1429A9200_4 tLocal17;
        void* pLocal18;
        void* pLocal16 = sub_000000014299F9C0(&tLocal17, &tLocal4, sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 1.0f, 1.0f));
        sub_00000001429CCB70((Object_1429CCB70*)pLocal11, pLocal16, pLocal13, nLocal12, fLocal3, 15, 2.0f);
        if (!nLocal9)
        {
            sub_00000001429CC930((Object_1429CC930*)pLocal2->p2B0);
        }
    }
    if (nArg3 & 2)
    {
        void* pLocal19 = pLocal2->p2B0;
        int nLocal20 = sub_0000000142996220(44, 1.0f);
        sub_00000001429CCB70((Object_1429CCB70*)pLocal19, &tLocal4, &tLocal4.p08, nLocal20, fLocal3, -1, 1.0f);
    }
}
