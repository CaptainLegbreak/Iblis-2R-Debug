// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImVec2;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_1405D9C30;
struct Object_14087AE00;
struct Object_14299E300_1;
struct Object_1429C2440;
struct Object_1429C32A0;
struct Object_1429C32A0_1;
struct Object_1429C32A0_2;
struct Object_1429C37B0;
struct Object_1429C37B0_2;
struct Object_1429C6FE0_1;
struct Object_1429CCB70;
struct Object_1429C3C00;
struct Object_1429C3C00_1;
struct Object_1429C3C00_2;
struct Object_1429C3C00_3;
struct Object_1429C3C00_4;
struct Object_1429C3C00_5;
struct Object_1429C3C00_6;
struct Object_1429C3C00_7;
struct Object_1429C3C00_8;
struct Object_1429C3C00_9;
struct Object_1429C3C00_10;
struct Object_1429C3C00_11;
struct Object_1429C3C00_12;
struct Object_1429C3C00
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x1C];
    void* p40;                          // 0x40
};
struct Object_1429C3C00_1
{
    void* _unk0x00[2];
};
struct Object_1429C3C00_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x66];
    unsigned char n7F;                  // 0x7F
};
struct Object_1429C3C00_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
};
struct Object_1429C3C00_4
{
    char _unk0x00[0x12C];
    unsigned char n12C;                 // 0x12C
    char _unk0x12D[0x3];
};
struct Object_1429C3C00_5
{
    long long a00[3];
};
struct Object_1429C3C00_6
{
    long long _unk0x00[1];
};
struct Object_1429C3C00_7
{
    void* p00;                          // 0x00
};
struct Object_1429C3C00_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1429C3C00_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_1429C3C00_10
{
    long long a00[4];
};
struct Object_1429C3C00_11
{
    union { Object_1429C3C00_6 t00; struct { float f00, f04; }; };
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    int n10;                            // 0x10
};
struct Object_1429C3C00_12
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};

