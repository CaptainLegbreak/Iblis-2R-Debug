// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432AC030;
struct Object_1432B04D0;
struct Object_1433CEF50;
struct Object_1433CEF50_1;
struct Object_143291030;
struct Object_143291030_1;
struct Object_143291030_2;
struct Object_143291030_3;
struct Object_143291030_4;
struct Object_143291030_5;
struct Object_143291030_6;
struct Object_143291030_7;
struct Object_143291030_8;
struct Object_143291030_9;
struct Object_143291030_10;
struct Object_143291030_11;
struct Object_143291030_12;
struct Object_143291030_13;
struct Object_143291030
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x28];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x67];
    unsigned char nC8;                  // 0xC8
};
struct Object_143291030_1
{
    void* p00;                          // 0x00
};
struct Object_143291030_2
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
};
struct Object_143291030_3
{
    int n00;                            // 0x00
};
struct Object_143291030_4
{
    int n00;                            // 0x00
};
struct Object_143291030_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
};
struct Object_143291030_6
{
    int n00;                            // 0x00
};
struct Object_143291030_7
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_143291030_8
{
    int n00;                            // 0x00
};
struct Object_143291030_9
{
    void* _unk0x00[4];
};
struct Object_143291030_10
{
    long long _unk0x00[8];
};
struct Object_143291030_11
{
    char _unk0x00[0x30];
    unsigned int n30;                   // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
};
struct Object_143291030_12
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_143291030_13
{
    void* _unk0x00[4];
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_00000001415D6520(void*);   // 0x00000001415D6520
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432AC030(Object_1432AC030*, void*, void**);   // 0x00000001432AC030
void sub_00000001432AEE80(void*);   // 0x00000001432AEE80
void* sub_00000001432B04D0(Object_1432B04D0*, void**);   // 0x00000001432B04D0
int sub_00000001432B1730(int);   // 0x00000001432B1730
int sub_00000001432B17A0(int, int);   // 0x00000001432B17A0
unsigned char sub_00000001433CEF50(Object_1433CEF50*, Object_1433CEF50_1*);   // 0x00000001433CEF50

// 0x0000000143291030
void* sub_0000000143291030(Object_143291030* pArg1, void* pArg2, Object_143291030_2* pArg3)
{
    if (!sub_00000001433CEF50((Object_1433CEF50*)pArg1->p30, (Object_1433CEF50_1*)pArg3))
    {
        void* pLocal2;
        void* pLocal1 = &pLocal2;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateRaytracingPipeline", ((Object_143291030_1*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"Validate Failed");
        return pArg2;
    }
    void* pLocal3;
    sub_0000000140A26B90(&pLocal3, &pArg1->n60);
    Object_143291030_3* pLocal4 = (Object_143291030_3*)sub_00000001432B04D0((Object_1432B04D0*)(&pArg1->nC8), (void**)(&pArg3->n10));
    if (!sub_00000001432B1730(sub_00000001432B17A0(pLocal4->n00, 4)))
    {
        void* pLocal6;
        void* pLocal5 = &pLocal6;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateRaytracingPipeline", ((Object_143291030_1*)sub_000000014101D360((Object_14101D360*)pLocal5, 1))->p00, (void*)"Validate Failed");
        ((sub_00000001433997B0_Guard*)(&pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return pArg2;
    }
    if (pArg3->p18)
    {
        Object_143291030_4* pLocal7 = (Object_143291030_4*)sub_00000001432B04D0((Object_1432B04D0*)(&pArg1->nC8), &pArg3->p18);
        if (!sub_00000001432B1730(sub_00000001432B17A0(pLocal7->n00, 8)))
        {
            void* pLocal9;
            void* pLocal8 = &pLocal9;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateRaytracingPipeline", ((Object_143291030_1*)sub_000000014101D360((Object_14101D360*)pLocal8, 1))->p00, (void*)"Validate Failed");
            ((sub_00000001433997B0_Guard*)(&pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            return pArg2;
        }
    }
    unsigned int nLocal10 = 0;
    for (; nLocal10 < pArg3->n38; ++nLocal10)
    {
        if (((Object_143291030_5*)pArg3->p40)[nLocal10].p08)
        {
            Object_143291030_6* pLocal11 = (Object_143291030_6*)sub_00000001432B04D0((Object_1432B04D0*)(&pArg1->nC8), &((Object_143291030_5*)pArg3->p40)[nLocal10].p08);
            if (!sub_00000001432B1730(sub_00000001432B17A0(pLocal11->n00, 8)))
            {
                void* pLocal13;
                void* pLocal12 = &pLocal13;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateRaytracingPipeline", ((Object_143291030_1*)sub_000000014101D360((Object_14101D360*)pLocal12, 1))->p00, (void*)"Validate Failed");
                ((sub_00000001433997B0_Guard*)(&pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                return pArg2;
            }
        }
    }
    unsigned int nLocal14 = 0;
    for (; nLocal14 < pArg3->n28; ++nLocal14)
    {
        if (((Object_143291030_7*)pArg3->p30)[nLocal14].p00)
        {
            Object_143291030_8* pLocal15 = (Object_143291030_8*)sub_00000001432B04D0((Object_1432B04D0*)(&pArg1->nC8), &((Object_143291030_7*)pArg3->p30)[nLocal14].p00);
            if (!sub_00000001432B1730(sub_00000001432B17A0(pLocal15->n00, 8)))
            {
                void* pLocal17;
                void* pLocal16 = &pLocal17;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateRaytracingPipeline", ((Object_143291030_1*)sub_000000014101D360((Object_14101D360*)pLocal16, 1))->p00, (void*)"Validate Failed");
                ((sub_00000001433997B0_Guard*)(&pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                return pArg2;
            }
        }
    }
    ((sub_00000001433997B0_Guard*)(&pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    if (pArg3->n00 > 1)
    {
        Object_143291030_9 tLocal18;
        sub_00000001432AEE80(&tLocal18);
        unsigned int nLocal19 = 0;
        for (; nLocal19 < pArg3->n00; ++nLocal19)
        {
            Object_143291030_11* pLocal20 = (Object_143291030_11*)((Object_143291030_10*)pArg3->p08 + nLocal19);
            unsigned int nLocal21 = 0;
            for (; nLocal21 < pLocal20->n30; ++nLocal21)
            {
                Object_143291030_13 tLocal22;
                if (!((Object_143291030_12*)sub_00000001432AC030((Object_1432AC030*)(&tLocal18), &tLocal22, (void**)pLocal20->p38 + nLocal21))->n18)
                {
                    void* pLocal24;
                    void* pLocal23 = &pLocal24;
                    LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::ValidateRaytracingPipeline", ((Object_143291030_1*)sub_000000014101D360((Object_14101D360*)pLocal23, 1))->p00, (void*)"Validate Failed");
                    sub_00000001415D6520(&tLocal18);
                    return pArg2;
                }
            }
        }
        sub_00000001415D6520(&tLocal18);
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
