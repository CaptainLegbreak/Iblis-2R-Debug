// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct NegativeDirectLightShadows;
struct Object_142F4A970;
struct Object_142F4A970_1;
struct Object_142F714B0_1;
struct Object_142F78DF0_1;
struct Object_142F9FE80;
struct Object_142F9FE80_1;
struct Object_142FA0010;
struct Object_142F77D10;
struct Object_142F77D10_1;
struct Object_142F77D10_2;
struct Object_142F77D10_3;
struct Object_142F77D10_4;
struct Object_142F77D10_5;
struct Object_142F77D10_3;
struct Object_142F77D10_7;
struct Object_142F77D10_8;
struct Object_142F77D10_3;
struct Object_142F77D10
{
    void* _unk0x00[3];
};
struct Object_142F77D10_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x28F];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x2DF];
    unsigned char n570;                 // 0x570
    char _unk0x571[0x1BEF];
    unsigned char n2160;                // 0x2160
    char _unk0x2161[0x4F];
    int n21B0;                          // 0x21B0
};
struct Object_142F77D10_2
{
    unsigned char n00;                  // 0x00
};
struct Object_142F77D10_3
{
    long long _unk0x00[8];
};
struct Object_142F77D10_4
{
    void* _unk0x00[8];
};
struct Object_142F77D10_5
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    float f68;                          // 0x68
};
struct Object_142F77D10_7
{
    unsigned char n00;                  // 0x00
};
struct Object_142F77D10_8
{
    void* _unk0x00[8];
};

extern char g_0000000147B8BF88[];   // 0x0000000147B8BF88
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001413D5630(void*, void*);   // 0x00000001413D5630
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000142F2C1F0(void*);   // 0x0000000142F2C1F0
void* sub_0000000142F3A4F0(void*);   // 0x0000000142F3A4F0
void* sub_0000000142F3A6E0(void*);   // 0x0000000142F3A6E0
void* sub_0000000142F4A970(Object_142F4A970_1*, Object_142F4A970*);   // 0x0000000142F4A970
void sub_0000000142F4BE20(void*, float, unsigned char);   // 0x0000000142F4BE20
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142F714B0(Object_142F714B0_1*, void*, void*, void*, void*);   // 0x0000000142F714B0
void UpdateMatrices(NegativeDirectLightShadows*, void*, void*, void*, void*);   // 0x0000000142F73170
namespace SpotLightShadows { 
void UpdateMatricesAndDrawLists(void*, void*, void*, void*);   // 0x0000000142F73F40
}
void* sub_0000000142F78CC0(void*, void*, float);   // 0x0000000142F78CC0
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_0000000142F78DF0(Object_142F78DF0_1*);   // 0x0000000142F78DF0
// iblis: differs the result is used here
void* sub_0000000142F8EAE0(void*);   // 0x0000000142F8EAE0
void* sub_0000000142F8F260(void*);   // 0x0000000142F8F260
void* sub_0000000142F9FCD0(void*);   // 0x0000000142F9FCD0
void sub_0000000142F9FE80(Object_142F9FE80*, Object_142F9FE80_1*);   // 0x0000000142F9FE80
void sub_0000000142FA0010(Object_142FA0010*);   // 0x0000000142FA0010

namespace ShadowRenderPasses {
// 0x0000000142F77D10
void Update_142F77D10(Object_142F77D10_1* pArg1, Object_142F77D10_5* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_142F77D10 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147B8BF88, 1);
    void* pLocal2 = pArg1;
    sub_0000000142F714B0((Object_142F714B0_1*)pLocal2, pArg2, pArg4, pArg5, pArg6);
    void* pLocal3 = &pArg1->n2160;
    void* pLocal4 = sub_0000000142F8F260(pLocal3);
    Object_142F77D10_2* pLocal5 = (Object_142F77D10_2*)sub_0000000142F8EAE0(pLocal3);
    if (!pLocal5->n00)
    {
        Object_142F77D10_4 tLocal6;
        Object_142F77D10_3 tLocal7;
        tLocal7 = *(Object_142F77D10_3*)sub_00000001413D5630(&tLocal6, &pArg2->n58);
        *(Object_142F77D10_3*)pLocal4 = tLocal7;
    }
    void* pLocal8 = &pArg1->n290;
    void* pLocal9;
    sub_0000000142F4A970((Object_142F4A970_1*)pLocal8, (Object_142F4A970*)(&pLocal9));
    void* pLocal10 = sub_0000000142F3A6E0(sub_0000000142F2C1F0(&pLocal9));
    Object_142F77D10_7* pLocal11 = (Object_142F77D10_7*)sub_0000000142F3A4F0(sub_0000000142F2C1F0(&pLocal9));
    if (!pLocal11->n00)
    {
        void* pLocal12 = &pArg1->n290;
        sub_0000000142F4BE20(pLocal12, pArg2->f68, 0);
    }
    switch (pArg1->n21B0)
    {
    case 1:
    {
        float fLocal13 = sub_0000000142F78DF0((Object_142F78DF0_1*)(&pArg1->n2160));
        void* pLocal14 = sub_0000000142F9FCD0(&pArg1->n00);
            Object_142F77D10_3 tLocal16;
            Object_142F77D10_8 tLocal15;
        tLocal16 = *(Object_142F77D10_3*)sub_0000000142F78CC0(&tLocal15, pLocal14, fLocal13);
        void* pLocal17 = &pArg1->n290;
        sub_0000000142F9FE80((Object_142F9FE80*)pLocal17, (Object_142F9FE80_1*)(&tLocal16));
        break;
    }
    case 2:
    {
        void* pLocal18 = &pArg1->n290;
        sub_0000000142F9FE80((Object_142F9FE80*)pLocal18, (Object_142F9FE80_1*)(&pArg1->n2160));
        break;
    }
    default:
        sub_0000000142FA0010((Object_142FA0010*)(&pArg1->n290));
    }
    void* pLocal19 = &pArg1->n290;
    UpdateMatrices((NegativeDirectLightShadows*)pLocal19, pArg2, pArg4, pArg5, pArg6);
    void* pLocal20 = &pArg1->n570;
    SpotLightShadows::UpdateMatricesAndDrawLists(pLocal20, pArg2, pArg3, pArg5);
    sub_000000014033AAB0(&tLocal1);
}
}
