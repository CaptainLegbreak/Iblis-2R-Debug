// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[16];
    char n10;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C380(D2AssertSite*, const char*, ...);   // 0x000000014040C380
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C380(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_1403E5490;
struct Object_1413AE770;
struct Object_141555C10;
struct Object_142F5AED0;
struct Object_142F5C480_1;
struct Object_142F5C4E0_1;
struct Object_142F62780;
struct Object_142F628E0;
struct Object_142F62930;
struct Object_142F62930_1;
struct Object_143034FF0;
struct Object_1430365C0;
struct Object_1430365C0_2;
struct Object_143036760;
struct Object_143036760_1;
struct Object_1430712C0_1;
struct Object_142F5B160;
struct Object_142F5B160_1;
struct Object_142F5B160_2;
struct Object_142F5B160_3;
struct Object_142F5B160_4;
struct Object_142F5B160_5;
struct Object_142F5B160_6;
struct Object_142F5B160_7;
struct Object_142F5B160_8;
struct Object_142F5B160_8;
struct Object_142F5B160_10;
struct Object_142F5B160_8;
struct Object_142F5B160_12;
struct Object_142F5B160_13;
struct Object_142F5B160_14;
struct Object_142F5B160_15;
struct Object_142F5B160_16;
struct Object_142F5B160_17;
struct Object_142F5B160_18;
struct Object_142F5B160_19;
struct Object_142F5B160_20;
struct Bits16_0_4 { unsigned short b : 4; };
struct Bits16_4_1 { unsigned short : 4; unsigned short b : 1; };
struct Bits16_5_1 { unsigned short : 5; unsigned short b : 1; };
struct Object_142F5B160
{
    void* _unk0x00[2];
};
struct Object_142F5B160_1
{
    char _unk0x00[0xD0];
    int nD0;                            // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x7];
    Object_142F5B160_14* pE0;           // 0xE0
    char _unk0xE8[0xB9];
    unsigned char n1A1;                 // 0x1A1
    char _unk0x1A2[0xBE];
    unsigned char n260;                 // 0x260
    char _unk0x261[0xF];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x1F];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                 // 0x2B0
    unsigned char n2B1;                 // 0x2B1
    char _unk0x2B2[0x11E];
    unsigned char n3D0;                 // 0x3D0
};
#pragma pack(push, 1)
struct Object_142F5B160_2
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    void* p64;                          // 0x64
    char _unk0x6C[0x18];
    unsigned char n84;                  // 0x84
};
#pragma pack(pop)
struct Object_142F5B160_3
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x37];
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    char _unk0x9C[0x4];
};
struct Object_142F5B160_4
{
    void* _unk0x00[2];
};
struct Object_142F5B160_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142F5B160_6
{
    char _unk0x00[0x54];
    int n54;                            // 0x54
    void* p58;                          // 0x58
    unsigned char n60;                  // 0x60
};
struct Object_142F5B160_7
{
    void* _unk0x00[2];
};
struct Object_142F5B160_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142F5B160_10
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_142F5B160_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};
struct Object_142F5B160_13
{
    void* _unk0x00[2];
};
struct Object_142F5B160_14
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
};
struct Object_142F5B160_15
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_142F5B160_16
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_142F5B160_17
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_142F5B160_18
{
    void* p00;                          // 0x00
};
struct Object_142F5B160_19
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
    unsigned short n1E;                 // 0x1E
};
struct Object_142F5B160_20
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000147B48878[];   // 0x0000000147B48878
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void sub_00000001403E5490(Object_1403E5490*, void*);   // 0x00000001403E5490
Object_142F5B160_8 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
bool sub_00000001408360C0(D2AssertSite*, const char*, const void*);   // 0x00000001408360C0
// iblis: differs the variables are handed on by their address
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_00000001413AE770(Object_1413AE770*);   // 0x00000001413AE770
void* sub_00000001414D4F00(void*);   // 0x00000001414D4F00
void* sub_00000001414D5B50(void*, void*);   // 0x00000001414D5B50
void* sub_000000014154A320(void*, void*);   // 0x000000014154A320
void* sub_000000014154AC60(void*);   // 0x000000014154AC60
void* sub_000000014154C350(void*);   // 0x000000014154C350
int sub_000000014154C370(void*);   // 0x000000014154C370
int sub_0000000141555C10(Object_141555C10*);   // 0x0000000141555C10
int sub_0000000142CAAB10(int);   // 0x0000000142CAAB10
void* sub_0000000142CC2F60(void*);   // 0x0000000142CC2F60
bool sub_0000000142F5A480(void*, void*, unsigned char);   // 0x0000000142F5A480
void* sub_0000000142F5AED0(Object_142F5AED0*);   // 0x0000000142F5AED0
int sub_0000000142F5C480(Object_142F5C480_1*, void*, int);   // 0x0000000142F5C480
bool sub_0000000142F5C4E0(Object_142F5C4E0_1*, void*, unsigned char);   // 0x0000000142F5C4E0
int sub_0000000142F5E7A0(void*);   // 0x0000000142F5E7A0
void sub_0000000142F5EDB0(void*, void*, void*, void*);   // 0x0000000142F5EDB0
void* sub_0000000142F604C0(void*);   // 0x0000000142F604C0
void sub_0000000142F605D0(void*, void*, void*);   // 0x0000000142F605D0
void sub_0000000142F60AD0(void*);   // 0x0000000142F60AD0
int sub_0000000142F60FD0(int);   // 0x0000000142F60FD0
int sub_0000000142F60FE0(int, int);   // 0x0000000142F60FE0
void* sub_0000000142F62700(void*);   // 0x0000000142F62700
bool sub_0000000142F62780(Object_142F62780*);   // 0x0000000142F62780
void* sub_0000000142F628E0(Object_142F628E0*, void*, void*);   // 0x0000000142F628E0
void sub_0000000142F62930(Object_142F62930*, Object_142F62930_1*);   // 0x0000000142F62930
void* sub_0000000142F63760(void*, void*);   // 0x0000000142F63760
void* sub_0000000142F63810(void*);   // 0x0000000142F63810
bool sub_0000000142F63A00(void*);   // 0x0000000142F63A00
void* sub_0000000142F63A40(void*);   // 0x0000000142F63A40
void sub_0000000142F64780(void*, void*);   // 0x0000000142F64780
void* sub_0000000143034AB0();   // 0x0000000143034AB0
int sub_0000000143034FF0(Object_143034FF0*);   // 0x0000000143034FF0
namespace Mesh { 
void LoadGeometry(void*, void*, void*, void*);   // 0x0000000143035030
}
void sub_00000001430365C0(Object_1430365C0_2*, void*, void*, Object_1430365C0*, int);   // 0x00000001430365C0
void sub_0000000143036760(Object_143036760_1*, Object_143036760*);   // 0x0000000143036760
void Close(Object_1430712C0_1*);   // 0x00000001430712C0
void sub_000000014402DB30(void*, void*);   // 0x000000014402DB30

