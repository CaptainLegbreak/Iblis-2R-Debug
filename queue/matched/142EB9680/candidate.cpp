// iblis: std:c++17
struct Vec3
{
    float x;
    float y;
    float z;
};
struct Vec2
{
    float x;
    float y;
};
struct Matrix_1413D58D0;
Vec3 sub_00000001413D58D0(const Matrix_1413D58D0&, const Vec3&);   // 0x00000001413D58D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_00000001414507C0(const Matrix_1413D58D0&, const Vec3&);   // 0x00000001414507C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_000000014143FC70(const Vec3&);   // 0x000000014143FC70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_00000001411104E0(float, const Vec3&);   // 0x00000001411104E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_000000014046CED0(const Vec3&, float);   // 0x000000014046CED0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Vec3 sub_000000014106B7E0(const Vec3&, const Vec3&);   // 0x000000014106B7E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern const Vec3 g_0000000147AD84F0;   // 0x0000000147AD84F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern const Vec3 g_0000000147AD8500;   // 0x0000000147AD8500
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern const Vec3 g_0000000147AD8520;   // 0x0000000147AD8520
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Vertex_142EBF820
{
    Vec3 t00;
    Vec3 t0C;
};
struct Vertices_142EBF820
{
    void sub_0000000142EBF820(Vertex_142EBF820&&);   // 0x0000000142EBF820
};
struct Grid_142EB9680
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    Vec3 t10;                           // 0x10
};

// 0x0000000142EB9680
void sub_0000000142EB9680(const Matrix_1413D58D0& pArg1, const Grid_142EB9680& pArg2, Vertices_142EBF820& pArg3)
{
    Vec3 tLocal1 = sub_00000001413D58D0(pArg1, g_0000000147AD84F0);
    Vec3 tLocal3 = sub_000000014143FC70(sub_00000001414507C0(pArg1, g_0000000147AD8520));
    Vec3 tLocal2 = sub_000000014143FC70(sub_00000001414507C0(pArg1, g_0000000147AD8500));
    Vec2 tSize = { (float)pArg2.n08, (float)pArg2.n0C };
    Vec3 tLocal6 = sub_00000001411104E0(pArg2.f00, tLocal2);
    Vec3 tLocal7 = sub_00000001411104E0(pArg2.f04, tLocal3);
    Vec3 tLocal8 = sub_00000001411104E0(tSize.x, tLocal2);
    Vec3 tLocal9 = sub_00000001411104E0(tSize.y, tLocal3);
    Vec3 tLocal10 = tLocal1;
    for (int i = 0; (float)i <= (float)pArg2.n08 / pArg2.f00; ++i)
    {
        Vec3 tLocal12 = sub_000000014106B7E0(tLocal10, sub_000000014046CED0(tLocal6, (float)i));
        Vec3 tLocal13 = sub_000000014106B7E0(tLocal12, tLocal9);
        pArg3.sub_0000000142EBF820({ tLocal12, pArg2.t10 });
        pArg3.sub_0000000142EBF820({ tLocal13, pArg2.t10 });
    }
    for (int i = 0; (float)i <= (float)pArg2.n0C / pArg2.f04; ++i)
    {
        Vec3 tLocal12 = sub_000000014106B7E0(tLocal10, sub_000000014046CED0(tLocal7, (float)i));
        Vec3 tLocal13 = sub_000000014106B7E0(tLocal12, tLocal8);
        pArg3.sub_0000000142EBF820({ tLocal12, pArg2.t10 });
        pArg3.sub_0000000142EBF820({ tLocal13, pArg2.t10 });
    }
}
