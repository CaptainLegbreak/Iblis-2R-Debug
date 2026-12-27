// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1416B4AB0;
struct Object_142F373D0_1;
struct sub_0000000142E707A0_Record;
struct Object_143F01650;
struct Object_143F01650_1;
struct Object_143F01650_2;
struct Object_143F01650_3;
struct Object_143F01650_4;
struct Object_143F01650_4;
struct Object_143F01650_6;
struct Object_143F01650_7;
struct Object_143F01650_8;
struct Object_143F01650_9;
struct Object_143F01650_10;
struct Object_143F01650_11;
struct Object_143F01650_12;
struct Object_143F01650
{
    void* _unk0x00[3];
};
struct Object_143F01650_1
{
    void* _unk0x00[4];
};
struct Object_143F01650_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143F01650_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143F01650_4
{
    char _unk0x00[16];
    int _unk0x10;
};
struct Object_143F01650_6
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143F01650_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_143F01650_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_143F01650_9
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143F01650_10
{
    void* _unk0x00[3];
};
struct Object_143F01650_11
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143F01650_12
{
    long long _unk0x00[5];
};
struct Interface_143F01650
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
    virtual void* vf11(void*);
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void Reserve(void*, void*);   // 0x00000001403365D0
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void sub_00000001416B4AB0(Object_1416B4AB0*, void*);   // 0x00000001416B4AB0
bool sub_00000001416CEF50(void*, void*, void*);   // 0x00000001416CEF50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142E71080(void*, void*);   // 0x0000000142E71080
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142F40C50(void*);   // 0x0000000142F40C50
void sub_0000000142F40CE0(void*);   // 0x0000000142F40CE0
void sub_0000000142F43EA0(void*);   // 0x0000000142F43EA0
void sub_0000000142F43F00(void*);   // 0x0000000142F43F00
void* sub_0000000142F51970(void*);   // 0x0000000142F51970
void* sub_0000000142F519F0(void*);   // 0x0000000142F519F0
void* sub_0000000142F55D20(void*);   // 0x0000000142F55D20
void* sub_0000000142F55DD0(void*);   // 0x0000000142F55DD0
void* sub_0000000142F55EC0(void*, void*);   // 0x0000000142F55EC0
void* sub_0000000142F56340(Object_142F373D0_1*, void*, void*);   // 0x0000000142F56340
void* sub_0000000142F56560(Object_142F373D0_1*, void*, void*);   // 0x0000000142F56560
namespace OsWindow {
void MinBoundsSize(void*, void*);   // 0x00000001436ED7B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
float sub_00000001436ED800(void*);   // 0x00000001436ED800
float sub_00000001436ED830(void*);   // 0x00000001436ED830
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_0000000143F06BE0(void*, void*);   // 0x0000000143F06BE0
void* sub_0000000143F09290(void*);   // 0x0000000143F09290

struct Frame_143F01650_1
{
    void* pLocal5;
    void* pLocal9;
    Object_143F01650_7 tLocal14;
    void* pLocal1;
    Object_143F01650_1 tLocal4;
    void* pLocal3;
    void* pLocal7;
};

// 0x0000000143F01650
void sub_0000000143F01650(void* pArg1)
{
    Frame_143F01650_1 tFrame1;
    tFrame1.pLocal1 = sub_000000014169D6C0(pArg1, (void*)"ScreenResolution");
    if (tFrame1.pLocal1)
    {
        Object_143F01650 tLocal2;
        sub_0000000142F40C50(&tLocal2);
        tFrame1.pLocal3 = sub_0000000142B782F0();
        sub_0000000142E71080(tFrame1.pLocal3, &tLocal2);
        sub_0000000142F40CE0(&tFrame1.tLocal4);
        tFrame1.pLocal5 = &tLocal2;
        Object_143F01650_2* pLocal6 = (Object_143F01650_2*)sub_0000000142F51970(tFrame1.pLocal5);
        tFrame1.pLocal7 = sub_0000000142F55D20(tFrame1.pLocal5);
        for (; pLocal6 != tFrame1.pLocal7; pLocal6 = (Object_143F01650_2*)(&pLocal6->n08))
        {
            void* pLocal8 = pLocal6->p00;
            tFrame1.pLocal9 = ((Object_143F01650_3*)sub_0000000142B782F0())->p08;
            Object_143F01650_4 tLocal10;
            tLocal10 = *(Object_143F01650_4*)((Interface_143F01650*)tFrame1.pLocal9)->vf11(pLocal8);
            Object_143F01650_6 tLocal11;
            sub_0000000142F56560((Object_142F373D0_1*)(&tFrame1.tLocal4), &tLocal11, &tLocal10);
        }
        Object_143F01650_8* pLocal12 = (Object_143F01650_8*)sub_0000000142F519F0(&tFrame1.tLocal4);
        while (pLocal12 != sub_0000000142F55DD0(&tFrame1.tLocal4))
        {
            void* pLocal13 = OsGetMainWindow();
            OsWindow::MinBoundsSize(pLocal13, &tFrame1.tLocal14);
            if (pLocal12->n00 < tFrame1.tLocal14.n00 || pLocal12->n04 < tFrame1.tLocal14.n04)
            {
                pLocal12 = (Object_143F01650_8*)sub_0000000142F55EC0(&tFrame1.tLocal4, pLocal12);
            }
            else
            {
                if (!sub_00000001416CEF50((void*)&(const float&)(float)((float)pLocal12->n00 / (float)pLocal12->n04), (void*)&(const float&)(float)(sub_00000001436ED800(pLocal13)), (void*)&(const float&)(float)(sub_00000001436ED830(pLocal13))))
                {
                    pLocal12 = (Object_143F01650_8*)sub_0000000142F55EC0(&tFrame1.tLocal4, pLocal12);
                }
                else
                {
                    pLocal12 = (Object_143F01650_8*)(&pLocal12->n08);
                }
            }
        }
        if (!sub_0000000143F09290(&tFrame1.tLocal4))
        {
            void* pLocal18 = sub_0000000140FFD0A0();
            Object_143F01650_9 tLocal19;
            sub_0000000142F56340((Object_142F373D0_1*)(&tFrame1.tLocal4), &tLocal19, &pLocal18);
        }
        Object_143F01650_10 tLocal20;
        Array_14107D940(&tLocal20);
        Reserve(&tLocal20, sub_0000000143F09290(&tFrame1.tLocal4));
        tFrame1.tLocal14.p08 = &tFrame1.tLocal4;
        Object_143F01650_11* pLocal21 = (Object_143F01650_11*)sub_0000000142F519F0(tFrame1.tLocal14.p08);
        void* pLocal22 = sub_0000000142F55DD0(tFrame1.tLocal14.p08);
        for (; pLocal21 != pLocal22; pLocal21 = (Object_143F01650_11*)(&pLocal21->n08))
        {
            tFrame1.tLocal14.p10 = pLocal21->p00;
            Object_143F01650_12 tLocal23;
            sub_0000000143F06BE0(&tLocal20, sub_000000014376CC50(&tLocal23, (void*)"%dx%d", *(int*)((char*)&tFrame1.tLocal14 + 16), *(int*)((char*)&tFrame1.tLocal14 + 20)));
            FreeBuffer(*(Buffer*)(&tLocal23));
        }
        sub_00000001416B4AB0((Object_1416B4AB0*)tFrame1.pLocal1, &tLocal20);
        ((SharedPtr_141472710*)(&tLocal20))->SharedPtr_141472710::~SharedPtr_141472710();
        sub_0000000142F43F00(&tFrame1.tLocal4);
        sub_0000000142F43EA0(&tLocal2);
    }
}