struct ImDrawList
{
    void AddPolyline(ImVec2 const*, int, unsigned int, bool, float);   // 0x00000001429CD880
    void* _unk0x00[1];
};
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern unsigned char g_0000000149A4C8B0;   // 0x0000000149A4C8B0
extern unsigned char g_0000000149A4C8B1;   // 0x0000000149A4C8B1
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* sub_00000001405D94D0(void*, int, float);   // 0x00000001405D94D0
int sub_00000001405D9C30(Object_1405D9C30*);   // 0x00000001405D9C30
void* sub_000000014087AE00(Object_14087AE00*);   // 0x000000014087AE00
float TextColored(void*, void*, ...);   // 0x000000014294E3C0
float TextDisabled(void*, ...);   // 0x000000014294E460
float BulletText(void*, ...);   // 0x000000014294E920
bool TreeNode_142959600(void*, void*, ...);   // 0x0000000142959600
void sub_0000000142959A60();   // 0x0000000142959A60
namespace ImGui { 
bool Selectable(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
}
void* sub_0000000142994E60();   // 0x0000000142994E60
void sub_0000000142996790(float, float);   // 0x0000000142996790
bool sub_0000000142999650(int);   // 0x0000000142999650
bool sub_000000014299E300(Object_14299E300_1*);   // 0x000000014299E300
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_00000001429C2440(Object_1429C2440*, int);   // 0x00000001429C2440
void* sub_00000001429C2FC0(void*);   // 0x00000001429C2FC0
float sub_00000001429C32A0(Object_1429C32A0*, Object_1429C32A0_1*, Object_1429C32A0_2*);   // 0x00000001429C32A0
void sub_00000001429C37B0(void*, Object_1429C37B0*, Object_1429C37B0_2*, unsigned int, unsigned char, unsigned char);   // 0x00000001429C37B0
void* sub_00000001429C6560(void*);   // 0x00000001429C6560
void* sub_00000001429C6FE0(Object_1429C6FE0_1*);   // 0x00000001429C6FE0
void sub_00000001429CCB70(Object_1429CCB70*, void*, void*, int, float, int, float);   // 0x00000001429CCB70
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0

// 0x00000001429C3C00
void sub_00000001429C3C00(Object_1429C3C00_2* pArg1, Object_1429C3C00* pArg2, void* pArg3)
{
    unsigned char nLocal1 = (unsigned char)TreeNode_142959600(pArg2, (void*)"%s: '%s' %d vtx, %d indices, %d cmds", pArg3, pArg2->p40 ? (void*)pArg2->p40 : (void*)gszEmptyAssertText, pArg2->n20, pArg2->n10, pArg2->n00);
    if (pArg2 == sub_0000000142994E60())
    {
        sub_0000000142996790(0.0f, -1.0f);
        Object_1429C3C00_1 tLocal2;
        TextColored(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal2), 1.0f, 0.400000006f, 0.400000006f, 1.0f), (void*)"CURRENTLY APPENDING");
        if (nLocal1)
        {
            sub_0000000142959A60();
        }
        return;
    }
    Object_1429C3C00_12* pLocal3 = (Object_1429C3C00_12*)sub_00000001429C2FC0(pArg1);
    if (pArg1 && sub_0000000142999650(0))
    {
        void* pLocal4;
        sub_00000001429CCB70((Object_1429CCB70*)pLocal3, &pArg1->n10, sub_000000014299F9C0(&pLocal4, &pArg1->n10, &pArg1->n18), -0xFF0001, 0.0f, 15, 1.0f);
    }
    if (!nLocal1)
    {
        return;
    }
    if (pArg1 && !pArg1->n7F)
    {
        TextDisabled((void*)"Warning: owning Window is inactive. This DrawList is not being rendered!");
    }
    unsigned int nLocal5 = 0;
    Object_1429C3C00_3* pLocal6 = (Object_1429C3C00_3*)sub_00000001429C6560(&pArg2->n00);
    for (; pLocal6 < sub_00000001429C6FE0((Object_1429C6FE0_1*)(&pArg2->n00)); nLocal5 += pLocal6->n20, pLocal6 = (Object_1429C3C00_3*)(&pLocal6->n38))
    {
        if (!pLocal6->p28 && !pLocal6->n20)
        {
            continue;
        }
        if (pLocal6->p28)
        {
            BulletText((void*)"Callback %p, user_data %p", pLocal6->p28, pLocal6->p30);
            continue;
        }
        void* pLocal7 = pArg2->n10 > 0 ? pArg2->p18 : 0;
        Object_1429C3C00_4 tLocal8;
        sub_0000000142A0F8C0((unsigned char*)(&tLocal8), 300, (void*)"DrawCmd:%5d triangles, Tex 0x%p, ClipRect (%4.0f,%4.0f)-(%4.0f,%4.0f)", pLocal6->n20 / 3, pLocal6->p10, (double)pLocal6->f00, (double)pLocal6->f04, (double)pLocal6->f08, (double)pLocal6->f0C);
        unsigned char nLocal9 = (unsigned char)TreeNode_142959600((void*)((long long)((char*)pLocal6 - (char*)sub_00000001429C6560(&pArg2->n00)) / 56), (void*)"%s", &tLocal8);
        if (sub_0000000142999650(0) && (g_0000000149A4C8B0 || g_0000000149A4C8B1) && pLocal3)
        {
            sub_00000001429C37B0(pArg1, (Object_1429C37B0*)pArg2, (Object_1429C37B0_2*)pLocal6, nLocal5, g_0000000149A4C8B0, g_0000000149A4C8B1);
        }
        if (!nLocal9)
        {
            continue;
        }
        float fLocal10 = 0.0f;
        unsigned int nLocal11 = nLocal5;
        for (; nLocal11 < nLocal5 + pLocal6->n20; nLocal11 += 3)
        {
            Object_1429C3C00_5 tLocal12;
            VectorConstructorIterator((long long)(&tLocal12), 8, 3, (void(*)(void*))sub_000000014087AE00);
            int nLocal13 = 0;
            for (; nLocal13 < 3; ++nLocal13)
            {
                void* pLocal14 = &pArg2->n20;
                *(Object_1429C3C00_6*)&tLocal12.a00[nLocal13] = *(Object_1429C3C00_6*)&((Object_1429C3C00_7*)sub_00000001429C2440((Object_1429C2440*)pLocal14, pLocal7 ? ((unsigned short*)pLocal7)[nLocal11 + nLocal13] : nLocal11 + nLocal13))->p00;
            }
            fLocal10 += sub_00000001429C32A0((Object_1429C32A0*)(&((Object_1429C3C00_8*)(&tLocal12.a00[0]))->n00), (Object_1429C32A0_1*)(&tLocal12.a00[1]), (Object_1429C32A0_2*)(&tLocal12.a00[2]));
        }
        sub_0000000142A0F8C0((unsigned char*)(&tLocal8), 300, (void*)"Mesh: ElemCount: %d, VtxOffset: +%d, IdxOffset: +%d, Area: ~%0.f px", pLocal6->n20, pLocal6->n18, pLocal6->n1C, (double)fLocal10);
        void* pLocal15;
        ImGui::Selectable((char const*)(&tLocal8), 0, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal15), 0.0f, 0.0f));
        if (sub_0000000142999650(0) && pLocal3)
        {
            sub_00000001429C37B0(pArg1, (Object_1429C37B0*)pArg2, (Object_1429C37B0_2*)pLocal6, nLocal5, 1, 0);
        }
        Object_1429C3C00_9 tLocal16;
        sub_00000001405D94D0(&tLocal16, pLocal6->n20 / 3, -1.0f);
        while (sub_000000014299E300((Object_14299E300_1*)(&tLocal16)))
        {
            int nLocal17 = tLocal16.n00;
            int nLocal18 = nLocal5 + tLocal16.n00 * 3;
            for (; nLocal17 < tLocal16.n04; ++nLocal17)
            {
                char* pLocal19 = (char*)(&tLocal8);
                char* pLocal20 = (char*)(&tLocal8.n12C);
                Object_1429C3C00_10 tLocal21;
                VectorConstructorIterator((long long)(&tLocal21), 8, 3, (void(*)(void*))sub_000000014087AE00);
                int nLocal22 = 0;
                for (; nLocal22 < 3; ++nLocal22, ++nLocal18)
                {
                    void* pLocal23 = &pArg2->n20;
                    Object_1429C3C00_11* pLocal24 = (Object_1429C3C00_11*)sub_00000001429C2440((Object_1429C2440*)pLocal23, pLocal7 ? ((unsigned short*)pLocal7)[nLocal18] : nLocal18);
                    *(Object_1429C3C00_6*)&tLocal21.a00[nLocal22] = pLocal24->t00;
                    pLocal19 += sub_0000000142A0F8C0((unsigned char*)pLocal19, pLocal20 - pLocal19, (void*)"%s %04d: pos (%8.2f,%8.2f), uv (%.6f,%.6f), col %08X\n", !nLocal22 ? (void*)"Vert:" : (void*)"     ", nLocal18, (double)pLocal24->f00, (double)pLocal24->f04, (double)pLocal24->f08, (double)pLocal24->f0C, pLocal24->n10);
                }
                void* pLocal27;
                ImGui::Selectable((char const*)(&tLocal8), 0, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal27), 0.0f, 0.0f));
                if (pLocal3 && sub_0000000142999650(0))
                {
                    int nLocal28 = pLocal3->n30;
                    pLocal3->n30 &= 0xFFFFFFFE;
                    ((ImDrawList*)pLocal3)->AddPolyline((ImVec2 const*)(&tLocal21), 3, 0xFF00FFFF, 1, 1.0f);
                    pLocal3->n30 = nLocal28;
                }
            }
        }
        sub_0000000142959A60();
        sub_00000001405D9C30((Object_1405D9C30*)(&tLocal16));
    }
    sub_0000000142959A60();
}
