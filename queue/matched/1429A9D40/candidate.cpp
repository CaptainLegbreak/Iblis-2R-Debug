// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14299DF80_1;
struct Object_1429B3FE0;
struct Object_1429B40E0;
struct Object_1429B40E0_2;
struct Object_1429C6520;
struct Object_1429C80A0;
struct Object_1429A9D40;
struct Object_1429A9D40_1;
struct Object_1429A9D40_2;
struct Object_1429A9D40_3;
struct Object_1429A9D40_4;
struct Object_1429A9D40
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    char _unk0x20[0x74];
    char n94;                           // 0x94
    char n95;                           // 0x95
    char _unk0x96[0x1];
    unsigned char n97;                  // 0x97
    char _unk0x98[0x48];
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    char _unk0xF0[0x1BC];
    int n2AC;                           // 0x2AC
};
struct Object_1429A9D40_1
{
    char _unk0x00[0x1A28];
    unsigned char n1A28;                // 0x1A28
    char _unk0x1A29[0xF];
    unsigned char n1A38;                // 0x1A38
    char _unk0x1A39[0x2F];
    unsigned char n1A68;                // 0x1A68
    char _unk0x1A69[0x15CF];
    unsigned char n3038;                // 0x3038
};
struct Object_1429A9D40_2
{
    void* p00;                          // 0x00
};
struct Object_1429A9D40_3
{
    void* _unk0x00[2];
};
struct Object_1429A9D40_4
{
    long long _unk0x00[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014298B4C0(void*, unsigned char, void*);   // 0x000000014298B4C0
void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void sub_000000014299DF80(Object_14299DF80_1*, int, void*);   // 0x000000014299DF80
void* sub_00000001429A0F80(void*, void*, void*);   // 0x00000001429A0F80
void* sub_00000001429A3BF0(int);   // 0x00000001429A3BF0
void sub_00000001429B3FE0(Object_1429B3FE0*, int, unsigned char);   // 0x00000001429B3FE0
void sub_00000001429B40E0(Object_1429B40E0*, Object_1429B40E0_2*);   // 0x00000001429B40E0
int sub_00000001429C7520(Object_1429C6520*, unsigned long long);   // 0x00000001429C7520
void sub_00000001429C7CE0(void*, void*);   // 0x00000001429C7CE0
void sub_00000001429C80A0(Object_1429C80A0*, void*);   // 0x00000001429C80A0

// 0x00000001429A9D40
void* sub_00000001429A9D40(void* pArg1, int nArg2)
{
    Object_1429A9D40_1* pLocal2 = (Object_1429A9D40_1*)GImGui_00000001434F0E50;
    void* pLocal3 = sub_000000014299C2E0((void*)1016);
    unsigned char nLocal5;
    unsigned char nLocal4 = nLocal5;
    void* pLocal6 = sub_000000014298B4C0((void*)1016, nLocal4, pLocal3);
    Object_1429A9D40* pLocal1 = pLocal6 ? (Object_1429A9D40*)sub_00000001429A0F80(pLocal6, pLocal2, pArg1) : 0;
    pLocal1->n0C = nArg2;
    void* pLocal7 = &pLocal2->n1A68;
    sub_000000014299DF80((Object_14299DF80_1*)pLocal7, pLocal1->n08, pLocal1);
    Object_1429A9D40_3 tLocal9;
    void* pLocal8 = ((Object_1429A9D40_2*)sub_00000001403D4670((Object_1403D4670*)(&tLocal9), 60.0f, 60.0f))->p00;
    pLocal1->p10 = pLocal8;
    if (!(nArg2 & 256))
    {
        void* pLocal10 = sub_00000001429A3BF0(pLocal1->n08);
        if (pLocal10)
        {
            void* pLocal11 = &pLocal2->n3038;
            int nLocal12 = sub_00000001429C7520((Object_1429C6520*)pLocal11, (unsigned long long)pLocal10);
            pLocal1->n2AC = nLocal12;
            sub_00000001429B3FE0((Object_1429B3FE0*)pLocal1, 4, 0);
            sub_00000001429B40E0((Object_1429B40E0*)pLocal1, (Object_1429B40E0_2*)pLocal10);
        }
    }
    *(Object_1429A9D40_4*)&pLocal1->pE8 = *(Object_1429A9D40_4*)&pLocal1->p10;
    *(Object_1429A9D40_4*)&pLocal1->pE0 = *(Object_1429A9D40_4*)&pLocal1->pE8;
    if (nArg2 & 64)
    {
        pLocal1->n95 = 2;
        pLocal1->n94 = 2;
        pLocal1->n97 = 0;
    }
    else
    {
        if (0.0f >= pLocal1->f18)
        {
            pLocal1->n94 = 2;
        }
        if (0.0f >= pLocal1->f1C)
        {
            pLocal1->n95 = 2;
        }
        pLocal1->n97 = (unsigned int)(pLocal1->n94 > 0 || pLocal1->n95 > 0);
    }
    void* pLocal13 = &pLocal2->n1A38;
    sub_00000001429C7CE0(pLocal13, &pLocal1);
    if (nArg2 & 0x2000)
    {
        void* pLocal14 = &pLocal2->n1A28;
        sub_00000001429C80A0((Object_1429C80A0*)pLocal14, &pLocal1);
    }
    else
    {
        void* pLocal15 = &pLocal2->n1A28;
        sub_00000001429C7CE0(pLocal15, &pLocal1);
    }
    return pLocal1;
}
