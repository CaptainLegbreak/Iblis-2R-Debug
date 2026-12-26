// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE420(D2AssertSite*, const char*, ...);   // 0x00000001403AE420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE420(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2PoolLock;
struct LootFilterString;
struct Object_14033A3B0;
struct Object_140354F20;
struct Object_14049ACD0;
struct Object_14069E5D0;
struct Object_141560490;
struct Object_141561710_1;
struct Object_141572040;
struct Object_141572040_1;
struct Object_141572290;
struct Object_141572290_1;
struct Object_141572E10;
struct Object_1415749E0;
struct Object_141574EE0;
struct Object_1415753C0;
struct Object_141576570;
struct Object_141576570_1;
struct Object_14157D050;
struct Object_14157D500;
struct Object_14157E990;
struct Object_14157F560;
struct Type_140354F20;
struct Type_14052EE20;
struct sub_000000014033A950_Object;
struct Object_14156A870;
struct Object_14156A870_1;
struct Object_14156A870_2;
struct Object_14156A870_3;
struct Object_14156A870_4;
struct Object_14156A870_5;
struct Object_14156A870_6;
struct Object_14156A870_7;
struct Object_14156A870_8;
struct Object_14156A870_9;
struct Object_14156A870_10;
struct Object_14156A870_11;
struct Object_14156A870_12;
struct Object_14156A870_13;
struct Object_14156A870_14;
struct Object_14156A870_15;
struct Object_14156A870_16;
struct Object_14156A870_17;
struct Object_14156A870_18;
struct Object_14156A870_19;
struct Object_14156A870_20;
struct Object_14156A870_21;
struct Object_14156A870_22;
struct Object_14156A870_23;
struct Object_14156A870_24;
struct Object_14156A870_25;
struct Object_14156A870_26;
struct Object_14156A870_27;
struct Object_14156A870_28;
struct Object_14156A870_29;
struct Object_14156A870_30;
struct Object_14156A870_31;
struct Object_14156A870_32;
struct Object_140354F20
{
    Object_140354F20(Type_140354F20*, void*);   // 0x0000000140354F20
    Object_140354F20(Type_14052EE20*);   // 0x000000014052EE20
    Object_140354F20(const Object_140354F20&);
    void* _unk0x00[23];
};
struct Object_1415749E0
{
    Object_1415749E0(void*);   // 0x00000001415749E0
    Object_1415749E0(const Object_1415749E0&);
    void* _unk0x00[2];
};
struct Object_141560490
{
    Object_141560490(void*);   // 0x0000000141560490
    Object_141560490(const Object_141560490&);
    void* _unk0x00[2];
};
struct Object_14156A870
{
    void* _unk0x00[2];
};
struct Object_14156A870_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                  // 0xC8
    unsigned char nC9;                  // 0xC9
    char _unk0xCA[0x2];
    int nCC;                            // 0xCC
};
struct Object_14156A870_2
{
    void* _unk0x00[2];
};
struct Object_14156A870_3
{
    void* _unk0x00[2];
};
struct Object_14156A870_4
{
    void* _unk0x00[2];
};
struct Object_14156A870_5
{
    void* _unk0x00[2];
};
struct Object_14156A870_6
{
};
struct Object_14156A870_7
{
    void* _unk0x00[2];
};
struct Object_14156A870_8
{
    void* _unk0x00[2];
};
struct Object_14156A870_9
{
    void* _unk0x00[2];
};
struct Object_14156A870_10
{
    void* _unk0x00[3];
};
struct Object_14156A870_11
{
    void* _unk0x00[2];
};
struct Object_14156A870_12
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x4F];
    int n60;                            // 0x60
    unsigned char n64;                  // 0x64
    unsigned char n65;                  // 0x65
    char _unk0x66[0xA];
    unsigned char n70;                  // 0x70
};
struct Object_14156A870_13
{
    void* _unk0x00[2];
};
struct Object_14156A870_14
{
    void* _unk0x00[3];
};
struct Object_14156A870_15
{
    void* _unk0x00[3];
};
struct Object_14156A870_16
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_14156A870_17
{
    void* _unk0x00[2];
};
struct Object_14156A870_18
{
    void* _unk0x00[2];
};
struct Object_14156A870_19
{
    void* _unk0x00[4];
};
struct Object_14156A870_20
{
    void* _unk0x00[2];
};
struct Object_14156A870_21
{
    void* _unk0x00[4];
};
struct Object_14156A870_22
{
    long long _unk0x00[26];
};
struct Object_14156A870_23
{
};
struct Object_14156A870_24
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
};
struct Object_14156A870_25
{
    void* _unk0x00[2];
};
struct Object_14156A870_26
{
    void* _unk0x00[4];
};
struct Object_14156A870_27
{
    void* _unk0x00[2];
};
struct Object_14156A870_28
{
    void* _unk0x00[2];
};
struct Object_14156A870_29
{
    void* _unk0x00[2];
};
struct Object_14156A870_30
{
    void* _unk0x00[2];
};
struct Object_14156A870_31
{
    void* _unk0x00[4];
};
struct Object_14156A870_32
{
    void* _unk0x00[2];
};
struct Interface_14156A870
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50(void*, void*, unsigned char, unsigned char, int);
};
struct Interface_14156A870_1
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual bool vf51(void*, Object_1415749E0);
};
struct Interface_14156A870_2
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52(void*);
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
struct sub_000000014157A740_Value
{
    ~sub_000000014157A740_Value();   // 0x0000000141575B30
    void* _unk0x00[1];
};
extern char g_0000000145F93CD7[];   // 0x0000000145F93CD7
extern char g_0000000145F95E10[];   // 0x0000000145F95E10
extern char g_0000000145F95E38[];   // 0x0000000145F95E38
extern char g_0000000145F95F18[];   // 0x0000000145F95F18
extern char g_0000000145F95F40[];   // 0x0000000145F95F40
extern char g_0000000145F95F68[];   // 0x0000000145F95F68
extern char g_0000000145F95F90[];   // 0x0000000145F95F90
extern char g_0000000145F95FB8[];   // 0x0000000145F95FB8
extern char g_0000000145F95FE0[];   // 0x0000000145F95FE0
extern char g_0000000145F96008[];   // 0x0000000145F96008
extern char g_0000000145F96030[];   // 0x0000000145F96030
extern char g_0000000145F96168[];   // 0x0000000145F96168
extern char g_000000014AADFBC0[];   // 0x000000014AADFBC0
extern char g_000000014AADFC70[];   // 0x000000014AADFC70
extern char g_000000014AADFCB8[];   // 0x000000014AADFCB8
extern char g_000000014AADFCE0[];   // 0x000000014AADFCE0
extern char g_000000014AADFCF0[];   // 0x000000014AADFCF0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
void sub_000000014049ACD0(Object_14049ACD0*);   // 0x000000014049ACD0
bool sub_0000000140608580(void*, void*);   // 0x0000000140608580
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
void* sub_000000014106DA60(void*, Object_140354F20);   // 0x000000014106DA60
// iblis: differs an object is passed by value
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void sub_0000000141560C70(void*);   // 0x0000000141560C70
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
void* sub_0000000141561710(Object_141561710_1*);   // 0x0000000141561710
void* sub_0000000141562DC0();   // 0x0000000141562DC0
// iblis: differs the result is used here
void sSamplePushAllProperties(void*, Object_141560490);   // 0x000000014156B800
// iblis: differs an object is passed by value
bool sub_000000014156ECB0(void*, void*);   // 0x000000014156ECB0
bool sub_000000014156ED60(void*, void*);   // 0x000000014156ED60
void sub_0000000141572040(Object_141572040*, Object_141572040_1*);   // 0x0000000141572040
void sub_0000000141572290(Object_141572290*, Object_141572290_1*);   // 0x0000000141572290
void* sub_0000000141572E10(Object_141572E10*, void*, void*);   // 0x0000000141572E10
void* sub_00000001415730E0(void*, void*, void*);   // 0x00000001415730E0
void* sub_00000001415736B0(void*, void*, void*);   // 0x00000001415736B0
void* sub_0000000141573760(void*, void*);   // 0x0000000141573760
void* sub_00000001415739B0(void*, void*, void*, void*);   // 0x00000001415739B0
void sub_0000000141574000(void*, void*);   // 0x0000000141574000
void sub_00000001415749A0(void*, void*);   // 0x00000001415749A0
void* sub_0000000141574B20(void*, void*);   // 0x0000000141574B20
void* sub_0000000141574EE0(Object_141574EE0*);   // 0x0000000141574EE0
void* sub_00000001415753C0(Object_1415753C0*);   // 0x00000001415753C0
void sub_0000000141575710(void*);   // 0x0000000141575710
void sub_0000000141575AF0(void*);   // 0x0000000141575AF0
void sub_0000000141575CF0(void*);   // 0x0000000141575CF0
void sub_0000000141575D90(void*);   // 0x0000000141575D90
void* sub_0000000141575FB0(void*, void*);   // 0x0000000141575FB0
void* sub_0000000141576010(void*, void*);   // 0x0000000141576010
void* sub_0000000141576570(Object_141576570*, Object_141576570_1*);   // 0x0000000141576570
bool sub_00000001415766A0(void*, void*);   // 0x00000001415766A0
bool sub_00000001415767E0(void*, void*);   // 0x00000001415767E0
bool sub_0000000141576990(void*);   // 0x0000000141576990
void* sub_0000000141576AB0(void*);   // 0x0000000141576AB0
void* sub_0000000141576BA0(void*);   // 0x0000000141576BA0
void sub_000000014157A550(void*);   // 0x000000014157A550
bool sub_000000014157D050(Object_14157D050*, void*);   // 0x000000014157D050
unsigned char sub_000000014157D500(Object_14157D500*);   // 0x000000014157D500
bool sub_000000014157D5A0(void*);   // 0x000000014157D5A0
void* sub_000000014157D620(void*, void*);   // 0x000000014157D620
void sub_000000014157E010(void*, void*, void*);   // 0x000000014157E010
void* sub_000000014157E2D0(void*);   // 0x000000014157E2D0
void sub_000000014157E400(Object_14157E990*, void*, void*);   // 0x000000014157E400
void* sub_000000014157E790(void*, void*);   // 0x000000014157E790
void sub_000000014157E8B0(void*);   // 0x000000014157E8B0
bool sub_000000014157F560(Object_14157F560*, void*);   // 0x000000014157F560
void sub_000000014157FC50(void*, void*);   // 0x000000014157FC50
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" unsigned long long strlen(const char*);