namespace ModelAsset { void Load(Object_142F5B160_1* pArg1, int nArg2); }
// 0x0000000142F5B160
void ModelAsset::Load(Object_142F5B160_1* pArg1, int nArg2)
{
    Object_142F5B160 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147B48878, 1);
    pArg1->n1A1 = 0;
    if (!pArg1->pE0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_142F5B160_2* pLocal2 = (Object_142F5B160_2*)pArg1->pE0;
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp"
    BC_ASSERT_HAND(pLocal2->n60 > 0, (&c0 = *(Reported* const*)(&pLocal2)), "fileInfo->ModelCount > 0", "\"%s has no models\"", sub_00000001408360C0, "%s has no models", &c0->n10);
    int nLocal3 = sub_0000000142F5C480((Object_142F5C480_1*)(&pLocal2->n84), (void*)"modelType", 0);
    pArg1->nD0 = 0;
    Object_142F5B160_3 tLocal4;
    tLocal4.n70 = 0;
    tLocal4.n74 = 512;
    tLocal4.n78 = 256;
    tLocal4.n7C = 128;
    tLocal4.n80 = 64;
    tLocal4.n84 = 32;
    tLocal4.n88 = 16;
    tLocal4.n8C = 8;
    tLocal4.n90 = 4;
    tLocal4.n94 = 2;
    tLocal4.n98 = 1;
    Object_142F5B160_4 tLocal5;
    sub_0000000142F605D0(&tLocal5, &tLocal4.n70, (char*)(&tLocal4.n70) + 44);
    void* pLocal6 = &tLocal5;
    Object_142F5B160_5* pLocal7 = (Object_142F5B160_5*)sub_0000000142F63810(pLocal6);
    void* pLocal8 = sub_0000000142F63A40(pLocal6);
    for (; pLocal7 != pLocal8; pLocal7 = (Object_142F5B160_5*)(&pLocal7->n04))
    {
        int nLocal9 = pLocal7->n00;
        if (sub_0000000142CAAB10(nLocal9) == nLocal3)
        {
            pArg1->nD0 = nLocal9;
            break;
        }
    }
    int nLocal10 = 0;
    for (; nLocal10 < pLocal2->n60; ++nLocal10)
    {
        Object_142F5B160_6* grannyModel = (Object_142F5B160_6*)((long long*)pLocal2->p64)[nLocal10];
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp"
        D2_ASSERT_TEXT(grannyModel, "grannyModel");
#line 305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp"
        D2_ASSERT_TEXT(grannyModel->n54 >= 1, "grannyModel->MeshBindingCount >= 1");
        unsigned char nLocal12 = (unsigned char)sub_0000000142F5A480(&grannyModel->n60, (void*)"isShadowProxy", 0);
        int nLocal13 = nLocal12 ? (unsigned char)253 : (unsigned char) sub_0000000142F5C4E0((Object_142F5C4E0_1*)(&grannyModel->n60), (void*)"lodLevel", pArg1->n260);
        void* pLocal14 = &pArg1->n290;
        if (sub_00000001414D5B50(pLocal14, &nLocal13) == sub_00000001414D4F00(&pArg1->n290))
        {
            void* pLocal15 = &pArg1->n290;
            Object_142F5B160_7 tLocal16;
            sub_0000000142F5EDB0(pLocal15, &tLocal16, &nLocal13, sub_0000000142F604C0(&tLocal4));
            sub_0000000142F60AD0(&tLocal4);
        }
        pArg1->n2B1 = pArg1->n2B1 || nLocal12 ? 1 : 0;
        pArg1->n2B0 = pArg1->n2B0 || !nLocal12 ? 1 : 0;
        if (grannyModel->n54 > 0)
        {
            void* pLocal17 = &pArg1->n290;
            void* pLocal18 = sub_0000000142F63760(pLocal17, &nLocal13);
            int nLocal19 = 0;
            for (; nLocal19 < grannyModel->n54; ++nLocal19)
            {
                void* grannyMesh = (void*)((long long*)grannyModel->p58)[nLocal19];
#line 328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp"
                D2_ASSERT_TEXT(grannyMesh, "grannyMesh");
                void* pLocal21 = sub_0000000143034AB0();
                void* pLocal22 = c_str(sub_0000000141119B50(pArg1));
                Mesh::LoadGeometry(pLocal21, pLocal22, grannyModel, grannyMesh);
                if (!sub_0000000142F60FD0(sub_0000000142F60FE0(nArg2, 1)))
                {
                    int nLocal23 = pArg1->nD0;
                    void* pLocal24 = c_str(sub_0000000141119B50(pArg1));
                    sub_00000001430365C0((Object_1430365C0_2*)pLocal21, pLocal24, grannyModel, (Object_1430365C0*)grannyMesh, nLocal23);
                }
                sub_0000000143036760((Object_143036760_1*)pLocal21, (Object_143036760*)grannyMesh);
                sub_0000000142F64780(pLocal18, &pLocal21);
                Object_142F5B160_10* pLocal25 = (Object_142F5B160_10*)sub_0000000142F62700(pLocal21);
                Object_142F5B160_8 tLocal26;
                tLocal26 = *(Object_142F5B160_8*)pLocal25;
                Object_142F5B160_8 tLocal27;
                tLocal27 = *(Object_142F5B160_8*)(&pLocal25->n0C);
                Object_142F5B160_12 tLocal28;
                tLocal28.f00 = tLocal26.f00;
                tLocal28.f04 = tLocal26.f04;
                tLocal28.f08 = tLocal26.f08;
                tLocal28.f0C = 1.0f;
                tLocal28.f10 = tLocal27.f00;
                tLocal28.f14 = tLocal27.f04;
                tLocal28.f18 = tLocal27.f08;
                tLocal28.f1C = 1.0f;
                sub_0000000142F62930((Object_142F62930*)pLocal21, (Object_142F62930_1*)(&tLocal28));
                void* pLocal29 = &pArg1->n270;
                sub_000000014402DB30(pLocal29, sub_0000000142CC2F60(pLocal21));
            }
        }
    }
    int aLocal31[] = { pArg1->n260, 253 };
    unsigned int nLocal30 = 0;
    for (; nLocal30 < (unsigned int)sub_0000000142F5E7A0(aLocal31); ++nLocal30)
    {
        void* pLocal32 = &pArg1->n290;
        if (sub_00000001414D5B50(pLocal32, &aLocal31[nLocal30]) == sub_00000001414D4F00(&pArg1->n290))
        {
            void* pLocal33 = &pArg1->n290;
            Object_142F5B160_13 tLocal34;
            sub_0000000142F5EDB0(pLocal33, &tLocal34, &aLocal31[nLocal30], sub_0000000142F604C0(&tLocal4.n38));
            sub_0000000142F60AD0(&tLocal4.n38);
        }
    }
    unsigned char nLocal35 = 0;
    nLocal35 = (unsigned char)sub_0000000142F5A480(&pArg1->pE0->n84, (void*)"isMeshFlipbook", 0);
    if (!sub_0000000142F63A00(&pArg1->n3D0))
    {
        void* pLocal36 = &pArg1->n290;
        int nLocal37 = pArg1->n260;
        void* pLocal38 = sub_0000000142F63760(pLocal36, &nLocal37);
        void* pLocal39 = &pArg1->n3D0;
        sub_00000001403E5490((Object_1403E5490*)pLocal39, (void*)((long long)sub_000000014154C350(pLocal38) * 32 + 12));
        Object_142F5B160_16* pLocal40 = (Object_142F5B160_16*)sub_0000000140347B60(&pArg1->n3D0);
        void* pLocal41 = &((Object_142F5B160_15*)sub_0000000140347B60(&pArg1->n3D0))->n0C;
        pLocal40->n00 = nLocal35;
        void* pLocal42 = &pLocal40->n04;
        sub_0000000142F628E0((Object_142F628E0*)pLocal42, sub_000000014154C350(pLocal38), pLocal41);
        unsigned long long nLocal43 = 0;
        for (; (void*)nLocal43 < sub_000000014154C350(pLocal38); ++nLocal43)
        {
            __m128 nLocal44 = ((Object_142F5B160_17*)sub_0000000142CC2F60(((Object_142F5B160_18*)sub_000000014154A320(pLocal38, (void*)nLocal43))->p00))->n00;
            *(Object_142F5B160_8*)((Object_142F5B160_19*)pLocal41 + (nLocal43)) = sub_000000014046D230(&nLocal44);
            __m128 nLocal45 = ((Object_142F5B160_17*)sub_0000000142CC2F60(((Object_142F5B160_18*)sub_000000014154A320(pLocal38, (void*)nLocal43))->p00))->n10;
            *(Object_142F5B160_8*)(&((Object_142F5B160_19*)pLocal41)[nLocal43].n0C) = sub_000000014046D230(&nLocal45);
            ((Object_142F5B160_19*)pLocal41)[nLocal43].n18 = sub_0000000143034FF0((Object_143034FF0*)((Object_142F5B160_18*)sub_000000014154A320(pLocal38, (void*)nLocal43))->p00);
            ((Object_142F5B160_19*)pLocal41)[nLocal43].n1C = (unsigned short)sub_000000014154C370(sub_000000014154AC60(((Object_142F5B160_18*)sub_000000014154A320(pLocal38, (void*)nLocal43))->p00));
            int nLocal46 = sub_0000000141555C10((Object_141555C10*)((Object_142F5B160_18*)sub_000000014154A320(pLocal38, (void*)nLocal43))->p00);
            ((Bits16_0_4*)&((Object_142F5B160_19*)pLocal41)[nLocal43].n1E)->b = *(unsigned short*)((char*)&nLocal46 + 0);
            unsigned char nLocal47 = (unsigned char)sub_0000000142F62780((Object_142F62780*)((Object_142F5B160_18*)sub_000000014154A320(pLocal38, (void*)nLocal43))->p00);
            ((Bits16_4_1*)&((Object_142F5B160_19*)pLocal41)[nLocal43].n1E)->b = (unsigned short)nLocal47;
            unsigned char nLocal48 = (unsigned char)sub_00000001413AE770((Object_1413AE770*)((Object_142F5B160_18*)sub_000000014154A320(pLocal38, (void*)nLocal43))->p00);
            ((Bits16_5_1*)&((Object_142F5B160_19*)pLocal41)[nLocal43].n1E)->b = (unsigned short)nLocal48;
        }
    }
#line 397 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset.cpp"
    D2_ASSERT_TEXT_MESSAGE(nLocal35 == ((Object_142F5B160_20*)sub_0000000142F5AED0((Object_142F5AED0*)pArg1))->n00, "isMeshFlipbook == GetModelInfo()->isMeshFlipbook", "Invalid data detected!");
    Close((Object_1430712C0_1*)(&pArg1->nD8));
    pArg1->n1A1 = 1;
    sub_000000014033AAB0(&tLocal1);
}
