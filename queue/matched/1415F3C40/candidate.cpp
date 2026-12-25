// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E610;
struct Object_14069E330;
struct Object_14069E520;
struct Object_140728670;
struct Object_1407447A0;
struct Object_14141D640;
struct Object_1415DD970;
struct Object_1415F6050_1;
struct Object_1415F3C40;
struct Object_1415F3C40_1;
struct Object_1415F3C40_2;
struct Object_1415F3C40_3;
struct Object_1415F3C40_4;
struct Object_1415F3C40_5;
struct Object_1415F3C40_6;
struct Object_1415F3C40_7;
struct Object_1415F3C40_8;
struct Object_1415F3C40_9;
struct Object_1415F3C40_10;
struct Object_1415F3C40_10;
struct Object_1415F3C40_10;
struct Object_1415F3C40_13;
struct Object_1415F3C40_14;
struct Object_1415F3C40
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x17];
    unsigned char n570;                 // 0x570
    char _unk0x571[0x22F];
    unsigned char n7A0;                 // 0x7A0
};
struct Object_1415F3C40_1
{
    void* _unk0x00[2];
};
struct Object_1415F3C40_2
{
    void* _unk0x00[3];
};
struct Object_1415F3C40_3
{
    char _unk0x00[0x438];
    unsigned char n438;                 // 0x438
};
struct Object_1415F3C40_4
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1415F3C40_5
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
};
struct Object_1415F3C40_6
{
    void* _unk0x00[2];
};
struct Object_1415F3C40_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1415F3C40_8
{
    void* _unk0x00[2];
};
struct Object_1415F3C40_9
{
    unsigned char n00;                  // 0x00
};
struct Object_1415F3C40_10
{
    Object_1415F3C40_10() = default; Object_1415F3C40_10(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_1415F3C40_13
{
    void* p00;                          // 0x00
};
struct Object_1415F3C40_14
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
void* sub_0000000140F4DA90(void*, unsigned long long);   // 0x0000000140F4DA90
bool sub_000000014141D640(Object_14141D640*);   // 0x000000014141D640
void sub_00000001415A07D0(void*);   // 0x00000001415A07D0
void* sub_00000001415A5880(void*);   // 0x00000001415A5880
void* sub_00000001415B4830(void*, void*, void*);   // 0x00000001415B4830
int sub_00000001415DD970(Object_1415DD970*);   // 0x00000001415DD970
void* sub_00000001415F5240(void*, void*);   // 0x00000001415F5240
void* sub_00000001415F5F70(void*);   // 0x00000001415F5F70
void sub_00000001415F5F90(void*);   // 0x00000001415F5F90
void* sub_00000001415F6050(Object_1415F6050_1*);   // 0x00000001415F6050
void sub_00000001415F6180(void*, void*);   // 0x00000001415F6180
void* sub_00000001416D2CF0(void*, void*, void*, void*, float, int);   // 0x00000001416D2CF0

// 0x00000001415F3C40
void sub_00000001415F3C40(Object_1415F3C40* pArg1)
{
    sub_00000001415F5F90(&pArg1->n7A0);
    void* pLocal1 = sub_00000001407447A0((Object_1407447A0*)(&pArg1->n570));
    void* pLocal2 = &pArg1->n570;
    Object_1415F3C40_1 tLocal3;
    sub_000000014069E3F0(pLocal2, &tLocal3);
    int nLocal4 = sub_00000001415DD970((Object_1415DD970*)(&pArg1->n570));
    float fLocal5 = sub_000000014069E380((Object_14069E330*)(&pArg1->n570));
    void* pLocal6 = sub_000000014069E520((Object_14069E520*)(&pArg1->n570));
    void* pLocal7 = c_str(pLocal1);
    Object_1415F3C40_2 tLocal8;
    sub_00000001416D2CF0(&tLocal8, pLocal7, &tLocal3, pLocal6, fLocal5, nLocal4);
    void* pLocal9 = &pArg1->n558;
    Object_1415F3C40_3* pLocal10 = (Object_1415F3C40_3*)sub_00000001415F5F70(pLocal9);
    void* pLocal11 = sub_00000001415F6050((Object_1415F6050_1*)pLocal9);
    for (; pLocal10 != pLocal11; pLocal10 = (Object_1415F3C40_3*)(&pLocal10->n438))
    {
        Object_1415F3C40_5* pLocal12 = (Object_1415F3C40_5*)pLocal10;
        Object_1415F3C40_4 tLocal13 = {};
        sub_000000014041BE00(&tLocal13);
        unsigned int nLocal14 = pLocal12->n00;
        unsigned int nLocal15 = pLocal12->n00 + pLocal12->n04 - 1;
        Object_1415F3C40_6 tLocal17;
        void* pLocal16 = &tLocal17;
        unsigned long long nLocal18 = (unsigned long long)sub_0000000140F4DA90(((sub_00000001403C03E0_Pair*)pLocal1)->Make(pLocal16), (unsigned long long)(&((Object_1415F3C40_7*)((unsigned long long)nLocal14))->n00));
        Object_1415F3C40_8 tLocal20;
        void* pLocal19 = &tLocal20;
        unsigned long long nLocal21 = (unsigned long long)sub_0000000140F4DA90(((sub_00000001403C03E0_Pair*)pLocal1)->Make(pLocal19), (unsigned long long)(&((Object_1415F3C40_9*)((unsigned long long)nLocal15))->n00));
        bool nLocal22 = nLocal18 >= 0 && (void*)nLocal18 < sub_00000001415A5880(&tLocal8);
        bool nLocal23 = nLocal21 > nLocal18 && (void*)nLocal21 < sub_00000001415A5880(&tLocal8);
        if (nLocal22 && nLocal23)
        {
            Object_1415F3C40_10 tLocal24;
            tLocal24 = *(Object_1415F3C40_10*)sub_00000001415F5240(&tLocal8, (void*)nLocal18);
            while (nLocal18 < nLocal21 && !tLocal24.n08)
            {
                ++nLocal18;
                tLocal24 = *(Object_1415F3C40_10*)sub_00000001415F5240(&tLocal8, (void*)nLocal18);
            }
            Object_1415F3C40_10 tLocal25;
            tLocal25 = *(Object_1415F3C40_10*)sub_00000001415F5240(&tLocal8, (void*)nLocal21);
            while (nLocal21 > nLocal18 && !tLocal25.n08)
            {
                --nLocal21;
                tLocal25 = *(Object_1415F3C40_10*)sub_00000001415F5240(&tLocal8, (void*)nLocal21);
            }
            void* pLocal26;
            sub_0000000140728670((Object_140728670*)(&tLocal13), ((Object_1415F3C40_13*)sub_000000014041E570((Object_14041E570_1*)(&tLocal24), (Object_14041E570*)(&pLocal26)))->p00);
            if (tLocal24.n00 <= tLocal25.n00)
            {
                tLocal13.n08 = sub_000000014041E610((Object_14041E610*)(&tLocal25)) - tLocal24.n00;
                tLocal13.n0C = sub_000000014041E4B0((Object_14041E4B0*)(&tLocal25)) - tLocal24.n04;
            }
            else
            {
                *(Object_1415F3C40_10*)(&tLocal13) = tLocal24;
                unsigned long long nLocal27 = nLocal18;
                for (; nLocal27 < nLocal21; ++nLocal27)
                {
                    if (!sub_000000014141D640((Object_14141D640*)sub_00000001415F5240(&tLocal8, (void*)nLocal27)))
                    {
                        Object_1415F3C40_14 tLocal28;
                        *(Object_1415F3C40_10*)(&tLocal13) = *(Object_1415F3C40_10*)sub_00000001415B4830(&tLocal28, &tLocal13, sub_00000001415F5240(&tLocal8, (void*)nLocal27));
                    }
                }
            }
        }
        void* pLocal29 = &pArg1->n7A0;
        sub_00000001415F6180(pLocal29, &tLocal13);
    }
    sub_00000001415A07D0(&tLocal8);
}
