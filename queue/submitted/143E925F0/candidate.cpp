// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_143E94130;
struct Object_143E94320;
struct Object_143E94CC0;
struct Object_143E925F0;
struct Object_143E925F0;
struct Object_143E925F0_2;
struct Object_143E925F0_3;
struct Object_143E925F0_4;
struct Object_143E925F0_5;
struct Object_143E925F0
{
    long long _unk0x00[12288];
};
struct Object_143E925F0_2
{
    void* _unk0x00[23];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
};
struct Object_143E925F0_3
{
    void* _unk0x00[14];
};
struct Object_143E925F0_4
{
};
struct Object_143E925F0_5
{
    void* _unk0x00[2];
};

extern char g_000000014B7AF1E8[];   // 0x000000014B7AF1E8
extern char g_000000014B7AF1F0[];   // 0x000000014B7AF1F0
extern char g_000000014B7FF250[];   // 0x000000014B7FF250
extern char g_000000014B7FF2B0[];   // 0x000000014B7FF2B0
extern char g_000000014B7FF310[];   // 0x000000014B7FF310
void sub_0000000140338810(void*, void*);   // 0x0000000140338810
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
// iblis: differs the object is seen here through a placeholder type of this unit
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
float sub_00000001404270D0(void*);   // 0x00000001404270D0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(void*, void*, void*, int);   // 0x0000000141985900
// iblis: differs the object is seen here through a placeholder type of this unit
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143E94130(Object_143E94130*, int, void*);   // 0x0000000143E94130
void sub_0000000143E94320(Object_143E94320*);   // 0x0000000143E94320
bool sub_0000000143E94CC0(Object_143E94CC0*);   // 0x0000000143E94CC0
void sub_0000000143E94CF0(void*);   // 0x0000000143E94CF0
void sub_0000000143E9B650(void*, void*);   // 0x0000000143E9B650
void sub_0000000143EA3B80(void*);   // 0x0000000143EA3B80
void sub_0000000143EA3BF0(void*);   // 0x0000000143EA3BF0
int sub_0000000143EA5860(void*);   // 0x0000000143EA5860
void sub_0000000143EAF2C0(void*);   // 0x0000000143EAF2C0

// 0x0000000143E925F0
void sub_0000000143E925F0(int nArg1, int nArg2)
{
    sub_0000000143EA3B80(g_000000014B7FF250);
    LogWrite("SpriteCache", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 145, "D2CMPSpriteCacheInit: %u", sub_0000000143EA5860(g_000000014B7FF250));
    if (sub_0000000143E94CC0((Object_143E94CC0*)g_000000014B7AF1F0))
    {
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "D2CMPSpriteCacheInit called before D2CMPSpriteCacheDestroy");
        sub_0000000143E94320((Object_143E94320*)g_000000014B7AF1F0);
    }
    Object_143E925F0 tLocal1 = {};
    *(Object_143E925F0*)g_000000014B7FF310 = tLocal1;
    sub_0000000143EAF2C0(g_000000014B7FF310);
    sub_0000000143E94130((Object_143E94130*)g_000000014B7AF1F0, nArg1, (void*)sub_0000000143E94CF0);
    sub_0000000143EA3BF0(g_000000014B7FF2B0);
    Object_143E925F0_2 tLocal2;
    sub_00000001403558F0(&tLocal2, (void*)"data/global/celheaders.dcx");
    tLocal2.nB8 = 0;
    Object_143E925F0_4 tLocal4 = {};
    Object_143E925F0_3 tLocal3;
    sub_0000000143E9B650(&tLocal3, &tLocal4);
    unsigned char nLocal5 = 1;
    sub_0000000140338810(g_000000014B7AF1E8, &nLocal5);
    void* pLocal6 = sub_00000001419855E0();
    Object_143E925F0_5 tLocal7;
    sub_0000000141985900(pLocal6, &tLocal7, &tLocal2, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal7));
    sub_00000001404270D0(&tLocal2);
}
