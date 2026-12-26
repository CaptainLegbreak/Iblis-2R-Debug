// iblis: std:c++17
#include <initializer_list>
struct Target;
struct Buffer8;
struct Alloc_142F002A0
{
    void* p00;                          // 0x00
    struct Vec2f* p08;                  // 0x08
    int n10;                            // 0x10
};
struct Vec2f
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct List_142B94760
{
    void sub_0000000142EF4E30(int, const char*);   // 0x0000000142EF4E30
    void sub_0000000142EF54B0(int, void*, int, int);   // 0x0000000142EF54B0
    void sub_0000000142EF4D80();   // 0x0000000142EF4D80
};
struct Pool_142F002A0
{
    Alloc_142F002A0 sub_0000000142F002A0(unsigned int, int, int);   // 0x0000000142F002A0
};
struct Context_142B94760
{
    List_142B94760* p00;                // 0x00
    void* p08;
    Pool_142F002A0* p10;                // 0x10
};
struct Profiler_142EF9590
{
    float sub_0000000142EF9590(List_142B94760*, const char*, void*, unsigned char);   // 0x0000000142EF9590
    void sub_0000000142EF9930(List_142B94760*);   // 0x0000000142EF9930
};
struct Pass_142CC6890
{
    void sub_0000000142CC6890(int, std::initializer_list<Target*>);   // 0x0000000142CC6890
    void sub_0000000142CC67E0(int, std::initializer_list<Buffer8*>);   // 0x0000000142CC67E0
    void sub_00000001430D3660(Context_142B94760*);   // 0x00000001430D3660
};
struct Item_142CA6AA0
{
    void* p00;
    Target* p08;                        // 0x08
    void* p10;
    Target* p18;                        // 0x18
    float f20;                          // 0x20
    float f24;                          // 0x24
    void* p28;
    Buffer8* p30;                       // 0x30
};
struct Array_142CA6AA0
{
    unsigned long long sub_0000000142CFDD60();   // 0x0000000142CFDD60
    Item_142CA6AA0* sub_0000000142CA6AA0(unsigned long long);   // 0x0000000142CA6AA0
    void sub_0000000142CE8C40();   // 0x0000000142CE8C40
    char a[0xF8];
};
struct Array_142CA5C20
{
    Pass_142CC6890& operator[](unsigned long long);   // 0x0000000142CA5C20
};
struct Array_142CA59A0
{
    Array_142CA5C20& operator[](unsigned long long);   // 0x0000000142CA59A0
};
struct Array_142CA5BB0
{
    Pass_142CC6890& operator[](unsigned long long);   // 0x0000000142CA5BB0
};
struct Holder1
{
    Target* p00;                        // 0x00
};
struct Holder2
{
    Buffer8* p00;                       // 0x00
};
struct Texture_142CC8F90
{
    void sub_00000001430C1AF0(Context_142B94760*, unsigned char);   // 0x00000001430C1AF0
    Holder1* sub_0000000142CC8F90();   // 0x0000000142CC8F90
    Holder2* sub_0000000142CC5C60();   // 0x0000000142CC5C60
};
struct Renderer_142B94760
{
    char _unk0x00[0x139B30];
    Array_142CA6AA0 a139B30;   // offset 139B30h
    Array_142CA59A0 a139C28;   // offset 139C28h
    char _unk0x139C29[0x13B908 - 0x139C29];
    Array_142CA5BB0 a13B908;   // offset 13B908h
    char _unk0x13B909[0x13C790 - 0x13B909];
    Texture_142CC8F90 t13C790;   // offset 13C790h
    char _unk0x13C791[0x13CB38 - 0x13C791];
    Texture_142CC8F90 t13CB38;   // offset 13CB38h
};
struct Object_142B782F0
{
    char _unk0x00[0x340];
    unsigned int n340;                  // 0x340
};
Object_142B782F0* sub_0000000142B782F0();   // 0x0000000142B782F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Profiler_142EF9590* sub_0000000142EF8B50();   // 0x0000000142EF8B50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000142B94760
void sub_0000000142B94760(Renderer_142B94760* pArg1, Context_142B94760* pArg2, void* pArg3)
{
    pArg2->p00->sub_0000000142EF4E30(-1, "LUT Generation");
    sub_0000000142EF8B50()->sub_0000000142EF9590(pArg2->p00, "LUT Generation", 0, 0);
    unsigned int nLocal4 = sub_0000000142B782F0()->n340;
    pArg1->t13C790.sub_00000001430C1AF0(pArg2, 8);
    for (int nLocal6 = 0; nLocal6 < pArg1->a139B30.sub_0000000142CFDD60(); ++nLocal6)
    {
        Item_142CA6AA0* pLocal8 = pArg1->a139B30.sub_0000000142CA6AA0(nLocal6);
        pArg1->a139C28[nLocal4][nLocal6].sub_0000000142CC6890(13, { pLocal8->p08, pLocal8->p18 });
        pArg1->a139C28[nLocal4][nLocal6].sub_0000000142CC67E0(12, { pLocal8->p30 });
        Alloc_142F002A0 tLocal24 = pArg2->p10->sub_0000000142F002A0(16, 256, 0);
        Vec2f* pLocal25 = tLocal24.p08;
        pLocal25->f00 = pLocal8->f20;
        pLocal25->f04 = pLocal8->f24;
        pArg2->p00->sub_0000000142EF54B0(8, tLocal24.p00, tLocal24.n10, 16);
        pArg1->a139C28[nLocal4][nLocal6].sub_00000001430D3660(pArg2);
    }
    pArg1->t13C790.sub_00000001430C1AF0(pArg2, 5);
    pArg1->t13CB38.sub_00000001430C1AF0(pArg2, 8);
    pArg1->a13B908[nLocal4].sub_0000000142CC6890(13, { pArg1->t13C790.sub_0000000142CC8F90()->p00 });
    pArg1->a13B908[nLocal4].sub_0000000142CC67E0(12, { pArg1->t13CB38.sub_0000000142CC5C60()->p00 });
    pArg1->a13B908[nLocal4].sub_00000001430D3660(pArg2);
    pArg1->a139B30.sub_0000000142CE8C40();
    sub_0000000142EF8B50()->sub_0000000142EF9930(pArg2->p00);
    pArg2->p00->sub_0000000142EF4D80();
}
