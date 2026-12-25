// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433CD550;
struct Object_143290A60;
struct Object_143290A60_1;
struct Object_143290A60_2;
struct Object_143290A60_3;
struct Object_143290A60_4;
struct Object_143290A60_5;
struct Object_143290A60_6;
struct Object_143290A60_7;
struct Object_143290A60_8;
struct Object_143290A60_9;
struct Object_143290A60_10;
struct Object_143290A60_11;
struct Object_143290A60
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
};
struct Object_143290A60_1
{
    void* _unk0x00[3];
};
struct Object_143290A60_2
{
    void* _unk0x00[3];
};
struct Object_143290A60_3
{
    void* _unk0x00[3];
};
struct Object_143290A60_4
{
    void* _unk0x00[3];
};
struct Object_143290A60_5
{
    long long _unk0x00[9];
};
struct Object_143290A60_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_143290A60_7
{
    Object_143290A60_8* p00;            // 0x00
};
struct Object_143290A60_8
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    void* p30;                          // 0x30
};
struct Object_143290A60_9
{
    void* p00;                          // 0x00
};
struct Object_143290A60_10
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
};
struct Object_143290A60_11
{
    void* p00;                          // 0x00
};
struct Interface_143290A60
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*, void*);
};

struct Vector_1432AEF00
{
    Vector_1432AEF00(unsigned long long, void*);   // 0x00000001432AEF00
    void* _unk0x00[1];
};
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432AD760(void*);   // 0x00000001432AD760
void sub_00000001432AF910(void*);   // 0x00000001432AF910
void* sub_00000001432B0BB0(void*, void*);   // 0x00000001432B0BB0
void* sub_00000001432B8970(void*);   // 0x00000001432B8970
unsigned char sub_00000001433CD550(void*, Object_1433CD550*, void*, void*, void*, void*);   // 0x00000001433CD550

// 0x0000000143290A60
void sub_0000000143290A60(Object_143290A60_10* pArg1, Object_143290A60* pArg2, unsigned char nArg3)
{
    unsigned char nLocal2;
    Object_143290A60_1 tLocal1;
    ((Vector_1432AEF00*)(&tLocal1))->Vector_1432AEF00::Vector_1432AEF00((unsigned long long)pArg2->n04, sub_00000001432AD760(&nLocal2));
    Object_143290A60_2 tLocal3;
    unsigned char nLocal4;
    ((Vector_1432AEF00*)(&tLocal3))->Vector_1432AEF00::Vector_1432AEF00((unsigned long long)pArg2->n04, sub_00000001432AD760(&nLocal4));
    unsigned char nLocal6;
    Object_143290A60_3 tLocal5;
    ((Vector_1432AEF00*)(&tLocal5))->Vector_1432AEF00::Vector_1432AEF00((unsigned long long)pArg2->n04, sub_00000001432AD760(&nLocal6));
    unsigned char nLocal8;
    Object_143290A60_4 tLocal7;
    ((Vector_1432AEF00*)(&tLocal7))->Vector_1432AEF00::Vector_1432AEF00((unsigned long long)pArg2->n04, sub_00000001432AD760(&nLocal8));
    unsigned int nLocal9 = 0;
    for (; nLocal9 < pArg2->n04; ++nLocal9)
    {
        Object_143290A60_6* pLocal10 = (Object_143290A60_6*)((Object_143290A60_5*)pArg2->p08 + nLocal9);
        switch (pLocal10->n00)
        {
        case 0:
        {
                Object_143290A60_7 tLocal11;
            tLocal11.p00 = (Object_143290A60_8*)(&pLocal10->n08);
            if (!tLocal11.p00->p00 && !nArg3)
            {
                    void* pLocal13;
                void* pLocal12 = &pLocal13;
                    void* pLocal14;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal14), 2, (void*)"pm_debug::Device::ValidateAccel", ((Object_143290A60_9*)sub_000000014101D360((Object_14101D360*)pLocal12, 1))->p00, (void*)"Validate Failed");
            }
            if (tLocal11.p00->p00)
            {
                ((Interface_143290A60*)pArg1->p20)->vf12(tLocal11.p00->p00, sub_00000001432B0BB0(&tLocal1, (void*)(unsigned long long)nLocal9));
            }
            if (tLocal11.p00->p18)
            {
                ((Interface_143290A60*)pArg1->p20)->vf12(tLocal11.p00->p18, sub_00000001432B0BB0(&tLocal3, (void*)(unsigned long long)nLocal9));
            }
            if (tLocal11.p00->p30)
            {
                ((Interface_143290A60*)pArg1->p20)->vf12(tLocal11.p00->p30, sub_00000001432B0BB0(&tLocal5, (void*)(unsigned long long)nLocal9));
            }
            break;
        }
        case 1:
        {
            Object_143290A60_11* pLocal15 = (Object_143290A60_11*)(&pLocal10->n08);
            ((Interface_143290A60*)pArg1->p20)->vf12(pLocal15->p00, sub_00000001432B0BB0(&tLocal7, (void*)(unsigned long long)nLocal9));
        }
        }
    }
    void* pLocal16 = sub_00000001432B8970(&tLocal7);
    void* pLocal17 = sub_00000001432B8970(&tLocal5);
    if (!sub_00000001433CD550(pArg1->p30, (Object_1433CD550*)pArg2, sub_00000001432B8970(&tLocal1), sub_00000001432B8970(&tLocal3), pLocal17, pLocal16))
    {
        void* pLocal19;
        void* pLocal18 = &pLocal19;
        void* pLocal20;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal20), 2, (void*)"pm_debug::Device::ValidateAccel", ((Object_143290A60_9*)sub_000000014101D360((Object_14101D360*)pLocal18, 1))->p00, (void*)"Validate Failed");
    }
    sub_00000001432AF910(&tLocal7);
    sub_00000001432AF910(&tLocal5);
    sub_00000001432AF910(&tLocal3);
    sub_00000001432AF910(&tLocal1);
}
