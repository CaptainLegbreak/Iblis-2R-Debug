// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ClutterSystem;
struct Element_142CA5AF0;
struct Object_142B86C00;
struct Object_142B86CB0;
struct Object_142B86D80;
struct Object_142EF6690;
struct Object_142EF9930;
struct Object_1430ADE10_1;
struct Object_1430ADE80_2;
struct Object_1430ADFC0_2;
struct TerrainSystem;
struct sub_0000000142B86A60_Object;
struct Object_142CB0EF0;
struct Object_142CB0EF0_1;
struct Object_142CB0EF0_2;
struct Object_142CB0EF0_3;
struct Object_142CB0EF0_4;
struct Object_142CB0EF0_5;
struct Object_142CB0EF0_6;
struct Object_142CB0EF0
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
};
struct Object_142CB0EF0_1
{
    Object_142CB0EF0_2* p00;            // 0x00
};
struct Object_142CB0EF0_3
{
    long long _unk0x00[52];
};
struct Object_142CB0EF0_2
{
    char _unk0x00[0x8F10];
    Object_142CB0EF0_3 a8F10[3];
    char _unk0x93F0[0x4];
    unsigned int n93F4;                 // 0x93F4
    char _unk0x93F8[0x8548];
    unsigned char n11940;               // 0x11940
    char _unk0x11941[0x10B9F];
    unsigned char n224E0;               // 0x224E0
    char _unk0x224E1[0x22AF];
    unsigned char n24790;               // 0x24790
    char _unk0x24791[0x40F];
    unsigned char n24BA0;               // 0x24BA0
    char _unk0x24BA1[0xA3CF];
    void* p2EF70;                       // 0x2EF70
};
struct Object_142CB0EF0_4
{
    void* p00;                          // 0x00
};
struct Object_142CB0EF0_5
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3];
    float f4C;                          // 0x4C
};
struct Object_142CB0EF0_6
{
    long long _unk0x00[2];
};

struct Array_142CA5AF0
{
    Element_142CA5AF0& operator[](unsigned long long);   // 0x0000000142CA5AF0
    void* _unk0x00[1];
};
extern char g_00000001479BE998[];   // 0x00000001479BE998
extern char g_00000001479BEE90[];   // 0x00000001479BEE90
extern char g_00000001479BEEA8[];   // 0x00000001479BEEA8
extern char g_00000001479BF060[];   // 0x00000001479BF060
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000142B86A60(sub_0000000142B86A60_Object*, void*);   // 0x0000000142B86A60
void sub_0000000142B86C00(Object_142B86C00*, void*);   // 0x0000000142B86C00
void sub_0000000142B86CB0(Object_142B86CB0*, void*);   // 0x0000000142B86CB0
void sub_0000000142B86D80(Object_142B86D80*, void*);   // 0x0000000142B86D80
void Transition(TerrainSystem*, unsigned char);   // 0x0000000142D571B0
void sub_0000000142E76B10(void*, void*);   // 0x0000000142E76B10
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
void sub_00000001430ADE10(Object_1430ADE10_1*);   // 0x00000001430ADE10
void* sub_00000001430ADE80(Object_1430ADE80_2*, void*);   // 0x00000001430ADE80
void* sub_00000001430ADFC0(Object_1430ADFC0_2*, void*, void*);   // 0x00000001430ADFC0
void sub_00000001430B5AB0(Object_142EF9930**);   // 0x00000001430B5AB0
void sub_00000001430E4810(void*, void*, void*);   // 0x00000001430E4810
namespace GrassForcePass { 
void Render(void*, void*, void*, void*);   // 0x0000000143117F20
}
namespace TerrainHeightPass { 
void Render(void*, void*, void*, float);   // 0x0000000143137C00
}
bool sub_0000000143140B00(void*);   // 0x0000000143140B00
void ComputePlacement(ClutterSystem*);   // 0x0000000143140B40

// 0x0000000142CB0EF0
void sub_0000000142CB0EF0(Object_142CB0EF0_1* pArg1, Object_142CB0EF0_4* pArg2)
{
    Object_142CB0EF0 tLocal1;
    tracy::ZoneScoped(&tLocal1.n28, g_00000001479BF060, 1);
    Object_142CB0EF0_5* pLocal2 = (Object_142CB0EF0_5*)(&pArg1->p00->a8F10[pArg1->p00->n93F4]);
    sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, &tLocal1, g_00000001479BE998);
    void* pLocal3 = &tLocal1;
    void* pLocal4 = pArg1->p00;
    sub_0000000142B86A60((sub_0000000142B86A60_Object*)pLocal4, pArg2->p00);
    void* pLocal5 = pArg1->p00;
    sub_0000000142B86C00((Object_142B86C00*)pLocal5, pArg2->p00);
    void* pLocal6 = pArg1->p00;
    sub_0000000142B86CB0((Object_142B86CB0*)pLocal6, pArg2->p00);
    void* pLocal7 = pArg1->p00;
    sub_0000000142B86D80((Object_142B86D80*)pLocal7, pArg2->p00);
    void* pLocal8 = &pArg1->p00->n11940;
    void* pLocal9 = &((Array_142CA5AF0*)pLocal8)->operator[](0);
    void* pLocal10 = pArg2->p00;
    sub_0000000142E76B10(pLocal10, pLocal9);
    Transition((TerrainSystem*)pArg2, 5);
    sub_0000000143140B00(pArg2);
    sub_00000001430ADE10((Object_1430ADE10_1*)sub_00000001430ADE80((Object_1430ADE80_2*)pArg2, g_00000001479BEEA8));
    void* pLocal11 = &pArg1->p00->n24790;
    TerrainHeightPass::Render(pLocal11, pArg2, pLocal2, pLocal2->f4C);
    void* pLocal12 = &pArg1->p00->n24BA0;
    *(Object_142CB0EF0_6*)(&tLocal1.n18) = *(Object_142CB0EF0_6*)pLocal3;
    GrassForcePass::Render(pLocal12, &pLocal2->n48, &tLocal1.n18, pArg2);
    sub_00000001430B5AB0((Object_142EF9930**)pArg2);
    ComputePlacement((ClutterSystem*)pArg2);
    Transition((TerrainSystem*)pArg2, 1);
    void* pLocal13 = pArg2->p00;
    sub_0000000142EF6690((Object_142EF6690*)pLocal13, 13, pArg1->p00->p2EF70);
    void* pLocal14 = &pArg1->p00->n224E0;
    sub_00000001430E4810(pLocal14, pLocal2, pArg2);
    sub_00000001430ADE10((Object_1430ADE10_1*)sub_00000001430ADE80((Object_1430ADE80_2*)pArg2, g_00000001479BEE90));
    sub_000000014033AAB0(&tLocal1.n28);
}
