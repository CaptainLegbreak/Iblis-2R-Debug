// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140A6A120;
struct Object_140CFD540_1;
struct Object_140D004C0;
struct Object_140D004C0_1;
struct Object_140D24DE0_2;
struct UNIT;
struct Object_140CE4140;
struct Object_140CE4140_1;
struct Object_140CE4140_2;
struct Object_140CE4140_3;
struct Object_140CE4140_4;
struct Object_140CE4140_5;
struct Object_140CE4140_6;
struct Object_140CE4140_7;
struct Object_140CE4140_8;
struct Object_140CE4140_3;
struct Object_140CE4140_3;
struct Object_140CE4140_11;
#pragma pack(push, 1)
struct Object_140CE4140
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned short n0D;                 // 0x0D
    unsigned short n0F;                 // 0x0F
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
};
#pragma pack(pop)
struct Object_140CE4140_1
{
    void* _unk0x00[2];
};
struct Object_140CE4140_2
{
    void* _unk0x00[2];
};
struct Object_140CE4140_3
{
    void* _unk0x00[2];
};
struct Object_140CE4140_4
{
    void* _unk0x00[2];
};
struct Object_140CE4140_5
{
    void* _unk0x00[2];
};
struct Object_140CE4140_6
{
    void* _unk0x00[2];
};
struct Object_140CE4140_7
{
    void* _unk0x00[3];
};
struct Object_140CE4140_8
{
    char _unk0x00[0x5818];
    unsigned char n5818;                // 0x5818
    char _unk0x5819[0x15297];
    unsigned char n1AAB0;               // 0x1AAB0
};
struct Object_140CE4140_11
{
    void* _unk0x00[7];
};
struct Interface_140CE4140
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
    virtual void vf12();
    virtual void vf13();
    virtual void* vf14();
};

struct sub_0000000140A6A0C0_Record
{
    sub_0000000140A6A0C0_Record(short);   // 0x0000000140A6A0C0
    void* _unk0x00[1];
};
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
int sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
void sub_0000000140CFC850(void*, void*);   // 0x0000000140CFC850
void* sub_0000000140CFD540(Object_140CFD540_1*, void*, void*, void*);   // 0x0000000140CFD540
void* EVENTS_MakeTime(void*, void*);   // 0x0000000140CFDD50
void* sub_0000000140CFDD90(void*, void*);   // 0x0000000140CFDD90
void* sub_0000000140D004C0(Object_140D004C0*, int, Object_140D004C0_1*, void*, void*);   // 0x0000000140D004C0
void* sub_0000000140D00880(void*, void*);   // 0x0000000140D00880
void* sub_0000000140D01110(void*, void*, void*, void*);   // 0x0000000140D01110
void sub_0000000140D0B770(void*);   // 0x0000000140D0B770
int sub_0000000140D24DE0(Object_140D24DE0_2*);   // 0x0000000140D24DE0
void sub_0000000140D75520(void*);   // 0x0000000140D75520
int sub_0000000140DF3700(void*, void*, void*, int, int, int, Object_140CE4140_3, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140DF3700
// iblis: differs a struct is passed by value
void* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CE4140
int Handle_CCMD_PURCHASE_TRANSACTION(Object_140CE4140_8* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 5986 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 24, "len == sizeof(command)");
    Object_140CE4140 tLocal4;
    memcpy(&tLocal4, pArg3, (long long)nArg4);
    Object_140CE4140_1 tLocal5;
    void* pLocal6;
    sub_0000000140CFC850(&tLocal5, sub_0000000140D00880(&pLocal6, &pArg2));
    Object_140CE4140_2 tLocal7;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal7));
    if (!tLocal4.n16)
    {
        int nLocal8 = sub_0000000140CCD4C0(tLocal4.n11, tLocal4.n13);
        Object_140CE4140_4 tLocal9;
        *(Object_140CE4140_3*)(&tLocal7) = *(Object_140CE4140_3*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal9), 0, nLocal8);
    }
    else
    {
        if (tLocal4.n16 == 2)
        {
            Object_140CE4140_5 tLocal10;
            *(Object_140CE4140_3*)(&tLocal7) = *(Object_140CE4140_3*)&((sub_0000000140A6A0C0_Record*)(&tLocal10))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)tLocal4.n11);
        }
        else
        {
            if (tLocal4.n16 == 1)
            {
                Object_140CE4140_6 tLocal11;
                *(Object_140CE4140_3*)(&tLocal7) = *(Object_140CE4140_3*)sub_0000000140A6A060((Object_140A6A060*)(&tLocal11), tLocal4.n11);
            }
            else
            {
                if (tLocal4.n16 != 4)
                {
                    Object_140CE4140_7 tLocal12;
                    int nLocal1 = sub_0000000140D24DE0((Object_140D24DE0_2*)sub_0000000140D01110(&tLocal12, &pArg1, &pArg2, &tLocal4));
                    sub_0000000140D0B770(&tLocal5);
                    return nLocal1;
                }
            }
        }
    }
    sub_0000000140D75520(&tLocal5);
    void* pLocal13 = sub_0000000140BA3EF0(&pArg1->n1AAB0);
    void* pLocal14 = ((Interface_140CE4140*)pLocal13)->vf14();
    int nLocal15 = sub_0000000140CCD4C0(tLocal4.n0D, tLocal4.n0F);
    unsigned char nLocal16;
    if (tLocal4.n17 & 2)
    {
        nLocal16 = 1;
    }
    else
    {
        nLocal16 = 0;
    }
    Object_140CE4140_3 tLocal17;
    tLocal17 = *(Object_140CE4140_3*)(&tLocal7);
    Object_140CE4140_3 tLocal18;
    tLocal18 = tLocal17;
    int nLocal19 = nLocal15;
    int nLocal20 = nLocal19;
    int nLocal21 = sub_0000000140CCD530(tLocal4.n15);
    void* pLocal22 = sub_0000000140DF8C70((UNIT*)pArg2, tLocal4.n09, 50);
    void* pLocal23 = pArg2;
    void* pLocal24 = pArg1;
    int nLocal25 = sub_0000000140DF3700(pLocal24, pLocal23, pLocal22, tLocal4.n05, nLocal21, nLocal20, tLocal18, tLocal4.n01, (unsigned char)(tLocal4.n17 & 1), nLocal16, 0);
    if (nLocal25 != 4)
    {
        int nLocal2 = nLocal25;
        sub_0000000140D0B770(&tLocal5);
        return nLocal2;
    }
    void* pLocal26 = &pArg1->n5818;
    void* pLocal28;
    Object_140CE4140_11 tLocal29;
    void* pLocal27 = sub_0000000140CFDD90(&pLocal28, sub_0000000140D004C0((Object_140D004C0*)(&tLocal29), UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x177E), (Object_140D004C0_1*)(&pArg1), &tLocal4, &tLocal7));
    void* pLocal31;
    void* pLocal30 = EVENTS_MakeTime(&pLocal31, &pLocal14);
    sub_0000000140CFD540((Object_140CFD540_1*)pLocal26, (void*)"", pLocal30, pLocal27);
    int nLocal3 = 0;
    sub_0000000140D0B770(&tLocal5);
    return nLocal3;
}
