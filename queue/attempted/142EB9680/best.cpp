// 0x0000000142EB9680  sub_0000000142EB9680

struct Vec3
{
    float x, y, z;
};
struct Params
{
    float f0;                               // 0x00
    float f4;                               // 0x04
    int n8;                                 // 0x08
    int nC;                                 // 0x0C
    Vec3 v10;                               // 0x10
};
struct MeshEdge
{
    Vec3 p;
    Vec3 q;
};
struct Object_14143FC70 { char _unk0x00[0xC]; };
struct Object_14143FC70_2 { float f00, f04, f08; };
struct Object_1411104E0_1 { float f00, f04, f08; };
struct Object_14046CED0 { float f00, f04, f08; };
struct Object_14046CED0_1 { float f00, f04, f08; };
struct Object_1405347B0 { float f00, f04, f08; };
struct Object_1405347B0_1 { float f00, f04, f08; };
struct Object_1405347B0_2 { float f00, f04, f08; };
struct Object_1404CD330;

extern char g_0000000147AD84F0[];
extern char g_0000000147AD8500[];
extern char g_0000000147AD8520[];
void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);
void* sub_000000014106B7E0(Object_1405347B0*, Object_1405347B0_1*, Object_1405347B0_2*);
void* sub_00000001411104E0(void*, float, Object_1411104E0_1*);
void* sub_00000001413D58D0(void*, void*, void*);
void* sub_000000014143FC70(Object_14143FC70*, Object_14143FC70_2*);
void* sub_00000001414507C0(void*, void*, void*);
void sub_0000000142EBF820(Object_1404CD330*, void*);

// 0x0000000142EB9680
void sub_0000000142EB9680(void* pArg1, Params* pArg2, Object_1404CD330* pArg3)
{
    Vec3 tA0, tB0, tB1, tC0, tC1;
    Vec3 vA = *(Vec3*)sub_00000001413D58D0(&tA0, pArg1, g_0000000147AD84F0);
    Vec3 vB0 = *(Vec3*)sub_00000001414507C0(&tB0, pArg1, g_0000000147AD8520);
    Vec3 vB = *(Vec3*)sub_000000014143FC70((Object_14143FC70*)&tB1, (Object_14143FC70_2*)&vB0);
    Vec3 vC0 = *(Vec3*)sub_00000001414507C0(&tC0, pArg1, g_0000000147AD8500);
    Vec3 vC = *(Vec3*)sub_000000014143FC70((Object_14143FC70*)&tC1, (Object_14143FC70_2*)&vC0);

    float fN8 = (float)pArg2->n8;
    float fNC = (float)pArg2->nC;
    Vec3 tS1, tS2, tS3, tS4;
    Vec3 v1 = *(Vec3*)sub_00000001411104E0(&tS1, pArg2->f0, (Object_1411104E0_1*)&vC);
    Vec3 v2 = *(Vec3*)sub_00000001411104E0(&tS2, pArg2->f4, (Object_1411104E0_1*)&vB);
    Vec3 v3 = *(Vec3*)sub_00000001411104E0(&tS3, fN8, (Object_1411104E0_1*)&vC);
    Vec3 v4 = *(Vec3*)sub_00000001411104E0(&tS4, fNC, (Object_1411104E0_1*)&vB);
    Vec3 base = vA;

    for (int i = 0; i <= pArg2->n8 / pArg2->f0; ++i)
    {
        Vec3 tD0, tE0, tF0;
        Vec3 a1 = *(Vec3*)sub_000000014046CED0((Object_14046CED0*)&tD0, (Object_14046CED0_1*)&v1, (float)i);
        Vec3 a2 = *(Vec3*)sub_000000014106B7E0((Object_1405347B0*)&tE0, (Object_1405347B0_1*)&base, (Object_1405347B0_2*)&a1);
        Vec3 a3 = *(Vec3*)sub_000000014106B7E0((Object_1405347B0*)&tF0, (Object_1405347B0_1*)&a2, (Object_1405347B0_2*)&v4);
        MeshEdge e1 = { a2, pArg2->v10 };
        sub_0000000142EBF820(pArg3, &e1);
        MeshEdge e2 = { a3, pArg2->v10 };
        sub_0000000142EBF820(pArg3, &e2);
    }
    for (int j = 0; j <= pArg2->nC / pArg2->f4; ++j)
    {
        Vec3 tG0, tH0, tI0;
        Vec3 b1 = *(Vec3*)sub_000000014046CED0((Object_14046CED0*)&tG0, (Object_14046CED0_1*)&v2, (float)j);
        Vec3 b2 = *(Vec3*)sub_000000014106B7E0((Object_1405347B0*)&tH0, (Object_1405347B0_1*)&base, (Object_1405347B0_2*)&b1);
        Vec3 b3 = *(Vec3*)sub_000000014106B7E0((Object_1405347B0*)&tI0, (Object_1405347B0_1*)&b2, (Object_1405347B0_2*)&v3);
        MeshEdge e3 = { b2, pArg2->v10 };
        sub_0000000142EBF820(pArg3, &e3);
        MeshEdge e4 = { b3, pArg2->v10 };
        sub_0000000142EBF820(pArg3, &e4);
    }
}
