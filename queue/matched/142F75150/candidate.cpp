// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_142F9EDB0;
struct Object_14033A3B0;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F75150;
struct Object_142F75150_1;
struct Object_142F75150_2;
struct Object_142F75150_3;
struct Object_142F75150_4;
struct Object_142F75150_5;
struct Object_142F75150_6;
struct Object_142F75150_7;
struct Object_142F75150
{
    void* _unk0x00[2];
};
struct Object_142F75150_1
{
    void* p00;                          // 0x00
};
struct Object_142F75150_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x4BF];
    int n4D0;                           // 0x4D0
    char _unk0x4D4[0x1DC];
    int n6B0;                           // 0x6B0
    int n6B4;                           // 0x6B4
    char _unk0x6B8[0x218];
    void* p8D0;                         // 0x8D0
};
struct Object_142F75150_3
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
    char _unk0x18[0x10];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB];
};
struct Object_142F75150_4
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
};
struct Object_142F75150_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_142F75150_6
{
    int _unk0x00[3];
};
struct Object_142F75150_7
{
    void* p00;                          // 0x00
};

struct Array_142F9EDB0
{
    Element_142F9EDB0& operator[](unsigned long long);   // 0x0000000142F9EDB0
    void* _unk0x00[1];
};
extern char g_0000000147B8BB30[];   // 0x0000000147B8BB30
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF4F60(void*, void*, void*, void*);   // 0x0000000142EF4F60
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
namespace SpotLightShadows { 
void CopyDebugSurfaces(void*, void*);   // 0x0000000142F74590
}
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

namespace SpotLightShadows {
// 0x0000000142F75150
void CopyMaps(Object_142F75150_2* pArg1, Object_142F75150_1* pArg2, Object_142F75150_7* pArg3)
{
    Object_142F75150 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147B8BB30, 1);
    void* pLocal2 = pArg2->p00;
    sub_0000000142EF4E30(pLocal2, -1, "SpotLights Cache Copy");
    void* pLocal3 = sub_0000000142EF8B50();
    void* pLocal4 = pArg2->p00;
    sub_0000000142EF9590(pLocal3, pLocal4, (void*)"SpotLights Cache Copy", 0, 0);
    sub_00000001430C1AF0(pArg3, pArg2, 11);
    Object_142F75150_3 tLocal8 = {};
    int nLocal5 = 0;
    for (; nLocal5 < pArg1->n4D0; ++nLocal5)
    {
        void* pLocal6 = &pArg1->n10;
        Object_142F75150_4* pLocal7 = (Object_142F75150_4*)&((Array_142F9EDB0*)pLocal6)->operator[]((long long)nLocal5);
        tLocal8.n00 = pLocal7->nC4;
        tLocal8.n14 = pLocal7->nC0;
        Object_142F75150_5 tLocal9;
        tLocal9.n00 = pArg1->n6B0;
        tLocal9.n04 = pArg1->n6B4;
        tLocal9.n08 = 1;
        *(Object_142F75150_6*)(&tLocal8.n28) = *(Object_142F75150_6*)(&tLocal9);
        void* pLocal10 = pArg2->p00;
        sub_0000000142EF4F60(pLocal10, pArg1->p8D0, pArg3->p00, &tLocal8);
    }
    SpotLightShadows::CopyDebugSurfaces(pArg1, pArg2);
    void* pLocal11 = sub_0000000142EF8B50();
    void* pLocal12 = pArg2->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal11, (Object_142EF9930*)pLocal12);
    sub_0000000142EF4D80(pArg2->p00);
    sub_000000014033AAB0(&tLocal1);
}
}
