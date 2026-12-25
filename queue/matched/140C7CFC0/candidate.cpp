// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419F3AF0;
struct Object_1419F3B90;
struct UNIT;
struct Object_140C7CFC0;
struct Object_140C7CFC0_1;
struct Object_140C7CFC0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x25];
};
struct Object_140C7CFC0_1
{
    void* _unk0x00[5];
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
void sub_0000000140C81CF0(void*, unsigned int);   // 0x0000000140C81CF0
void sub_0000000140C81E60(void*, unsigned short);   // 0x0000000140C81E60
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
void BitBufferPushInt(void*, int, void*, void*, int);   // 0x00000001419F3BD0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C7CFC0
void sub_0000000140C7CFC0(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4, unsigned int nArg5, unsigned short nArg6)
{
    Object_140C7CFC0 tLocal1;
    memset(&tLocal1, 0, 34);
    tLocal1.n00 = 62;
    Object_140C7CFC0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_00000001419F3AF0((Object_1419F3AF0*)pLocal2, &tLocal1.n02, 32);
    unsigned int nLocal4 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x908);
    sub_0000000140C81CF0(pLocal2, nLocal4);
    BitBufferPushInt(pLocal2, nArg3 != 0, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x90B);
#line 2316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nArg4 >= 0 && nArg4 < 511, "nStat >= 0 && nStat < MAX_STATS");
    BitBufferPushInt(pLocal2, nArg4, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x90D);
    sub_0000000140C81CF0(pLocal2, nArg5);
    sub_0000000140C81E60(pLocal2, nArg6);
    void* pLocal5 = (char*)sub_00000001419F3B90((Object_1419F3B90*)pLocal2) + ((char*)(&tLocal1.n02) - (char*)(&tLocal1));
#line 2323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(pLocal5 < (void*)32, "len < 32");
    tLocal1.n01 = *(unsigned char*)((char*)&pLocal5 + 0);
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal1), (long long)pLocal5);
}