// 0x000000014156A870
void sProcessSoundStartRequests()
{
    Object_14156A870 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F95E10, 1);
L_156A8A2:;
    if (true)
    {
        Object_14156A870_1 tLocal2;
        sub_00000001415753C0((Object_1415753C0*)(&tLocal2));
        Object_14156A870_2 tLocal3;
        ZoneScoped((Object_14033A3B0*)(&tLocal3), g_0000000145F95E38, 1);
        void* pLocal4;
        sub_0000000140A26B90(&pLocal4, g_000000014AADFCE0);
        if (sub_000000014157D5A0(g_000000014AADFC70))
        {
            ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            sub_000000014033AAB0(&tLocal3);
            sub_0000000141575D90(&tLocal2);
            sub_000000014033AAB0(&tLocal1);
            return;
        }
        sub_0000000141576570((Object_141576570*)(&tLocal2), (Object_141576570_1*)sub_000000014157E2D0(g_000000014AADFC70));
        ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        sub_000000014033AAB0(&tLocal3);
        Object_14156A870_3 tLocal5;
        void* pLocal6;
        sub_0000000141574000(&tLocal5, sub_0000000141573760(&pLocal6, &tLocal2));
        Object_14156A870_4 tLocal7;
        sub_00000001415749A0(&tLocal7, 0);
        Object_14156A870_5 tLocal8;
        sub_0000000141574B20(&tLocal8, 0);
        bool nLocal9 = *(bool*)&tLocal2.nC8;
        unsigned char nLocal10 = tLocal2.nC9;
        if (sub_0000000140608580(&tLocal2, 0))
        {
            sub_0000000141560C70(&tLocal8);
            ((sub_000000014157A740_Value*)(&tLocal7))->sub_000000014157A740_Value::~sub_000000014157A740_Value();
            sub_0000000141575710(&tLocal5);
            sub_0000000141575D90(&tLocal2);
            goto L_156A8A2;
        }
        void* pLocal12;
        void* pLocal11 = sub_00000001403EF270(&pLocal12);
        void* pLocal15;
        void* pLocal14;
        void* pLocal13 = sub_0000000140828B00(sub_0000000140E95480(&pLocal14, sub_00000001403EFA10(pLocal11, &pLocal15)));
        if (!sub_000000014157D500((Object_14157D500*)g_000000014AADFBC0))
        {
            int nLocal16 = tLocal2.nCC;
            Object_14156A870_6 tLocal18 = {};
            unsigned char nLocal19;
            void* pLocal17 = sub_000000014106DA60(&tLocal18, Object_140354F20((Type_140354F20*)g_0000000145F93CD7, Allocator_143E5C680(&nLocal19)));
            void* pLocal20 = pLocal17;
            int nLocal21 = 0x7FFFFFFF;
            Object_14156A870_7 tLocal22;
            ZoneScoped((Object_14033A3B0*)(&tLocal22), g_0000000145F95F18, 1);
            do
            {
                Object_14156A870_8 tLocal23;
                sub_0000000141572040((Object_141572040*)g_000000014AADFBC0, (Object_141572040_1*)sub_00000001415736B0(&tLocal23, &pLocal13, &pLocal20));
                if (sub_000000014157D050((Object_14157D050*)g_000000014AADFBC0, &pLocal20))
                {
                    sub_000000014157F560((Object_14157F560*)g_000000014AADFBC0, &pLocal20);
                    continue;
                }
                break;
            } while (pLocal20 != pLocal17);
            sub_000000014033AAB0(&tLocal22);
            pLocal20 = pLocal17;
            if (sub_0000000141561710((Object_141561710_1*)sub_0000000141562DC0()) < (void*)0x500000)
            {
                Object_14156A870_9 tLocal24;
                ZoneScoped((Object_14033A3B0*)(&tLocal24), g_0000000145F95F40, 1);
                Object_14156A870_10 tLocal25;
                sub_0000000141572290((Object_141572290*)g_000000014AADFBC0, (Object_141572290_1*)sub_00000001415739B0(&tLocal25, &nLocal16, &pLocal20, &nLocal21));
                if (sub_000000014157D050((Object_14157D050*)g_000000014AADFBC0, &pLocal20))
                {
                    sub_000000014157F560((Object_14157F560*)g_000000014AADFBC0, &pLocal20);
                    sub_000000014157A550(&tLocal5);
                    sub_000000014033AAB0(&tLocal24);
                    sub_0000000141560C70(&tLocal8);
                    ((sub_000000014157A740_Value*)(&tLocal7))->sub_000000014157A740_Value::~sub_000000014157A740_Value();
                    sub_0000000141575710(&tLocal5);
                    sub_0000000141575D90(&tLocal2);
                    goto L_156A8A2;
                }
                else
                {
                    LogWrite("D2Sound", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp", 655, "Failed to initialize sound: %s. Audio pool is full and sound is too low priority to create.", c_str(&tLocal2.n10));
                    sub_000000014033AAB0(&tLocal24);
                    sub_0000000141560C70(&tLocal8);
                    ((sub_000000014157A740_Value*)(&tLocal7))->sub_000000014157A740_Value::~sub_000000014157A740_Value();
                    sub_0000000141575710(&tLocal5);
                    sub_0000000141575D90(&tLocal2);
                    goto L_156A8A2;
                }
                sub_000000014033AAB0(&tLocal24);
            }
        }
        Object_14156A870_12* pLocal26 = (Object_14156A870_12*)sub_0000000141576BA0(&tLocal2);
        if (!nLocal9)
        {
            Object_14156A870_11 tLocal27;
            ZoneScoped((Object_14033A3B0*)(&tLocal27), g_0000000145F95F68, 1);
            void* pLocal28;
            Lock_143E5C680(&pLocal28, &pLocal26->n00);
            nLocal9 = tLocal2.nC8 || pLocal26->n60 & 4 || pLocal26->n60 & 2;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal28));
            sub_000000014033AAB0(&tLocal27);
        }
        Object_14156A870_13 tLocal29;
        ZoneScoped((Object_14033A3B0*)(&tLocal29), g_0000000145F95F90, 1);
        unsigned long long nLocal30 = strlen((const char*)c_str(&tLocal2.n10));
        void* pLocal31 = c_str(&tLocal2.n10);
        sub_000000014069E5D0((Object_14069E5D0*)(&tLocal29), pLocal31, nLocal30);
        void* pLocal32;
        sub_0000000140A26B90(&pLocal32, g_000000014AADFCF0);
        Object_14156A870_14 tLocal33;
        sub_000000014157E010(g_000000014AADFCB8, &tLocal33, &tLocal2.n10);
        Object_14156A870_15 tLocal34;
        if (sub_00000001415766A0(&tLocal33, sub_000000014157D620(g_000000014AADFCB8, &tLocal34)))
        {
            void* pLocal35 = &((Object_14156A870_16*)sub_0000000141576AB0(&tLocal33))->nB8;
            Object_14156A870_17 tLocal36;
            sub_0000000141575FB0(&tLocal7, sub_000000014157E790(pLocal35, &tLocal36));
            ((sub_000000014157A740_Value*)(&tLocal36))->sub_000000014157A740_Value::~sub_000000014157A740_Value();
        }
        if (sub_000000014156ECB0(&tLocal7, 0))
        {
            Object_14156A870_18 tLocal37;
            ZoneScoped((Object_14033A3B0*)(&tLocal37), g_0000000145F95FB8, 1);
            Object_14156A870_19 tLocal39;
            void* pLocal38 = sub_00000001415610E0(GetSoundEngine(&tLocal39));
            bool nLocal40 = !((Interface_14156A870*)pLocal38)->vf50(&tLocal7, c_str(&tLocal2.n10), (unsigned char)nLocal9, nLocal10, 0);
            sub_0000000141560B90(&tLocal39);
            if (nLocal40)
            {
                Object_14156A870_20 tLocal41;
                sub_00000001415749A0(&tLocal41, 0);
                sub_0000000141575FB0(&tLocal7, &tLocal41);
                ((sub_000000014157A740_Value*)(&tLocal41))->sub_000000014157A740_Value::~sub_000000014157A740_Value();
            }
            else
            {
                Object_14156A870_21 tLocal42;
                Object_14156A870_22 tLocal43;
                sub_0000000141572E10((Object_141572E10*)g_000000014AADFCB8, &tLocal42, sub_00000001415730E0(&tLocal43, &tLocal2.n10, &tLocal7));
                sub_0000000141575AF0(&tLocal43);
            }
            sub_000000014033AAB0(&tLocal37);
        }
        if (!sub_0000000141576990(&tLocal7))
        {
            LogWrite("D2Sound", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp", 698, "Failed to initialize sound: %s. It may not exist. Failure is not immediately reported to caller.", c_str(&tLocal2.n10));
            ((sub_00000001433997B0_Guard*)(&pLocal32))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            sub_000000014033AAB0(&tLocal29);
            sub_0000000141560C70(&tLocal8);
            ((sub_000000014157A740_Value*)(&tLocal7))->sub_000000014157A740_Value::~sub_000000014157A740_Value();
            sub_0000000141575710(&tLocal5);
            sub_0000000141575D90(&tLocal2);
            goto L_156A8A2;
        }
        Object_14156A870_23 tLocal45 = {};
        void* pLocal44 = sub_000000014106DA60(&tLocal45, Object_140354F20((Type_14052EE20*)(&tLocal2.n10)));
        Object_14156A870_24 tLocal46;
        sub_0000000141574EE0((Object_141574EE0*)(&tLocal46));
        sub_0000000141576010(&tLocal46, &tLocal7);
        tLocal46.n10 = tLocal2.nCC;
        tLocal46.p18 = pLocal13;
        sub_000000014157E400((Object_14157E990*)g_000000014AADFBC0, &pLocal44, &tLocal46);
        sub_0000000141575CF0(&tLocal46);
        ((sub_00000001433997B0_Guard*)(&pLocal32))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        sub_000000014033AAB0(&tLocal29);
        Object_14156A870_25 tLocal47;
        ZoneScoped((Object_14033A3B0*)(&tLocal47), g_0000000145F95FE0, 1);
        Object_14156A870_26 tLocal49;
        void* pLocal48 = sub_00000001415610E0(GetSoundEngine(&tLocal49));
        bool nLocal50 = !((Interface_14156A870_1*)pLocal48)->vf51(&tLocal8, Object_1415749E0(&tLocal7));
        sub_0000000141560B90(&tLocal49);
        if (nLocal50)
        {
            LogWrite("D2Sound", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp", 717, "Failed to create instance for sound %s", c_str(&tLocal2.n10));
            sub_000000014033AAB0(&tLocal47);
            sub_0000000141560C70(&tLocal8);
            ((sub_000000014157A740_Value*)(&tLocal7))->sub_000000014157A740_Value::~sub_000000014157A740_Value();
            sub_0000000141575710(&tLocal5);
            sub_0000000141575D90(&tLocal2);
            goto L_156A8A2;
        }
        sub_000000014033AAB0(&tLocal47);
        Object_14156A870_27 tLocal51;
        ZoneScoped((Object_14033A3B0*)(&tLocal51), g_0000000145F96008, 1);
        void* pLocal52;
        Lock_143E5C680(&pLocal52, &pLocal26->n00);
        if (nLocal10)
        {
            pLocal26->n60 |= 8;
        }
        else
        {
            pLocal26->n60 &= 0xFFFFFFF7;
        }
        if (nLocal9)
        {
            pLocal26->n60 |= 2;
        }
        pLocal26->n65 = 1;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal52));
        sub_000000014033AAB0(&tLocal51);
        sSamplePushAllProperties(pLocal26, Object_141560490(&tLocal8));
        Object_14156A870_28 tLocal53;
        ZoneScoped((Object_14033A3B0*)(&tLocal53), g_0000000145F96030, 1);
        sub_000000014378F6B0((D2PoolLock*)g_000000014AADFCE0);
        sub_000000014157A550(&tLocal5);
        void* pLocal54;
        if (sub_000000014157D5A0(g_000000014AADFC70) || (pLocal54 = sub_000000014157E2D0(g_000000014AADFC70), sub_00000001415767E0(pLocal54, &tLocal2)))
        {
            sub_000000014378F730((D2PoolLock*)g_000000014AADFCE0);
            sub_000000014033AAB0(&tLocal53);
            sub_0000000141560C70(&tLocal8);
            ((sub_000000014157A740_Value*)(&tLocal7))->sub_000000014157A740_Value::~sub_000000014157A740_Value();
            sub_0000000141575710(&tLocal5);
            sub_0000000141575D90(&tLocal2);
            goto L_156A8A2;
        }
        sub_000000014157E8B0(g_000000014AADFC70);
        Object_14156A870_29 tLocal55;
        sub_00000001403AAC50(&tLocal55, &pLocal26->n00);
        Object_14156A870_30 tLocal56;
        sub_00000001403AAC50(&tLocal56, &pLocal26->n08);
