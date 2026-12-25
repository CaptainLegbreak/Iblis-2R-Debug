// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_142CA5AF0;
struct Object_1430ADFC0_2;
struct TerrainSystem;
struct sub_0000000142B86A60_Object;
struct Object_142CB3D40;
struct Object_142CB3D40_1;
struct Object_142CB3D40_2;
struct Object_142CB3D40_3;
struct Object_142CB3D40_4;
struct Object_142CB3D40_5;
struct Object_142CB3D40_6;
struct Object_142CB3D40_7;
struct Object_142CB3D40_8;
struct Object_142CB3D40
{
    long long _unk0x00[2];
};
struct Object_142CB3D40_1
{
    Object_142CB3D40_2* p00;            // 0x00
};
struct Object_142CB3D40_3
{
    long long _unk0x00[52];
};
struct Object_142CB3D40_2
{
    char _unk0x00[0x8F10];
    Object_142CB3D40_3 a8F10[3];
    char _unk0x93F0[0x4];
    unsigned int n93F4;                 // 0x93F4
    char _unk0x93F8[0x8548];
    unsigned char n11940;               // 0x11940
    char _unk0x11941[0xD7CF];
    unsigned char n1F110;               // 0x1F110
};
struct Object_142CB3D40_4
{
    long long _unk0x00[2];
};
struct Object_142CB3D40_5
{
    void* p00;                          // 0x00
};
struct Object_142CB3D40_6
{
    long long _unk0x00[2];
};
struct Object_142CB3D40_7
{
    long long _unk0x00[2];
};
struct Object_142CB3D40_8
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};

struct Array_142CA5AF0
{
    Element_142CA5AF0& operator[](unsigned long long);   // 0x0000000142CA5AF0
    void* _unk0x00[1];
};
extern char g_00000001479BE7E8[];   // 0x00000001479BE7E8
extern char g_00000001479BE980[];   // 0x00000001479BE980
extern char g_00000001479BE998[];   // 0x00000001479BE998
extern char g_00000001479BE9B0[];   // 0x00000001479BE9B0
extern char g_00000001479BF580[];   // 0x00000001479BF580
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142B90FE0(sub_0000000142B86A60_Object*, void**, int);   // 0x0000000142B90FE0
void* sub_0000000142BB6110(void*, void*);   // 0x0000000142BB6110
void sub_0000000142C0DFF0(void*);   // 0x0000000142C0DFF0
void Transition(TerrainSystem*, unsigned char);   // 0x0000000142D571B0
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void* sub_00000001430ADFC0(Object_1430ADFC0_2*, void*, void*);   // 0x00000001430ADFC0
namespace TransparentRenderPass { 
void Render(void*, void*, void*, void*, unsigned char);   // 0x00000001430FA140
}

// 0x0000000142CB3D40
void sub_0000000142CB3D40(Object_142CB3D40_1* pArg1, Object_142CB3D40_5* pArg2)
{
    Object_142CB3D40 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479BF580, 1);
    void* pLocal2 = &pArg1->p00->a8F10[pArg1->p00->n93F4];
    Object_142CB3D40_4 tLocal3;
    sub_0000000142C0DFF0(sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, &tLocal3, g_00000001479BE7E8));
    char aLocal4[16];
    sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, aLocal4, g_00000001479BE980);
    char aLocal5[16];
    sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, aLocal5, g_00000001479BE998);
    char aLocal6[16];
    sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, aLocal6, g_00000001479BE9B0);
    void* pLocal7 = pArg1->p00;
    sub_0000000142B90FE0((sub_0000000142B86A60_Object*)pLocal7, (void**)pArg2, 2);
    void* pLocal8 = &pArg1->p00->n11940;
    void* pLocal9 = &((Array_142CA5AF0*)pLocal8)->operator[](0);
    void* pLocal10 = pArg2->p00;
    sub_0000000142E76B10(pLocal10, pLocal9);
    Transition((TerrainSystem*)pArg2, 1);
    void* pLocal11 = &pArg1->p00->n1F110;
    Object_142CB3D40_6 tLocal13;
    void* pLocal12 = &tLocal13;
    Object_142CB3D40_8 tLocal14;
    *(Object_142CB3D40_7*)(&tLocal14) = *(Object_142CB3D40_7*)sub_0000000142BB6110(pLocal12, aLocal4);
    *(Object_142CB3D40_7*)(&tLocal14.n18) = *(Object_142CB3D40_7*)(&tLocal14);
    TransparentRenderPass::Render(pLocal11, pLocal2, &tLocal14.n18, pArg2, 1);
    sub_000000014033AAB0(&tLocal1);
}
