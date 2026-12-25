// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct UNIT;
struct Object_140C7E1A0;
struct Object_140C7E1A0_1;
#pragma pack(push, 1)
struct Object_140C7E1A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x102];
};
#pragma pack(pop)
struct Object_140C7E1A0_1
{
    void* _unk0x00[2];
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned char sub_00000001409FE730(UNIT*, UNIT*);   // 0x00000001409FE730
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
int sub_0000000140A43EB0(UNIT*);   // 0x0000000140A43EB0
int sub_0000000140A4B2F0(void*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
void* sub_0000000140BC1730(void*);   // 0x0000000140BC1730
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
int sub_0000000140C7DEC0(void*, UNIT*, int);   // 0x0000000140C7DEC0

// 0x0000000140C7E1A0
void D2GAME_SendPacket0x9D(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, int nArg5, int nArg6)
{
    Object_140C7E1A0 tLocal1;
    tLocal1.n00 = 157;
    tLocal1.n01 = nArg4;
    tLocal1.n03 = sub_00000001409FE730((UNIT*)pArg2, (UNIT*)pArg3);
    tLocal1.n04 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x818);
    tLocal1.n08 = (unsigned char)UnitGetType((UNIT*)pArg2);
    tLocal1.n09 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x81A);
    int nLocal2 = sub_0000000140A40370((UNIT*)pArg3);
    ItemSetFlags((UNIT*)pArg3, nArg5, 1);
    int nLocal3 = 0;
    if (!sub_0000000140A3F330((UNIT*)pArg3))
    {
        nLocal3 = sub_0000000140A43EB0((UNIT*)pArg3);
        sub_0000000140A3F3F0((UNIT*)pArg3, *(unsigned char*)((char*)&nLocal3 + 0));
    }
    Object_140C7E1A0_1 tLocal4;
    sub_0000000140BC1730(&tLocal4);
    int nLocal5 = sub_0000000140A4B2F0(pArg3, &tLocal1.n0D, (void*)244, 0, 0, nArg6, &tLocal4) + (int)(long long)((char*)(&tLocal1.n0D) - (char*)(&tLocal1));
#line 2094 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT((unsigned long long)(long long)nLocal5 <= 252, "len <= sizeof(SCmdItemEx)");
    if (nLocal3)
    {
        sub_0000000140A3F3F0((UNIT*)pArg3, 0);
    }
    ItemSetFlags((UNIT*)pArg3, -1, 0);
    ItemSetFlags((UNIT*)pArg3, nLocal2, 1);
    tLocal1.n02 = *(unsigned char*)((char*)&nLocal5 + 0);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, (unsigned long long)(unsigned int)tLocal1.n02);
    sub_0000000140C7DEC0(pArg1, (UNIT*)pArg3, nArg5);
}
