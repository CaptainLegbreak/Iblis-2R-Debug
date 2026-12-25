// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct Element_140531BC0;
struct Object_14033A3B0;
struct Object_140388AC0_1;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140508E30;
struct Object_14051F970;
struct Object_1405259C0;
struct Object_140533680;
struct Object_140533680_1;
struct Object_140533B70;
struct Object_140534B10;
struct TargetingController;
struct UNIT;
struct Object_1405247A0;
struct Object_1405247A0_1;
struct Object_1405247A0_2;
struct Object_1405247A0_3;
struct Object_1405247A0_4;
struct Object_1405247A0
{
    void* _unk0x00[3];
};
struct Object_1405247A0_1
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x647];
    float f1F98;                        // 0x1F98
    float f1F9C;                        // 0x1F9C
    char _unk0x1FA0[0x748];
    unsigned char n26E8;                // 0x26E8
};
struct Object_1405247A0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    Object_1405247A0_3* p08;            // 0x08
    float f10;                          // 0x10
    float f14;                          // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    float f28;                          // 0x28
    float f2C;                          // 0x2C
};
struct Object_1405247A0_3
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    float f08;                          // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x17];
    int n24;                            // 0x24
    char _unk0x28[0x24];
    int n4C;                            // 0x4C
};
struct Object_1405247A0_4
{
    char _unk0x00[0x31];
    unsigned char n31;                  // 0x31
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
struct Vector_140531BC0
{
    Element_140531BC0& operator[](unsigned long long);   // 0x0000000140531BC0
    void* _unk0x00[1];
};
extern char g_0000000145C23B00[];   // 0x0000000145C23B00
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140388AC0(float, Object_140388AC0_1*);   // 0x0000000140388AC0
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
int sub_000000014051F970(Object_14051F970*, int);   // 0x000000014051F970
void sub_0000000140522B00(void*, void*, void*, void*, void*);   // 0x0000000140522B00
void sub_00000001405259C0(Object_1405259C0*, unsigned int, int);   // 0x00000001405259C0
void* sub_0000000140532D40(void*, void*);   // 0x0000000140532D40
void* sub_0000000140533680(Object_140533680_1*, Object_140533680*);   // 0x0000000140533680
void sub_0000000140533B70(Object_140533B70*, float, float);   // 0x0000000140533B70
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
void* sub_00000001405E4FF0(TargetingController*, int);   // 0x00000001405E4FF0
void sub_00000001405E7BC0(void*, int, void*);   // 0x00000001405E7BC0
struct TargetingController
{
    static void LookupSkillTarget(void*, void*, unsigned char, void*, void*);   // 0x00000001405E5BD0
};

namespace ControllerManager {
// 0x00000001405247A0
void UpdateFreeTarget(Object_1405247A0_1* pArg1, unsigned int nArg2, void* pArg3)
{
    Object_1405247A0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C23B00, 1);
    int nLocal2 = sub_000000014039CF70((UNIT*)pArg3);
    void* pLocal3 = &pArg1->n1950;
    Object_1405247A0_2 tLocal4;
    tLocal4.p08 = (Object_1405247A0_3*)&((Array_1405319C0*)pLocal3)->operator[]((unsigned long long)(unsigned int)nLocal2);
    int nLocal5 = sub_000000014051F970((Object_14051F970*)pArg1, nLocal2);
    if (nLocal5 > 0 && !tLocal4.p08->n4C)
    {
        tLocal4.f14 = 0.0f;
        tLocal4.f10 = 0.0f;
        void* pLocal6 = pArg1;
        TargetingController::LookupSkillTarget(pLocal6, pArg3, 0, &tLocal4.f14, &tLocal4.f10);
        void* pLocal7 = pArg1;
        sub_0000000140533B70((Object_140533B70*)pLocal7, tLocal4.f14, tLocal4.f10);
        sub_00000001405259C0((Object_1405259C0*)pArg1, nLocal2, 1);
    }
    if (tLocal4.p08->n4C == 1)
    {
        void* pLocal8 = pArg1;
        sub_0000000140533680((Object_140533680_1*)pLocal8, (Object_140533680*)(&tLocal4));
        if (tLocal4.p08->f04 != 0.0f || tLocal4.p08->f08 != 0.0f)
        {
            tLocal4.n18 = (int)tLocal4.f00;
            tLocal4.n1C = (int)tLocal4.f04;
            sub_0000000140522B00(pArg1, 0, &tLocal4.p08->n0C, &tLocal4.n18, &tLocal4.n1C);
            tLocal4.f28 = (float)nArg2 * pArg1->f1F98 * ((float)tLocal4.n18 - tLocal4.f00) + tLocal4.f00;
            tLocal4.f2C = (float)nArg2 * pArg1->f1F98 * ((float)tLocal4.n1C - tLocal4.f04) + tLocal4.f04;
            void* pLocal9 = &pArg1->n26E8;
            if (((Object_1405247A0_4*)&((Vector_140531BC0*)pLocal9)->operator[]((long long)tLocal4.p08->n24))->n31)
            {
                void* pLocal10 = pArg1;
                void* pLocal11 = sub_00000001405E4FF0((TargetingController*)pLocal10, nLocal2);
                if (pLocal11)
                {
                    void* pLocal12;
                    sub_0000000140391BE0((UNIT*)pLocal11, (Object_140391BE0*)(&pLocal12));
                    tLocal4.p20 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal4.f28), (Object_140388C40_2*)(&pLocal12));
                    float fLocal13 = sub_0000000140508E30((Object_140508E30*)(&tLocal4.p20));
                    void* pLocal14 = sub_0000000140534B10((Object_140534B10*)(&tLocal4.p20));
                    tLocal4.p20 = pLocal14;
                    void* pLocal15 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal4.f28), (Object_140388C40_2*)(&tLocal4));
                    void* pLocal16 = sub_0000000140534B10((Object_140534B10*)(&pLocal15));
                    if (0.0f > sub_0000000140508DE0((Object_140508DE0*)(&tLocal4.p20), (Object_140508DE0_1*)(&pLocal16)))
                    {
                        void* pLocal17 = sub_0000000140388AC0((float)nArg2 * fLocal13 * pArg1->f1F9C, (Object_140388AC0_1*)(&tLocal4.p20));
                        sub_0000000140532D40(&tLocal4.f28, &pLocal17);
                    }
                }
            }
            void* pLocal18 = pArg1;
            sub_00000001405E7BC0(pLocal18, nLocal2, (void*)(*(long long*)((char*)&tLocal4 + 40)));
        }
        else
        {
            void* pLocal19 = &pArg1->n26E8;
            if (((Object_1405247A0_4*)&((Vector_140531BC0*)pLocal19)->operator[]((long long)tLocal4.p08->n24))->n31)
            {
                void* pLocal20 = pArg1;
                void* pLocal21 = sub_00000001405E4FF0((TargetingController*)pLocal20, nLocal2);
                if (pLocal21)
                {
                    void* pLocal22;
                    sub_0000000140391BE0((UNIT*)pLocal21, (Object_140391BE0*)(&pLocal22));
                    void* pLocal23 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal4), (Object_140388C40_2*)(&pLocal22));
                    void* pLocal24 = sub_0000000140388AC0((float)nArg2 * pArg1->f1F9C, (Object_140388AC0_1*)(&pLocal23));
                    void* pLocal25 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal4), (Object_140388C40_2*)(&pLocal24));
                    void* pLocal26 = pArg1;
                    sub_00000001405E7BC0(pLocal26, nLocal2, pLocal25);
                }
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
}
