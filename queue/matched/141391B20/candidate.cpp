// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_1413AD830;
struct Object_141441F30;
struct UNIT;
struct Object_141391B20;
struct Object_141391B20_1;
struct Object_141391B20_2;
struct Object_141391B20_3;
struct Object_141391B20_4;
struct Object_141391B20_5;
struct Object_141391B20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_141391B20_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_141391B20_2
{
    void* _unk0x00[2];
};
struct Object_141391B20_3
{
    void* p00;                          // 0x00
    Object_141391B20_4* p08;            // 0x08
};
struct Object_141391B20_4
{
    void* p00;                          // 0x00
};
struct Object_141391B20_5
{
    void* _unk0x00[2];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F68C0(UNIT*);   // 0x00000001409F68C0
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
void sub_0000000141147910(void*, void*, void*, void*, int, int, float);   // 0x0000000141147910
void sub_0000000141149650(void*, void*, void*, float);   // 0x0000000141149650
int sub_0000000141383900(void*);   // 0x0000000141383900
void* sub_0000000141384790(void*);   // 0x0000000141384790
int sub_00000001413AD830(Object_1413AD830*);   // 0x00000001413AD830
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
float sub_0000000141420A80(UNIT*);   // 0x0000000141420A80
void* sub_0000000141441F30(Object_141441F30*, int, int, unsigned char, float, float*);   // 0x0000000141441F30
int sub_0000000142FC3020(void*, void*);   // 0x0000000142FC3020

// 0x0000000141391B20
void sub_0000000141391B20(Object_141391B20_3* pArg1, int nArg2, void* pArg3, void* pArg4, Object_141391B20* pArg5, Object_141391B20_1* pArg6)
{
    void* pLocal1 = pArg5->p08;
    if (sub_00000001409F68C0((UNIT*)pLocal1) && !StatsGetState_1409D1C80(pLocal1, 1))
    {
        float fLocal2 = 1.0f;
        unsigned char nLocal3 = sub_0000000140391EC0((UNIT*)pLocal1) ? true : false;
        float fLocal4 = sub_0000000141420A80((UNIT*)pLocal1);
        int nLocal5 = UnitGetType((UNIT*)pLocal1);
        int nLocal6 = 0;
        int nLocal7 = UNITS_GetAnimOrSeqMode((UNIT*)pLocal1);
        D2COMMON_11013_ConvertMode(pLocal1, (Object_1409D7940_3*)(&nLocal5), (Object_1409D7940_4*)(&nLocal6), (Object_1409D7940_5*)(&nLocal7), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1DDF);
        void* pLocal8 = sub_0000000141441F30((Object_141441F30*)pArg3, nLocal5, nLocal7, nLocal3, fLocal4, &fLocal2);
        void* pLocal9 = sub_0000000141384790(sub_000000014106F6C0(pArg4));
        void* pLocal10 = (void*)(unsigned long long)(unsigned int)sub_0000000141383900(pLocal8);
        int nLocal11 = sub_0000000142FC3020(pLocal9, pLocal10);
        if (nLocal11 != -1)
        {
            void* pLocal12 = &pArg6->nC8;
            Object_141391B20_2 tLocal13;
            sub_00000001413ED410(pLocal12, &tLocal13);
            if (nLocal11 != sub_00000001413AD830((Object_1413AD830*)pArg4))
            {
                void* pLocal14 = pArg1->p00;
                float fLocal15 = fLocal2;
                int nLocal16 = nLocal7;
                int nLocal17 = nLocal5;
                void* pLocal18 = pArg1->p08->p00;
                Object_141391B20_5 tLocal20;
                void* pLocal19 = &tLocal20;
                void* pLocal21 = sub_0000000140675AB0(pLocal19, &tLocal13);
                sub_0000000141147910(pLocal14, pLocal21, pLocal1, pLocal18, nLocal17, nLocal16, fLocal15);
            }
            else
            {
                void* pLocal22 = pArg1->p00;
                sub_0000000141149650(pLocal22, &tLocal13, pArg1->p08->p00, fLocal2);
            }
            ((SharedRef_140679190*)(&tLocal13))->SharedRef_140679190::~SharedRef_140679190();
        }
    }
}
