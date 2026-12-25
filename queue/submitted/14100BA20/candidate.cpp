// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_14033A3B0;
struct Object_1410249B0;
struct sub_00000001419E4690_Variable;
struct Object_14100BA20;
struct Object_14100BA20_1;
struct Object_14100BA20
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_14100BA20_1
{
    void* _unk0x00[2];
};

extern char g_0000000145DD0B58[];   // 0x0000000145DD0B58
extern sub_00000001419E4690_Variable* g_000000014A8ED148;   // 0x000000014A8ED148
extern char g_000000014AA30C48[];   // 0x000000014AA30C48
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000140379D30(void*, void*, void*);   // 0x0000000140379D30
void* sub_000000014037A790(void*, void*, void*);   // 0x000000014037A790
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_00000001410132E0(void**, int*, void*);   // 0x00000001410132E0
bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0
bool sub_0000000141013B70(void*, void*);   // 0x0000000141013B70
void sub_0000000141019180(void*);   // 0x0000000141019180
void* sub_000000014101FBA0(long long*, void*);   // 0x000000014101FBA0
void* sub_0000000141023090(long long*, long long*);   // 0x0000000141023090
void* sub_00000001410230D0(long long*, long long*);   // 0x00000001410230D0
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
int sub_00000001419E3D10(D2DynamicPathStrc*);   // 0x00000001419E3D10
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x000000014100BA20
void CapFPS(void* pArg1)
{
    int nLocal1 = ((Object_14100BA20*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350()))->n28;
    int nLocal2 = sub_00000001419E3D10((D2DynamicPathStrc*)g_000000014A8ED148);
    if (nLocal2 <= 0)
    {
        return;
    }
    if (nLocal2 < nLocal1)
    {
        nLocal2 = nLocal1;
    }
    void* pLocal3 = (void*)(unsigned long long)(1000000000.0 / (double)nLocal2);
    long long nLocal4;
    sub_0000000140379D30(&nLocal4, &pLocal3, 0);
    void* pLocal5;
    sub_0000000140344E70(&pLocal5, g_000000014AA30C48);
    void* pLocal6;
    sub_0000000141023090((long long*)g_000000014AA30C48, (long long*)sub_000000014037A790(&pLocal6, pArg1, &nLocal4));
    while (sub_0000000141013B70(g_000000014AA30C48, &nLocal4))
    {
        sub_00000001410230D0((long long*)g_000000014AA30C48, &nLocal4);
    }
    int nLocal7 = 0;
    void* pLocal8;
    if (sub_0000000141013AF0(g_000000014AA30C48, sub_00000001410132E0(&pLocal8, &nLocal7, 0)))
    {
        Object_14100BA20_1 tLocal9;
        ZoneScoped((Object_14033A3B0*)(&tLocal9), g_0000000145DD0B58, 1);
        void* pLocal10;
        sub_00000001403EF270(&pLocal10);
        void* pLocal11;
        sub_0000000141019180(sub_000000014101FBA0((long long*)g_000000014AA30C48, &pLocal11));
        long long nLocal12;
        void* pLocal13;
        sub_00000001404ED0E0(&nLocal12, sub_00000001403EF270(&pLocal13), &pLocal10);
        void* pLocal14;
        sub_00000001410230D0((long long*)g_000000014AA30C48, (long long*)sub_000000014101FBA0(&nLocal12, &pLocal14));
        sub_000000014033AAB0(&tLocal9);
    }
}
