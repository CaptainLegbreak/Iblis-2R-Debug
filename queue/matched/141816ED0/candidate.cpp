// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141866D50;
struct Object_141866D50_1;
struct Object_141867640;
struct Object_141867640_1;
struct Object_1418BF5C0;
struct Object_1418BF5C0_1;
struct Object_1418CC660;
struct Object_141816ED0;
struct Object_141816ED0_1;
struct Object_141816ED0_2;
struct Object_141816ED0_3;
struct Object_141816ED0_4;
struct Object_141816ED0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x56F];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x17];
    unsigned char n610;                 // 0x610
    char _unk0x611[0x217];
    void* p828;                         // 0x828
    int n830;                           // 0x830
};
struct Object_141816ED0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141816ED0_2
{
    int n00;                            // 0x00
};
struct Object_141816ED0_3
{
    int n00;                            // 0x00
};
struct Object_141816ED0_4
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
struct Object_1418CC890
{
    void sub_00000001418CC890(void*);   // 0x00000001418CC890
    void* _unk0x00[1];
};
int fprintf(void*, void*, ...);   // 0x0000000140905B70
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F870(void*, int);   // 0x000000014182F870
int sub_000000014182F8E0(void*);   // 0x000000014182F8E0
int sub_000000014182F9A0(void*);   // 0x000000014182F9A0
int sub_000000014182FAE0(void*);   // 0x000000014182FAE0
int sub_000000014182FD40(void*);   // 0x000000014182FD40
int sub_000000014182FE80(void*);   // 0x000000014182FE80
void sub_0000000141866D50(Object_141866D50*, Object_141866D50_1*, int, unsigned short, void*);   // 0x0000000141866D50
void sub_0000000141867640(Object_141867640*, Object_141867640_1*, void*, void*);   // 0x0000000141867640
void sub_00000001418BF5C0(Object_1418BF5C0*, Object_1418BF5C0_1*, int, unsigned short, void*);   // 0x00000001418BF5C0
void* sub_00000001418CC660(Object_1418CC660*, int);   // 0x00000001418CC660
extern "C" int fclose(void*);
int sub_0000000143AE7890(void*, void*, void*);   // 0x0000000143AE7890

// 0x0000000141816ED0
void sub_0000000141816ED0(Object_141816ED0* pArg1, unsigned short nArg2)
{
    int nLocal1 = sub_000000014182F9A0(&pArg1->n5F8);
    void* pLocal2 = &pArg1->n88;
    void* pLocal3 = sub_00000001418CC660((Object_1418CC660*)pLocal2, (int)((long long)nLocal1 << 2));
    void* pLocal4 = (void*)"DominoWorld.dmp";
    void* pLocal5;
    sub_0000000143AE7890(&pLocal5, pLocal4, (void*)"w");
    if (!pLocal5)
    {
        sub_00000001417D4E40((void*)"ERROR: dmWorld::Dump - file %s could not be opened for writing.\n", pLocal4);
        return;
    }
    fprintf(pLocal5, (void*)"bcPQTransform wxf;\n");
    fprintf(pLocal5, (void*)"wxf.q = bcQuatA_FromAxisAngle(bcVec4A_X, dmDeg2Rad(0.0f));\n");
    fprintf(pLocal5, (void*)"wxf.p = bcVec4A_Zero;\n");
    int nLocal6 = sub_000000014182FD40(&pArg1->n5F8);
    void* pLocal7 = pLocal5;
    fprintf(pLocal7, (void*)"dmBodyId bodies[%d];\n", nLocal6);
    if (pArg1->n830 > 0)
    {
        fprintf(pLocal5, (void*)"dmHeightMaterial materials[%d];\n", pArg1->n830);
        int nLocal8 = 0;
        for (; nLocal8 < pArg1->n830; ++nLocal8)
        {
            fprintf(pLocal5, (void*)"materials[%d].friction = %#.9gf;\n", nLocal8, (double)((Object_141816ED0_1*)pArg1->p828)[nLocal8].f00);
            fprintf(pLocal5, (void*)"materials[%d].restitution = %#.9gf;\n", nLocal8, (double)((Object_141816ED0_1*)pArg1->p828)[nLocal8].f04);
        }
        fprintf(pLocal5, (void*)"dmWorld_LoadMaterials(m_worldId, materials, %d);\n", pArg1->n830);
    }
    int nLocal9 = 0;
    int nLocal10 = sub_000000014182F9A0(&pArg1->n5F8);
    int nLocal11 = 0;
    for (; nLocal11 < nLocal10; ++nLocal11)
    {
        void* pLocal12 = &pArg1->n5F8;
        Object_141816ED0_2* pLocal13 = (Object_141816ED0_2*)sub_000000014182F610(pLocal12, nLocal11);
        if (pLocal13->n00 != nLocal11)
        {
            continue;
        }
        ((int*)pLocal3)[nLocal11] = nLocal9;
        fprintf(pLocal5, (void*)"{\n");
        sub_0000000141866D50((Object_141866D50*)pLocal13, (Object_141866D50_1*)pArg1, nLocal9, nArg2, pLocal5);
        fprintf(pLocal5, (void*)"}\n");
        ++nLocal9;
    }
    int nLocal14 = 0;
    for (; nLocal14 < nLocal10; ++nLocal14)
    {
        void* pLocal15 = &pArg1->n5F8;
        Object_141816ED0_3* pLocal16 = (Object_141816ED0_3*)sub_000000014182F610(pLocal15, nLocal14);
        if (pLocal16->n00 != nLocal14)
        {
            continue;
        }
        void* pLocal17 = &pArg1->n5F8;
        void* pLocal18 = ((Object_141824F90*)pLocal17)->sub_0000000141824F90(nLocal14);
        void* pLocal19 = pLocal5;
        sub_0000000141867640((Object_141867640*)pLocal18, (Object_141867640_1*)pArg1, pLocal3, pLocal19);
    }
    void* pLocal20 = &pArg1->n88;
    ((Object_1418CC890*)pLocal20)->sub_00000001418CC890(pLocal3);
#line 4254 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(!sub_000000014182F8E0(&pArg1->n88), "m_stackAllocator.GetAllocation() == 0");
    int nLocal21 = sub_000000014182FE80(&pArg1->n610);
    void* pLocal22 = pLocal5;
    fprintf(pLocal22, (void*)"dmPhantomId phantoms[%d];\n", nLocal21);
    nLocal9 = 0;
    int nLocal23 = sub_000000014182FAE0(&pArg1->n610);
    int nLocal24 = 0;
    for (; nLocal24 < nLocal23; ++nLocal24)
    {
        void* pLocal25 = &pArg1->n610;
        Object_141816ED0_4* pLocal26 = (Object_141816ED0_4*)sub_000000014182F870(pLocal25, nLocal24);
        if (pLocal26->n20 != nLocal24)
        {
            continue;
        }
        fprintf(pLocal5, (void*)"{\n");
        sub_00000001418BF5C0((Object_1418BF5C0*)pLocal26, (Object_1418BF5C0_1*)pArg1, nLocal9, nArg2, pLocal5);
        fprintf(pLocal5, (void*)"}\n");
        ++nLocal9;
    }
    fclose(pLocal5);
}
