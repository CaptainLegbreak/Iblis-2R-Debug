// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14106F570;
struct Object_143068CA0;
struct TextureCache;
struct Object_143033B80;
struct Object_143033B80_1;
struct Object_143033B80_2;
struct Object_143033B80_3;
struct Object_143033B80_4;
struct Object_143033B80_5;
struct Object_143033B80_6;
struct Object_143033B80_7;
struct Object_143033B80_8;
struct Object_143033B80_9;
struct Object_143033B80_10;
struct Object_143033B80_11;
struct Object_143033B80
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
#pragma pack(push, 1)
struct Object_143033B80_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_143033B80_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143033B80_3
{
    long long _unk0x00[2];
};
struct Object_143033B80_4
{
    void* p00;                          // 0x00
};
struct Object_143033B80_5
{
    long long _unk0x00[6];
};
struct Object_143033B80_6
{
    void* p00;                          // 0x00
};
struct Object_143033B80_7
{
    void* p00;                          // 0x00
};
struct Object_143033B80_8
{
    void* p00;                          // 0x00
    Object_143033B80_9* p08;            // 0x08
};
#pragma pack(push, 1)
struct Object_143033B80_9
{
    char _unk0x00[0x14];
    Object_143033B80_10* p14;           // 0x14
};
#pragma pack(pop)
struct Object_143033B80_10
{
    void* p00;                          // 0x00
};
struct Object_143033B80_11
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014038F960();   // 0x000000014038F960
void sub_000000014103BE40(void*, void*);   // 0x000000014103BE40
void sub_00000001410668D0(void*);   // 0x00000001410668D0
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
void sub_0000000142B59650(void*, void*);   // 0x0000000142B59650
void* sub_0000000142D3C170(void*, void*);   // 0x0000000142D3C170
void* sub_0000000142D4A2E0(void*);   // 0x0000000142D4A2E0
void* FindOrLoadTextureArray(TextureCache*, void*, void*, void*, int, unsigned char, unsigned char);   // 0x0000000142D77A10
// iblis: differs the caller passes 1 byte
void* sub_0000000142EFF190(void*);   // 0x0000000142EFF190
void* sub_0000000142EFF450(void*);   // 0x0000000142EFF450
void* sub_0000000143055740(void*, void*, void*);   // 0x0000000143055740
void* sub_0000000143056640(void*, void*);   // 0x0000000143056640
void sub_00000001430579F0(void*);   // 0x00000001430579F0
void sub_000000014305A2F0(void*);   // 0x000000014305A2F0
void* sub_000000014305C8B0(Object_143068CA0*, long long);   // 0x000000014305C8B0
void* sub_0000000143068CA0(Object_143068CA0*);   // 0x0000000143068CA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000143033B80
unsigned char sub_0000000143033B80(Object_143033B80_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = 0;
    void* pLocal3 = pArg2;
    Object_143033B80* pLocal4 = (Object_143033B80*)sub_0000000142EFF190(pLocal3);
    void* pLocal5 = sub_0000000142EFF450(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_143033B80*)(&pLocal4->n08))
    {
        void* pLocal6 = pLocal4->p00;
        if (pLocal6)
        {
            ++nLocal2;
        }
    }
    if (pArg1->n08 != nLocal2)
    {
        int nLocal7 = pArg1->n08;
        void* pLocal8 = sub_0000000143068CA0((Object_143068CA0*)pArg2);
        void* pLocal9 = pArg1->p00;
        LogWrite("StandardMaterial", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 186, "%s - Looking for %d textures and we have %d from granny.", pLocal9, pLocal8, nLocal7);
        LogWrite("StandardMaterial", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 187, "Looking for: ");
        void* pLocal10 = pArg2;
        Object_143033B80_2* pLocal11 = (Object_143033B80_2*)sub_0000000142EFF190(pLocal10);
        void* pLocal12 = sub_0000000142EFF450(pLocal10);
        for (; pLocal11 != pLocal12; pLocal11 = (Object_143033B80_2*)(&pLocal11->n08))
        {
            void* pLocal13 = pLocal11->p00;
            if (pLocal13)
            {
                LogWrite("StandardMaterial", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 192, "\t%s", pLocal13);
            }
        }
        LogWrite("StandardMaterial", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 195, "Have: ");
        int nLocal14 = 0;
        for (; nLocal14 < pArg1->n08; ++nLocal14)
        {
            Object_143033B80_4* pLocal15 = (Object_143033B80_4*)((Object_143033B80_3*)pArg1->p0C + nLocal14);
            LogWrite("StandardMaterial", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 200, "\t%s", pLocal15->p00);
        }
    }
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    D2_ASSERT_TEXT(sub_0000000143068CA0((Object_143068CA0*)pArg2) >= (void*)3, "MaterialTextureArraySizeMax <= textureUsages.size()");
    Object_143033B80_5 tLocal16;
    sub_00000001430579F0(&tLocal16);
    int nLocal17 = 0;
    for (; nLocal17 < sub_0000000140382210((unsigned long long)(sub_0000000143068CA0((Object_143068CA0*)pArg2))); ++nLocal17)
    {
        void* pLocal18 = ((Object_143033B80_6*)sub_000000014305C8B0((Object_143068CA0*)pArg2, (long long)nLocal17))->p00;
        if (!pLocal18)
        {
            continue;
        }
        void* pLocal20;
        void* pLocal19 = ((Object_143033B80_7*)sub_0000000143056640(&pLocal20, &pLocal18))->p00;
        void* pLocal21 = pLocal19;
        void* pLocal22 = (Object_143033B80_3*)pArg1->p0C + pArg1->n08;
        void* pLocal23 = pArg1->p0C;
        Object_143033B80_8* pLocal24 = (Object_143033B80_8*)sub_0000000143055740(pLocal23, pLocal22, pLocal21);
        if (pLocal24 != (void*)((Object_143033B80_3*)pArg1->p0C + pArg1->n08))
        {
            if (!pLocal24->p08 || !pLocal24->p08->p14)
            {
                LogWrite("Mesh", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 225, "Found an invalid %s", pLocal24->p00);
                nLocal1 = 0;
                continue;
            }
            void* pLocal25 = pLocal24->p08->p14->p00;
            if (!pLocal25 || !(char)((unsigned char*)pLocal25)[0])
            {
                LogWrite("Mesh", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 233, "Missing %s.", pLocal24->p00);
                nLocal1 = 0;
                continue;
            }
            sub_000000014103BE40(&tLocal16, &pLocal25);
        }
    }
    void* pLocal26 = sub_000000014038F960();
    int nLocal27 = sub_0000000140382210((unsigned long long)(sub_0000000142D4A2E0(&tLocal16)));
    void* pLocal28 = sub_0000000142D3C170(&tLocal16, 0);
    void* pLocal29;
    FindOrLoadTextureArray((TextureCache*)pLocal26, &pLocal29, pArg4, pLocal28, nLocal27, 5, 0);
    sub_0000000142B59650(pArg3, &pLocal29);
    if (sub_000000014106B240(&pLocal29) && !sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0(&pLocal29)))
    {
        LogWrite("Mesh", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp", 247, "Failed to load %s", c_str(&((Object_143033B80_11*)sub_000000014106B4B0(&pLocal29))->n38));
        nLocal1 = 0;
    }
    unsigned char nLocal30 = nLocal1;
    sub_00000001410668D0(&pLocal29);
    sub_000000014305A2F0(&tLocal16);
    return (unsigned char)nLocal30;
}
