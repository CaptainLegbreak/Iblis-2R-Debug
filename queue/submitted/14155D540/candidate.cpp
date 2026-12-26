// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct FJSONUtils;
struct Item_1408A6560;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_1403FF7F0;
struct Object_14052C470_3;
struct Object_14052C7D0_3;
struct Object_14155F750_3;
struct Object_1415607C0;
struct Object_141560D60;
struct Object_141560E90;
struct Object_141560E90_2;
struct Object_14155D540;
struct Object_14155D540_1;
struct Object_14155D540_2;
struct Object_14155D540_3;
struct Object_14155D540_4;
struct Object_14155D540_5;
struct Object_14155D540_6;
struct Object_14155D540_7;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_14155D540
{
    long long _unk0x00[16];
};
struct Object_14155D540_1
{
    long long _unk0x00[12];
};
struct Object_14155D540_2
{
    Object_14155D540_2() = default; Object_14155D540_2(int);
    int _unk0x00, _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
};
struct Object_14155D540_3
{
    void* p00;                          // 0x00
};
struct Object_14155D540_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14155D540_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14155D540_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_14155D540_7
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
};

struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    void* _unk0x00[1];
};
struct Vector_1408A6560
{
    Item_1408A6560* Add();   // 0x000000014155FE10
    void* _unk0x00[1];
};
extern int g_000000014AADF33C;   // 0x000000014AADF33C
extern char g_000000014AADF340[];   // 0x000000014AADF340
extern char g_000000014AADF344[];   // 0x000000014AADF344
extern char g_000000014AADF348[];   // 0x000000014AADF348
extern char g_000000014AADF34C[];   // 0x000000014AADF34C
extern char g_000000014AADF350[];   // 0x000000014AADF350
extern char g_000000014AADF354[];   // 0x000000014AADF354
extern char g_000000014AADF358[];   // 0x000000014AADF358
extern float g_000000014AADF35C;   // 0x000000014AADF35C
extern char g_000000014AADF360[];   // 0x000000014AADF360
extern float g_000000014AADF364;   // 0x000000014AADF364
extern char g_000000014AADF368[];   // 0x000000014AADF368
extern char g_000000014AADF36C[];   // 0x000000014AADF36C
extern char g_000000014AADF370[];   // 0x000000014AADF370
extern char g_000000014AADF374[];   // 0x000000014AADF374
extern char g_000000014AADF376[];   // 0x000000014AADF376
extern char g_000000014AADF378[];   // 0x000000014AADF378
extern char g_000000014AADF37C[];   // 0x000000014AADF37C
extern char g_000000014AADF380[];   // 0x000000014AADF380
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void* sub_00000001403FF7F0(Object_1403FF7F0*, void*, void*);   // 0x00000001403FF7F0
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
namespace Owner_14083F040 { 
void* sub_00000001403FFE80(void*, void*);   // 0x00000001403FFE80
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_000000014042BB20(void*);   // 0x000000014042BB20
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_000000014052C470(void*, void*, Object_14052C470_3*, int);   // 0x000000014052C470
bool sub_000000014052C7D0(void*, void*, Object_14052C7D0_3*, int);   // 0x000000014052C7D0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
void* sub_000000014155F3E0(void*, void*);   // 0x000000014155F3E0
bool sub_000000014155F750(void*, void*, Object_14155F750_3*, int);   // 0x000000014155F750
void* sub_00000001415607C0(Object_1415607C0*);   // 0x00000001415607C0
void sub_0000000141560D60(Object_141560D60*);   // 0x0000000141560D60
void* sub_0000000141560E90(Object_141560E90*, Object_141560E90_2*);   // 0x0000000141560E90
void* sub_0000000141561020(void*, void*);   // 0x0000000141561020
bool sub_00000001415617D0(void*, void*);   // 0x00000001415617D0
void sub_00000001415620F0(void*);   // 0x00000001415620F0
void sub_0000000141562270(void*, void*);   // 0x0000000141562270
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value

// 0x000000014155D540
void sub_000000014155D540()
{
    Object_14155D540 tLocal1 = {};
    sub_0000000141560E90((Object_141560E90*)g_000000014AADF340, (Object_141560E90_2*)sub_00000001415607C0((Object_1415607C0*)(&tLocal1)));
    sub_0000000141560D60((Object_141560D60*)(&tLocal1));
    g_000000014AADF33C = 0;
    Object_14155D540_1 tLocal2;
    sub_0000000140354060((Object_140354060*)(&tLocal2), 0, (void*)1024, 0);
    if (!sub_00000001419C9270((FJSONUtils*)(&tLocal2), Object_1403558F0((void*)"data/hd/global/excel/soundsettings.json")))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal2));
        return;
    }
    g_000000014AADF33C = 1;
    void* pLocal3;
    sub_000000014035CE50(&tLocal2, &pLocal3, (void*)"listener");
    Object_14155D540_2 tLocal5;
    void* pLocal4 = &tLocal5;
    if (sub_0000000140357070(&pLocal3, ((Object_14155D540_3*)sub_00000001403541B0((void**)pLocal4, (void**)View((Object_14035E5A0*)(&tLocal2), &tLocal5.n08)))->p00))
    {
        void* pLocal6 = &((Object_14155D540_4*)sub_00000001403574D0(&pLocal3))->n10;
        void* pLocal7;
        sub_00000001403FF9C0(pLocal6, &pLocal7);
        void* pLocal8;
        sub_00000001403FF7F0((Object_1403FF7F0*)(&pLocal7), &pLocal8, (void*)"position");
        void* pLocal9 = &tLocal5.n10;
        if (sub_0000000140357070(&pLocal8, ((Object_14155D540_3*)sub_00000001403541B0((void**)pLocal9, (void**)Owner_14083F040::sub_00000001403FFE80(&pLocal7, &tLocal5.n18)))->p00))
        {
            void* pLocal10 = &((Object_14155D540_4*)sub_00000001403574D0(&pLocal8))->n10;
            void* pLocal11;
            sub_00000001403FF9C0(pLocal10, &pLocal11);
            sub_000000014052C7D0(&pLocal11, (void*)"x", (Object_14052C7D0_3*)g_000000014AADF340, 1);
            sub_000000014052C7D0(&pLocal11, (void*)"y", (Object_14052C7D0_3*)g_000000014AADF344, 1);
            sub_000000014052C7D0(&pLocal11, (void*)"z", (Object_14052C7D0_3*)g_000000014AADF348, 1);
            ((sub_00000001403FF9C0_Value*)(&pLocal11))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
        }
        if (sub_00000001415617D0(&pLocal7, (void*)"forwarddirection"))
        {
            void* pLocal12 = sub_000000014155F3E0(&pLocal7, (void*)"forwarddirection");
            void* pLocal13;
            sub_00000001403FF9C0(pLocal12, &pLocal13);
            sub_000000014052C7D0(&pLocal13, (void*)"x", (Object_14052C7D0_3*)g_000000014AADF34C, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"y", (Object_14052C7D0_3*)g_000000014AADF350, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"z", (Object_14052C7D0_3*)g_000000014AADF354, 1);
            ((sub_00000001403FF9C0_Value*)(&pLocal13))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
        }
        ((sub_00000001403FF9C0_Value*)(&pLocal7))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
    }
    void* pLocal14;
    sub_000000014035CE50(&tLocal2, &pLocal14, (void*)"factors");
    void* pLocal15 = &tLocal5.n20;
    void* pLocal16;
    if (sub_0000000140357070(&pLocal14, ((Object_14155D540_3*)sub_00000001403541B0((void**)pLocal15, (void**)View((Object_14035E5A0*)(&tLocal2), &pLocal16)))->p00))
    {
        void* pLocal17 = &((Object_14155D540_4*)sub_00000001403574D0(&pLocal14))->n10;
        void* pLocal18;
        sub_00000001403FF9C0(pLocal17, &pLocal18);
        sub_000000014052C7D0(&pLocal18, (void*)"pixels-per-soundunit", (Object_14052C7D0_3*)g_000000014AADF358, 1);
        g_000000014AADF35C = 1.0f / *(float*)g_000000014AADF358;
        sub_000000014052C7D0(&pLocal18, (void*)"soundunit-per-meter", (Object_14052C7D0_3*)g_000000014AADF360, 1);
        sub_000000014052C7D0(&pLocal18, (void*)"audiorolloff", (Object_14052C7D0_3*)(&g_000000014AADF364), 1);
        sub_000000014052C7D0(&pLocal18, (void*)"maxaudibledistance", (Object_14052C7D0_3*)g_000000014AADF368, 1);
        sub_000000014052C7D0(&pLocal18, (void*)"global-LFE-multiplier", (Object_14052C7D0_3*)g_000000014AADF36C, 1);
        ((sub_00000001403FF9C0_Value*)(&pLocal18))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
    }
    void* pLocal19;
    sub_000000014035CE50(&tLocal2, &pLocal19, (void*)"system");
    void* pLocal21;
    void* pLocal20 = &pLocal21;
    void* pLocal22;
    if (sub_0000000140357070(&pLocal19, ((Object_14155D540_3*)sub_00000001403541B0((void**)pLocal20, (void**)View((Object_14035E5A0*)(&tLocal2), &pLocal22)))->p00))
    {
        void* pLocal23 = &((Object_14155D540_4*)sub_00000001403574D0(&pLocal19))->n10;
        void* pLocal24;
        sub_00000001403FF9C0(pLocal23, &pLocal24);
        sub_000000014052C470(&pLocal24, (void*)"sd-transition-fade-ticks", (Object_14052C470_3*)g_000000014AADF370, 1);
        sub_000000014155F750(&pLocal24, (void*)"2d-voice-count", (Object_14155F750_3*)g_000000014AADF374, 1);
        sub_000000014155F750(&pLocal24, (void*)"3d-voice-count", (Object_14155F750_3*)g_000000014AADF376, 1);
        sub_000000014052C7D0(&pLocal24, (void*)"hd-emitter-fade-in-seconds", (Object_14052C7D0_3*)g_000000014AADF378, 1);
        sub_000000014052C7D0(&pLocal24, (void*)"hd-emitter-fade-out-seconds", (Object_14052C7D0_3*)g_000000014AADF37C, 1);
        ((sub_00000001403FF9C0_Value*)(&pLocal24))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
    }
    sub_00000001415620F0(g_000000014AADF380);
    void* pLocal25;
    sub_000000014035CE50(&tLocal2, &pLocal25, (void*)"falloffdimensions");
    void* pLocal27;
    void* pLocal26 = &pLocal27;
    void* pLocal28;
    if (sub_0000000140357070(&pLocal25, ((Object_14155D540_3*)sub_00000001403541B0((void**)pLocal26, (void**)View((Object_14035E5A0*)(&tLocal2), &pLocal28)))->p00))
    {
        void* pLocal29 = &((Object_14155D540_4*)sub_00000001403574D0(&pLocal25))->n10;
        void* pLocal30;
        sub_000000014044D900(pLocal29, &pLocal30);
        void* pLocal31 = &pLocal30;
        Object_14155D540_5* pLocal32 = (Object_14155D540_5*)sub_0000000140450A00(pLocal31);
        void* pLocal33 = sub_0000000140450BA0(pLocal31);
        for (; pLocal32 != pLocal33; pLocal32 = (Object_14155D540_5*)(&pLocal32->n10))
        {
            void* pLocal34 = pLocal32;
            Object_14155D540_6* pLocal35 = (Object_14155D540_6*)((Vector_1408A6560*)g_000000014AADF380)->Add();
            sub_000000014052CEF0(pLocal34, (void*)"mindistance", (float*)(&pLocal35->n00), 0);
            sub_000000014052CEF0(pLocal34, (void*)"maxdistance", (float*)(&pLocal35->n04), 0);
        }
        sub_0000000140444B00(&pLocal30);
    }
    Object_14155D540_7 tLocal36 = {};
    sub_00000001415607C0((Object_1415607C0*)(&tLocal36));
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2Sound.cpp"
    D2_ASSERT_TEXT(sub_000000014042BB20(&tLocal36.n40) == (void*)5, "defaultSettings.falloffDimensions.size() == ESOUNDFALLOFF_DEFAULT_COUNT");
    while (sub_000000014042BB20(g_000000014AADF380) < (void*)5)
    {
        sub_0000000141562270(g_000000014AADF380, sub_0000000141561020(&tLocal36.n40, sub_000000014042BB20(g_000000014AADF380)));
    }
    sub_0000000141560D60((Object_141560D60*)(&tLocal36));
    sub_0000000140355D20((Object_140355D20*)(&tLocal2));
}
