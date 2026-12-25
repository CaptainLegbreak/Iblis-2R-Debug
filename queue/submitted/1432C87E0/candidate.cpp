// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
enum Kind_1433C7740 : unsigned char;
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432CD680;
struct Object_1432C87E0;
struct Object_1432C87E0_1;
struct Object_1432C87E0_2;
struct Object_1432C87E0_3;
struct Object_1432C87E0_4;
struct Object_1432C87E0_5;
struct Object_1432C87E0_6;
struct Object_1432C87E0_7;
struct Object_1432C87E0_8;
struct Object_1432C87E0_9;
struct Object_1432C87E0_10;
struct Object_1432C87E0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
};
struct Object_1432C87E0
{
    char _unk0x00[0xC8];
    Object_1432C87E0_1 aC8[8];
    char _unk0x248[0x28];
    unsigned char n270;                 // 0x270
};
struct Object_1432C87E0_2
{
    void* p00;                          // 0x00
};
struct Object_1432C87E0_3
{
    void* _unk0x00[4];
};
struct Object_1432C87E0_4
{
    void* _unk0x00[3];
};
struct Object_1432C87E0_5
{
    void* _unk0x00[3];
};
struct Object_1432C87E0_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1432C87E0_7
{
    char _unk0x00[0x2A];
    E8 n2A;                             // 0x2A
    char _unk0x2B[0x15];
    void* p40;                          // 0x40
};
struct Object_1432C87E0_8
{
    char _unk0x00[0x8];
    E8 n08;                             // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    char _unk0x18[0x1B8];
    unsigned char n1D0;                 // 0x1D0
};
struct Object_1432C87E0_9
{
    long long _unk0x00[62];
};
struct Object_1432C87E0_10
{
    void* _unk0x00[5];
};
struct Interface_1432C87E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5(void*);
    virtual void vf6(void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned int, void*, void*, void*, void*);   // 0x000000014327DCC0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001432C9330(void*, void*, void*);   // 0x00000001432C9330
void* sub_00000001432C98A0(void*);   // 0x00000001432C98A0
void* sub_00000001432CAA00(void*);   // 0x00000001432CAA00
void sub_00000001432CAE40(void*);   // 0x00000001432CAE40
void sub_00000001432CAE70(void*);   // 0x00000001432CAE70
bool sub_00000001432CB000(void*, void*);   // 0x00000001432CB000
void* sub_00000001432CB1B0(void*);   // 0x00000001432CB1B0
void sub_00000001432CB3B0(void*);   // 0x00000001432CB3B0
void sub_00000001432CC6A0(void*, void*);   // 0x00000001432CC6A0
void* sub_00000001432CC8A0(void*);   // 0x00000001432CC8A0
bool sub_00000001432CCB60(void*);   // 0x00000001432CCB60
bool sub_00000001432CCBA0(void*);   // 0x00000001432CCBA0
void* sub_00000001432CCC20(void*, void*);   // 0x00000001432CCC20
void* sub_00000001432CCD00(void*);   // 0x00000001432CCD00
void* sub_00000001432CD680(Object_1432CD680*, void*, void*);   // 0x00000001432CD680
void sub_00000001432CE500(void*, void*);   // 0x00000001432CE500
void* sub_00000001432CE5C0(void*);   // 0x00000001432CE5C0
void sub_00000001432CE5E0(void*, void*);   // 0x00000001432CE5E0
char const* sub_00000001433C7740(Kind_1433C7740);   // 0x00000001433C7740

// 0x00000001432C87E0
void* sub_00000001432C87E0(Object_1432C87E0* pArg1, void* pArg2)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 9; ++nLocal1)
    {
        void* pLocal2 = pArg1->aC8[nLocal1].p00;
        if (pLocal2)
        {
            void* pLocal3;
            if (!sub_000000014101F7F0((unsigned char*)((Interface_1432C87E0*)pLocal2)->vf5(&pLocal3)))
            {
                void* pLocal5;
                void* pLocal4 = &pLocal5;
                void* pLocal6 = (void*)sub_00000001433C7740((Kind_1433C7740)(*(unsigned char*)((char*)&nLocal1 + 0)));
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_api::PlatformInstance::RebuildDeviceList", ((Object_1432C87E0_2*)sub_000000014101D360((Object_14101D360*)pLocal4, 1))->p00, (void*)"BuildDeviceList failed for %s", pLocal6);
                return pArg2;
            }
            void* pLocal7 = (char*)pArg1 + 208 + (unsigned long long)nLocal1 * 48;
            if (!sub_00000001432CCB60(pLocal7))
            {
                Object_1432C87E0_3 tLocal8;
                sub_00000001432CAA00(&tLocal8);
                sub_00000001432CE500(&tLocal8, sub_00000001432CE5C0(pLocal7));
                Object_1432C87E0_4 tLocal9;
                sub_00000001432CC6A0(pLocal7, &tLocal9);
                Object_1432C87E0_5 tLocal10;
                for (; sub_00000001432CB000(&tLocal9, sub_00000001432CCC20(pLocal7, &tLocal10)); sub_00000001432CB3B0(&tLocal9))
                {
                    void* pLocal11 = 0;
                    void* pLocal12 = &pArg1->n270;
                    Object_1432C87E0_6* pLocal13 = (Object_1432C87E0_6*)sub_00000001432CC8A0(pLocal12);
                    void* pLocal14 = sub_00000001432CCD00(pLocal12);
                    for (; pLocal13 != pLocal14; pLocal13 = (Object_1432C87E0_6*)(&pLocal13->n08))
                    {
                        Object_1432C87E0_7* pLocal15 = (Object_1432C87E0_7*)pLocal13->p00;
                        if (pLocal15->n2A == ((Object_1432C87E0_8*)sub_00000001432CB1B0(&tLocal9))->n08 && pLocal15->p40 == ((Object_1432C87E0_8*)sub_00000001432CB1B0(&tLocal9))->p10)
                        {
                            pLocal11 = pLocal15;
                            break;
                        }
                    }
                    if (!sub_00000001432CCBA0(&((Object_1432C87E0_8*)sub_00000001432CB1B0(&tLocal9))->n1D0))
                    {
                        ((Interface_1432C87E0*)pLocal2)->vf6(&((Object_1432C87E0_8*)sub_00000001432CB1B0(&tLocal9))->n08, pLocal11);
                    }
                    if (pLocal11)
                    {
                        Object_1432C87E0_9 tLocal16;
                        sub_00000001432C9330(&tLocal16, &pLocal11, sub_00000001432C98A0(&((Object_1432C87E0_8*)sub_00000001432CB1B0(&tLocal9))->n08));
                        Object_1432C87E0_10 tLocal17;
                        sub_00000001432CD680((Object_1432CD680*)(&tLocal8), &tLocal17, &tLocal16);
                        sub_00000001432CAE40(&tLocal16);
                    }
                }
                sub_00000001432CE5E0(pLocal7, &tLocal8);
                sub_00000001432CAE70(&tLocal8);
            }
        }
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
