// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14183B070;
struct Object_14183B070_1;
struct Object_14183B070_2;
struct Object_14183B070_3;
struct Object_14183B070
{
    char _unk0x00[0x20];
    char n20;                           // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x18];
    float f40;                          // 0x40
    char _unk0x44[0x8];
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    char _unk0x58[0x28];
    unsigned short n80;                 // 0x80
    unsigned short n82;                 // 0x82
    short n84;                          // 0x84
    char _unk0x86[0x13];
    unsigned char n99;                  // 0x99
};
struct Object_14183B070_1
{
    char _unk0x00[0x688];
    unsigned char n688;                 // 0x688
    char _unk0x689[0x17];
    unsigned char n6A0;                 // 0x6A0
};
struct Object_14183B070_2
{
    long long _unk0x00[4];
};
struct Object_14183B070_3
{
    long long _unk0x00[4];
};

extern int g_000000014ADD7920;   // 0x000000014ADD7920
extern int g_000000014ADD7924;   // 0x000000014ADD7924
float bcGetX(void*);   // 0x00000001406EA8B0
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
int sub_00000001418000E0(char*, char const*, ...);   // 0x00000001418000E0
void* sub_00000001418489D0(void*, int);   // 0x00000001418489D0
void* sub_0000000141848B90(void*, int);   // 0x0000000141848B90
void sub_000000014184C510(void*, void*);   // 0x000000014184C510
void sub_000000014187B4D0(void*, unsigned short, void*);   // 0x000000014187B4D0
void sub_00000001418C8D00(void*, void*);   // 0x00000001418C8D00

// 0x000000014183B070
void sub_000000014183B070(Object_14183B070* pArg1, Object_14183B070_1* pArg2, unsigned short nArg3, void* pArg4)
{
#line 1755 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
    D2_ASSERT_TEXT((pArg1->n20 == 3 || pArg1->n20 == 4), "m_type == dm_treeMeshFixture || m_type == dm_heightFieldFixture");
    switch (pArg1->n20)
    {
    case 3:
    {
        sub_0000000140905B70(pArg4, (void*)"    dmTreeMeshDef fixtureDef;\n");
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_friction = %.9ff;\n", (double)pArg1->f4C);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_restitution = %.9ff;\n", (double)pArg1->f50);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_rollingResistance = %.9ff;\n", (double)pArg1->f54);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_density = %.9ff;\n", (double)pArg1->f40);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_filter.m_categoryBits = %#x;\n", pArg1->n80);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_filter.m_includeMask = %#x;\n", pArg1->n82);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_filter.m_groupIndex = %d;\n", pArg1->n84);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_isSensor = bool(%d);\n", pArg1->n99);
        void* pLocal1 = &pArg2->n688;
        void* pLocal2 = sub_0000000141848B90(pLocal1, pArg1->n24);
            __m128 nLocal3;
        sub_000000014184C510(pLocal2, &nLocal3);
        __m128 nLocal4 = nLocal3;
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_scale = %.9ff;\n", (double)bcGetX(&nLocal4));
            Object_14183B070_2 tLocal5;
        sub_00000001418000E0((char*)(&tLocal5), "mesh_dump_%d.txt", g_000000014ADD7920);
        sub_000000014187B4D0(pLocal2, nArg3, &tLocal5);
        sub_0000000140905B70(pArg4, (void*)"    m_meshData.PushBack(dmMeshData());\n");
        sub_0000000140905B70(pArg4, (void*)"    dmMeshData* mesh = &m_meshData[%d];\n", g_000000014ADD7920);
        sub_0000000140905B70(pArg4, (void*)"    bool result = CreateMesh(mesh, \"Data/%s\", bcPQTransform_Identity, bcSplat(1.0f));\n", &tLocal5);
        sub_0000000140905B70(pArg4, (void*)"    BC_VERIFY(result);\n");
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_data = mesh;\n");
        ++g_000000014ADD7920;
        break;
    }
    case 4:
    {
        sub_0000000140905B70(pArg4, (void*)"    dmHeightFieldDef fixtureDef;\n");
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_friction = %.9ff;\n", (double)pArg1->f4C);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_restitution = %.9ff;\n", (double)pArg1->f50);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_rollingResistance = %.9ff;\n", (double)pArg1->f54);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_density = %.9ff;\n", (double)pArg1->f40);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_filter.m_categoryBits = %#x;\n", pArg1->n80);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_filter.m_includeMask = %#x;\n", pArg1->n82);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_filter.m_groupIndex = %d;\n", pArg1->n84);
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_isSensor = bool(%d);\n", pArg1->n99);
        void* pLocal6 = &pArg2->n6A0;
        void* pLocal7 = sub_00000001418489D0(pLocal6, pArg1->n24);
            Object_14183B070_3 tLocal8;
        sub_00000001418000E0((char*)(&tLocal8), "height_field_dump_%d.txt", g_000000014ADD7924);
        sub_00000001418C8D00(pLocal7, &tLocal8);
        sub_0000000140905B70(pArg4, (void*)"    m_heightData.PushBack(dmHeightData());\n");
        sub_0000000140905B70(pArg4, (void*)"    dmHeightData* data = &m_heightData[%d];\n", g_000000014ADD7924);
        sub_0000000140905B70(pArg4, (void*)"    bool result = CreateHeightData(data, \"Data/%s\");\n", &tLocal8);
        sub_0000000140905B70(pArg4, (void*)"    BC_ASSERT(result);\n");
        sub_0000000140905B70(pArg4, (void*)"    fixtureDef.m_data = data;\n");
        ++g_000000014ADD7924;
    }
    }
}
