// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ControllerManager;
struct Object_140391BE0;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_14051F970;
struct Object_1405247A0;
struct Object_1405247A0_1;
struct Object_1405247A0_2;
struct Object_1405247A0_3;
struct Object_1405247A0_4;
struct Object_140533680;
struct Object_140533680_1;
struct Object_140533B70;
struct TargetingController;
struct UNIT;
struct Object_1405247A0_4
{
    char _unk0x00[0x31];
    unsigned char n31;                      // 0x31
};
struct Object_1405247A0_3
{
    char _unk0x00[0x31];
    unsigned char n31;                      // 0x31
};
struct Object_1405247A0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1405247A0_1
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
    float f08;                              // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x17];
    int n24;                                // 0x24
    char _unk0x28[0x24];
    int n4C;                                // 0x4C
};
struct Object_1405247A0
{
    void* _unk0x00[3];
};
struct ControllerManager
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x647];
    float f1F98;                            // 0x1F98
    float f1F9C;                            // 0x1F9C
    char _unk0x1FA0[0x748];
    unsigned char n26E8;                    // 0x26E8
};
struct Object_140533680
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct TargetingController
{
    void LookupSkillTarget(void*, unsigned char, void*, void*);   // 0x00000001405E5BD0
};

extern char g_0000000145C23B00[];   // 0x0000000145C23B00
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_0000000140388AC0(float, void*);   // 0x0000000140388AC0
void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
float sub_0000000140508E30(void*);   // 0x0000000140508E30
int sub_000000014051F970(Object_14051F970*, int);   // 0x000000014051F970
void sub_0000000140522B00(void*, void*, void*, void*, void*);   // 0x0000000140522B00
void sub_00000001405259C0(void*, int, int);   // 0x00000001405259C0
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
void* sub_0000000140531BC0(void*, void*);   // 0x0000000140531BC0
void* sub_0000000140532D40(void*, void*);   // 0x0000000140532D40
void* sub_0000000140533680(Object_140533680_1*, Object_140533680*);   // 0x0000000140533680
void sub_0000000140533B70(Object_140533B70*, float, float);   // 0x0000000140533B70
void* sub_0000000140534B10(void*);   // 0x0000000140534B10
void* sub_00000001405E4FF0(void*, int);   // 0x00000001405E4FF0
void sub_00000001405E7BC0(void*, int, void*);   // 0x00000001405E7BC0

// 0x00000001405247A0
void UpdateFreeTarget(ControllerManager* pArg1, int nArg2, void* pArg3)
{
    Object_1405247A0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C23B00, 1);
    unsigned int nLocal2 = sub_000000014039CF70((UNIT*)pArg3);
    void* pLocal3 = &pArg1->n1950;
    Object_1405247A0_1* pLocal4 = (Object_1405247A0_1*)sub_00000001405319C0(pLocal3, (void*)(unsigned long long)nLocal2);
    int nLocal5 = sub_000000014051F970((Object_14051F970*)pArg1, nLocal2);
    if (nLocal5 > 0 && pLocal4->n4C == 0)
    {
        float fLocal6 = 0.0f;
        float fLocal7 = 0.0f;
        ControllerManager* pLocal8 = pArg1;
        ((TargetingController*)pLocal8)->LookupSkillTarget(pArg3, 0, &fLocal6, &fLocal7);
        ControllerManager* pLocal9 = pArg1;
        sub_0000000140533B70((Object_140533B70*)pLocal9, fLocal6, fLocal7);
        sub_00000001405259C0(pArg1, nLocal2, 1);
    }
    if (pLocal4->n4C == 1)
    {
        ControllerManager* pLocal10 = pArg1;
        Object_140533680 tLocal11;
        sub_0000000140533680((Object_140533680_1*)pLocal10, &tLocal11);
        if (pLocal4->f04 != 0.0f || pLocal4->f08 != 0.0f)
        {
            int nLocal12 = (int)tLocal11.f00;
            int nLocal13 = (int)tLocal11.f04;
            sub_0000000140522B00(pArg1, nullptr, &pLocal4->n0C, &nLocal12, &nLocal13);
            Object_1405247A0_2 tLocal14;
            tLocal14.f00 = (float)(unsigned int)nArg2 * pArg1->f1F98 * ((float)nLocal12 - tLocal11.f00) + tLocal11.f00;
            tLocal14.f04 = (float)(unsigned int)nArg2 * pArg1->f1F98 * ((float)nLocal13 - tLocal11.f04) + tLocal11.f04;
            void* pLocal15 = &pArg1->n26E8;
            if (((Object_1405247A0_3*)sub_0000000140531BC0(pLocal15, (void*)(long long)pLocal4->n24))->n31)
            {
                ControllerManager* pLocal16 = pArg1;
                UNIT* pLocal17 = (UNIT*)sub_00000001405E4FF0(pLocal16, nLocal2);
                if (pLocal17)
                {
                    void* pLocal18;
                    sub_0000000140391BE0(pLocal17, (Object_140391BE0*)(&pLocal18));
                    void* pLocal19 = sub_0000000140388C40(&tLocal14, &pLocal18);
                    float fLocal20 = sub_0000000140508E30(&pLocal19);
                    void* pLocal21 = sub_0000000140534B10(&pLocal19);
                    pLocal19 = pLocal21;
                    void* pLocal22 = sub_0000000140388C40(&tLocal14, &tLocal11);
                    void* pLocal23 = sub_0000000140534B10(&pLocal22);
                    if (0.0f > sub_0000000140508DE0((Object_140508DE0*)(&pLocal19), (Object_140508DE0_1*)(&pLocal23)))
                    {
                        void* pLocal24 = sub_0000000140388AC0((float)(unsigned int)nArg2 * fLocal20 * pArg1->f1F9C, &pLocal19);
                        sub_0000000140532D40(&tLocal14, &pLocal24);
                    }
                }
            }
            ControllerManager* pLocal25 = pArg1;
            sub_00000001405E7BC0(pLocal25, nLocal2, (void*)*(long long*)&tLocal14);
        }
        else
        {
            void* pLocal26 = &pArg1->n26E8;
            if (((Object_1405247A0_4*)sub_0000000140531BC0(pLocal26, (void*)(long long)pLocal4->n24))->n31)
            {
                ControllerManager* pLocal27 = pArg1;
                UNIT* pLocal28 = (UNIT*)sub_00000001405E4FF0(pLocal27, nLocal2);
                if (pLocal28)
                {
                    void* pLocal29;
                    sub_0000000140391BE0(pLocal28, (Object_140391BE0*)(&pLocal29));
                    void* pLocal30 = sub_0000000140388C40(&tLocal11, &pLocal29);
                    void* pLocal31 = sub_0000000140388AC0((float)(unsigned int)nArg2 * pArg1->f1F9C, &pLocal30);
                    void* pLocal32 = sub_0000000140388C40(&tLocal11, &pLocal31);
                    ControllerManager* pLocal33 = pArg1;
                    sub_00000001405E7BC0(pLocal33, nLocal2, pLocal32);
                }
            }
        }
    }
    EndScope(&tLocal1);
}
