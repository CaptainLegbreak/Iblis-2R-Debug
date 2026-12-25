// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C9ED20;
struct Object_140CE4B20;
struct Object_140CE4B20_1;
struct Object_140CE4B20_2;
struct Object_140CE4B20_3;
struct Object_140CE4B20_4;
struct Object_140CE4B20_5;
struct Object_140CE4B20_6;
struct Object_140CE4B20_7;
struct Object_140D01040;
struct Object_140D01040_1;
struct Object_140D01040_2;
struct Object_140D01040_3;
struct Object_140D0A530;
struct Object_140D3E750_2;
struct Object_140D42110_2;
struct Object_140D61C90_2;
struct Object_140D6BE70_2;
struct Object_140D76420;
struct UNIT;
struct Object_140CE4B20_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void* Slot14();
};
struct Object_140CE4B20_6
{
    void* _unk0x00[3];
};
struct Object_140CE4B20_5
{
    void* _unk0x00[2];
};
struct Object_140CE4B20_4
{
    void* _unk0x00[2];
};
struct Object_140CE4B20_3
{
    void* _unk0x00[3];
};
struct Object_140CE4B20_2
{
    void* _unk0x00[3];
};
struct Object_140CE4B20_1
{
    void* _unk0x00[3];
};
struct Object_140CE4B20
{
    void* _unk0x00[2];
};
struct Object_140D76420
{
    void* _unk0x00[256];
};
struct Object_140D0A530
{
    void* _unk0x00[1024];
};
struct Object_140D01040
{
    void* _unk0x00[1288];
};
#pragma pack(push, 1)
struct Object_140D01040_3
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    char _unk0x15[0x3];
};
#pragma pack(pop)
struct Object_140C9ED20
{
    char _unk0x00[0x5818];
    unsigned char n5818;                    // 0x5818
    char _unk0x5819[0x15297];
    unsigned char n1AAB0;                   // 0x1AAB0
};

extern char g_0000000145BDCC78[];   // 0x0000000145BDCC78
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
void* sub_0000000140A6A120(void*, int, int);   // 0x0000000140A6A120
void* sub_0000000140A6A180(void*, void*);   // 0x0000000140A6A180
bool sub_0000000140A6A550(void*, void*);   // 0x0000000140A6A550
void* sub_0000000140A71480(void*);   // 0x0000000140A71480
int INVENTORYCountUnidentified(void*, unsigned char, void*, void*, int);   // 0x0000000140A71510
int sub_0000000140A71640(void*, void*, void*);   // 0x0000000140A71640
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD490(int);   // 0x0000000140CCD490
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
void* sub_0000000140CFD610(void*, void*, void*, void*);   // 0x0000000140CFD610
void* sub_0000000140CFDD50(void*, void*);   // 0x0000000140CFDD50
void* sub_0000000140CFDDD0(void*, void*);   // 0x0000000140CFDDD0
void* sub_0000000140D01040(Object_140D01040*, int, void**, unsigned char*, void**, Object_140D01040_1*, Object_140D01040_2*, Object_140D01040_3*);   // 0x0000000140D01040
void* sub_0000000140D04060(void*, void*, void*, void*);   // 0x0000000140D04060
void* sub_0000000140D046B0(void*, void*, void*, void*);   // 0x0000000140D046B0
void* sub_0000000140D08170(void*, void*, void*, void*);   // 0x0000000140D08170
void* sub_0000000140D094C0(void*, void*, void*, void*);   // 0x0000000140D094C0
void* sub_0000000140D0A530(Object_140D0A530*);   // 0x0000000140D0A530
int sub_0000000140D3E750(Object_140D3E750_2*);   // 0x0000000140D3E750
int sub_0000000140D42110(Object_140D42110_2*);   // 0x0000000140D42110
int sub_0000000140D61C90(Object_140D61C90_2*);   // 0x0000000140D61C90
int sub_0000000140D6BE70(Object_140D6BE70_2*);   // 0x0000000140D6BE70
void* sub_0000000140D762B0(void*);   // 0x0000000140D762B0
void* sub_0000000140D762D0(void*);   // 0x0000000140D762D0
void* sub_0000000140D76420(Object_140D76420*, void*);   // 0x0000000140D76420
void* sub_0000000140D76460(void*, void*);   // 0x0000000140D76460
int sub_0000000140DF7530(void*, void*, void*, int, unsigned char, unsigned char);   // 0x0000000140DF7530
// iblis: differs the function keeps 4 parameters
void* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70