#line 772 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_000000014156ED60(&pLocal26->n10, 0), "targetSample.audioReference == nullptr", "A sample was never reset but we're giving it a new audio reference!");
        void* pLocal57 = &pLocal26->n10;
        sub_000000014157FC50(pLocal57, &tLocal8);
        void* pLocal58 = &pLocal26->n70;
        sub_0000000140362050((LootFilterString*)pLocal58, (LootFilterString const*)(&tLocal2.n10));
        Object_14156A870_31 tLocal59;
        GetSoundEngine(&tLocal59);
        sub_000000014378F730((D2PoolLock*)g_000000014AADFCE0);
        if (pLocal26->n64)
        {
            Object_14156A870_32 tLocal60;
            ZoneScoped((Object_14033A3B0*)(&tLocal60), g_0000000145F96168, 1);
            sub_000000014049ACD0((Object_14049ACD0*)(&tLocal55));
            void* pLocal61 = sub_00000001415610E0(&tLocal59);
            ((Interface_14156A870_2*)pLocal61)->vf52(&pLocal26->n10);
            sub_000000014033AAB0(&tLocal60);
        }
        sub_0000000141560B90(&tLocal59);
        sub_00000001403AAEF0(&tLocal56);
        sub_00000001403AAEF0(&tLocal55);
        sub_000000014033AAB0(&tLocal53);
        sub_0000000141560C70(&tLocal8);
        ((sub_000000014157A740_Value*)(&tLocal7))->sub_000000014157A740_Value::~sub_000000014157A740_Value();
        sub_0000000141575710(&tLocal5);
        sub_0000000141575D90(&tLocal2);
        goto L_156A8A2;
    }
    sub_000000014033AAB0(&tLocal1);
}
