// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIWidgetStrc;
struct Object_1415E6740;
struct Object_1416171B0;
struct Object_141617480;
struct Object_141618430;
struct Object_141618470;
struct Widget;
struct Object_141616C30;
struct Object_141616C30_1;
struct Object_141616C30_2;
struct Object_141616C30_3;
struct Object_141616C30_4;
struct Object_141616C30_5;
struct Object_141616C30_6;
struct Object_141616C30_7;
struct Object_141616C30_8;
struct Object_141616C30_9;
struct Values_141616C30
{
    int n0;
    int n1;
};

struct Object_141616C30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x54F];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x1];
    unsigned char n55A;                 // 0x55A
    unsigned char n55B;                 // 0x55B
    int n55C;                           // 0x55C
    char _unk0x560[0x8];
    void* p568;                         // 0x568
    int n570;                           // 0x570
    char _unk0x574[0x4];
    unsigned char n578;                 // 0x578
    char _unk0x579[0x4F];
    unsigned char n5C8;                 // 0x5C8
    char _unk0x5C9[0x7];
    unsigned char n5D0;                 // 0x5D0
};
struct Object_141616C30_1
{
    void* _unk0x00[18];
};
struct Object_141616C30_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_141616C30_3
{
    void* _unk0x00[18];
};
struct Object_141616C30_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
};
struct Object_141616C30_5
{
    void* _unk0x00[18];
};
struct Object_141616C30_6
{
    void* _unk0x00[18];
};
struct Object_141616C30_7
{
    void* _unk0x00[18];
};
struct Object_141616C30_8
{
    void* _unk0x00[18];
};
struct Object_141616C30_9
{
    long long _unk0x00[18];
};
struct Interface_141616C30
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(Values_141616C30);
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
bool sub_000000014037A8E0(void*, void*);   // 0x000000014037A8E0
void* sub_0000000140699530(void*);   // 0x0000000140699530
bool sub_00000001406F15A0(void*, void*);   // 0x00000001406F15A0
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void* sub_00000001415B20E0(void*);   // 0x00000001415B20E0
void sub_00000001415E6740(Widget*, Object_1415E6740*);   // 0x00000001415E6740
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void* sub_00000001416171B0(Object_1416171B0*);   // 0x00000001416171B0
bool sub_0000000141617480(Object_141618470*, Object_141617480*);   // 0x0000000141617480
void sub_0000000141617910(Object_1416171B0*, float);   // 0x0000000141617910
void sub_0000000141618430(Object_141618430*);   // 0x0000000141618430
void sub_0000000141618470(Object_141618470*);   // 0x0000000141618470
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000141616C30
void sub_0000000141616C30(Object_141616C30* pArg1, Object_141616C30_2* pArg2)
{
    if (pArg1->n558)
    {
        void* pLocal1 = pArg2;
        Object_141616C30_1 tLocal2;
        if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50())
        {
            unsigned char nLocal3 = 0;
            void* pLocal4 = sub_00000001416171B0((Object_1416171B0*)pArg1);
            Object_141616C30_4* pLocal5 = (Object_141616C30_4*)sub_0000000140699530(pArg2);
            void* pLocal6 = &pArg2->n88;
            Object_141616C30_3 tLocal7;
            if (sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal7, (void*)"MouseScroll", (void*)11)) && pLocal4 && (((Interface_141616C30*)pLocal4)->vf8(Values_141616C30{ pLocal5->n04, pLocal5->n08 }) || pArg1->n55A))
            {
                float fLocal8 = (float)pLocal5->n10 / 120.0f * (float)(-pArg1->n55C);
                void* pLocal9 = (void*)TIME_GetNanoseconds();
                if (sub_000000014037A8E0(pLocal9, pArg1->p568))
                {
                    sub_00000001415B20E0(&pArg1->n578);
                    void* pLocal10 = sub_00000001403622E0((void*)(long long)pArg1->n570);
                    void* pLocal11 = (void*)TIME_GetNanoseconds();
                    void* pLocal12 = sub_000000014037A860(pLocal11, pLocal10);
                    pArg1->p568 = pLocal12;
                }
                sub_0000000141617910((Object_1416171B0*)pArg1, fLocal8);
                if (pArg1->n55B)
                {
                    nLocal3 = 1;
                }
            }
            else
            {
                void* pLocal13 = &pArg2->n88;
                Object_141616C30_5 tLocal14;
                if (sub_00000001403670A0(pLocal13, sub_000000014035B680_Arg(&tLocal14, (void*)"KeyDown", (void*)7)) && pArg1->n5D0 && (sub_00000001415E72B0(pArg1) || sub_00000001415E72F0((D2UIWidgetStrc*)pArg1)))
                {
                    int nLocal15 = pArg1->n5C8 ? 37 : 38;
                    int nLocal16 = pArg1->n5C8 ? 39 : 40;
                    if (pLocal5->n10 == nLocal15)
                    {
                        sub_0000000141618470((Object_141618470*)pArg1);
                        nLocal3 = 1;
                    }
                    else
                    {
                        if (pLocal5->n10 == nLocal16)
                        {
                            sub_0000000141618430((Object_141618430*)pArg1);
                            nLocal3 = 1;
                        }
                    }
                }
                else
                {
                    void* pLocal17 = &pArg2->n88;
                    Object_141616C30_6 tLocal18;
                    if (sub_00000001403670A0(pLocal17, sub_000000014035B680_Arg(&tLocal18, (void*)"ControllerActionBegin", (void*)21)) && sub_00000001415E72F0((D2UIWidgetStrc*)pArg1))
                    {
                        nLocal3 = (unsigned char)sub_0000000141617480((Object_141618470*)pArg1, (Object_141617480*)pLocal5);
                    }
                }
            }
            if (nLocal3)
            {
                sub_000000014158F900();
            }
        }
        else
        {
            void* pLocal19 = pArg2;
            Object_141616C30_7 tLocal20;
            if (sub_00000001403670A0(pLocal19, sub_000000014035B680_Arg(&tLocal20, (void*)"ScrollController", (void*)16)) && ((Object_140F86460*)pArg2)->sub_0000000140F86460() && sub_00000001406F15A0(((Object_140F86460*)pArg2)->sub_0000000140F86460(), &pArg1->n08))
            {
                void* pLocal21 = &pArg2->n88;
                Object_141616C30_8 tLocal22;
                if (sub_00000001403670A0(pLocal21, sub_000000014035B680_Arg(&tLocal22, (void*)"UpDelta", (void*)7)))
                {
                    sub_0000000141618470((Object_141618470*)pArg1);
                }
                else
                {
                    void* pLocal23 = &pArg2->n88;
                    Object_141616C30_9 tLocal24;
                    if (sub_00000001403670A0(pLocal23, sub_000000014035B680_Arg(&tLocal24, (void*)"DownDelta", (void*)9)))
                    {
                        sub_0000000141618430((Object_141618430*)pArg1);
                    }
                }
            }
        }
    }
    sub_00000001415E6740((Widget*)pArg1, (Object_1415E6740*)pArg2);
}