// 0x0000000140CE4B20
int sub_0000000140CE4B20(Object_140C9ED20* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
#line 6127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 21, "len == sizeof(command)");
    Object_140D01040_3 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    Object_140D0A530 tLocal2;
    sub_0000000140D0A530(&tLocal2);
    Object_140CE4B20 tLocal3;
    sub_0000000140D76460(&tLocal2, sub_0000000140A6A010(&tLocal3));
    int nLocal4 = -1;
    Object_140D76420 tLocal5;
    sub_0000000140D76420(&tLocal5, &nLocal4);
    bool bLocal6 = tLocal1.n09 != -1;
    UNIT* pLocal7 = (UNIT*)sub_0000000140A71480(pArg2);
    if (!pLocal7 && bLocal6)
    {
        Object_140CE4B20_1 tLocal8;
        return sub_0000000140D3E750((Object_140D3E750_2*)sub_0000000140D04060(&tLocal8, &pArg1, &pArg2, &tLocal1));
    }
    if (pLocal7)
    {
        UNIT* pLocal9 = (UNIT*)SUNIT_GetServerUnit(pArg1, 4, tLocal1.n09);
        if (!pLocal9 || pLocal9 != pLocal7)
        {
            Object_140CE4B20_2 tLocal10;
            return sub_0000000140D61C90((Object_140D61C90_2*)sub_0000000140D08170(&tLocal10, &pArg1, &pArg2, &tLocal1));
        }
        if (sub_0000000140A41D30(pLocal7) != 0x20786F62)
        {
            Object_140CE4B20_3 tLocal11;
            return sub_0000000140D6BE70((Object_140D6BE70_2*)sub_0000000140D094C0(&tLocal11, &pArg1, &pArg2, &tLocal1));
        }
        int nLocal12 = sub_0000000140CCD490(tLocal1.n11);
        int nLocal13 = nLocal12;
        int nLocal14 = sub_0000000140CCD530(tLocal1.n0D);
        Object_140CE4B20_4 tLocal15;
        void* pLocal16 = sub_0000000140A6A120(&tLocal15, nLocal14, nLocal13);
        Object_140CE4B20_5 tLocal17;
        void* pLocal18 = sub_0000000140A6A180(&tLocal17, pLocal7);
        if (sub_0000000140A6A550(pLocal18, pLocal16))
        {
            Object_140CE4B20_6 tLocal19;
            return sub_0000000140D42110((Object_140D42110_2*)sub_0000000140D046B0(&tLocal19, &pArg1, &pArg2, &tLocal1));
        }
    }
    int nLocal20;
    if (pLocal7)
    {
        void* pLocal21 = sub_0000000140D762B0(&tLocal5);
        void* pLocal22 = sub_0000000140D762D0(&tLocal2);
        UNIT* pLocal23 = pArg2;
        nLocal20 = sub_0000000140A71640(pLocal23, pLocal22, pLocal21);
    }
    else
    {
        void* pLocal24 = sub_0000000140D762B0(&tLocal5);
        void* pLocal25 = sub_0000000140D762D0(&tLocal2);
        UNIT* pLocal26 = pArg2;
        nLocal20 = INVENTORYCountUnidentified(pLocal26, 0, pLocal25, pLocal24, 0);
    }
    void* pLocal27 = (void*)(long long)nLocal20;
    Object_140CE4B20_7* pLocal28 = (Object_140CE4B20_7*)sub_0000000140BA3EF0(&pArg1->n1AAB0);
    void* pLocal29 = pLocal28->Slot14();
    unsigned char nLocal30;
    if (pLocal7)
        nLocal30 = 1;
    else
        nLocal30 = 0;
    void* pLocal31 = sub_0000000140DF8C70(pArg2, tLocal1.n01, 50);
    UNIT* pLocal32 = pArg2;
    Object_140C9ED20* pLocal33 = pArg1;
    int nLocal34 = sub_0000000140DF7530(pLocal33, pLocal32, pLocal31, tLocal1.n05, 0, nLocal30);
    if (nLocal34 != 4)
        return nLocal34;
    void* pLocal35 = &pArg1->n5818;
    Object_140D01040 tLocal36;
    void* pLocal37;
    void* pLocal38 = sub_0000000140CFDDD0(&pLocal37, sub_0000000140D01040(&tLocal36, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1814), (void**)(&pArg1), (unsigned char*)(&bLocal6), &pLocal27, (Object_140D01040_1*)(&tLocal2), (Object_140D01040_2*)(&tLocal5), &tLocal1));
    void* pLocal39;
    void* pLocal40 = sub_0000000140CFDD50(&pLocal39, &pLocal29);
    sub_0000000140CFD610(pLocal35, g_0000000145BDCC78, pLocal40, pLocal38);
    return 0;
}
