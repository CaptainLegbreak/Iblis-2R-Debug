// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000142D17050(D2AssertSite*, const char*, ...);   // 0x0000000142D17050
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142D17050(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140529E40(D2AssertSite*, const char*, ...);   // 0x0000000140529E40
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140529E40(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140529E40(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014082B430(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014059AF10(D2AssertSite*, const char*, ...);   // 0x000000014059AF10
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014059AF10(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014059AF10(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_1405338E0;
struct Object_14101D820;
struct Object_1410CBBE0;
struct Object_141119E80;
struct Object_142D0C4D0_1;
struct Object_142D0C870;
struct Object_142D0C870_1;
struct Object_142D0C8E0;
struct Object_142D0C8E0_1;
struct Object_142D0C8E0_2;
struct Object_142D0CD80_13;
struct Object_142D0CD80_2;
struct Object_142D32E00;
struct Object_142D32F20;
struct Object_142D33040;
struct Object_142D33040_1;
struct Object_142D41290;
struct Object_142E77BF0_10;
struct Object_142E77BF0_4;
struct Streamer;
struct TextureCache;
struct sub_0000000142E707A0_Record;
struct Object_142D0DDD0;
struct Object_142D0DDD0_1;
struct Object_142D0DDD0_2;
struct Object_142D0DDD0_3;
struct Object_142D0DDD0_4;
struct Object_142D0DDD0_5;
struct Object_142D0DDD0_6;
struct Object_142D0DDD0_7;
struct Object_142D0DDD0_8;
struct Object_142D0DDD0_9;
struct Object_142D0DDD0_10;
struct Object_142D0DDD0_11;
struct Object_142D0DDD0_12;
struct Object_142D0DDD0_13;
struct Object_142D0DDD0_14;
struct Object_142D0DDD0_15;
struct Object_142D0DDD0_16;
struct Object_142D0DDD0_17;
struct Object_142D0DDD0_18;
struct Object_142D0DDD0_19;
struct Object_142D0DDD0_20;
struct Object_142D0DDD0_21;
struct Object_142D0DDD0_22;
struct Object_142D0DDD0_23;
struct Object_142D0DDD0_23;
struct Object_142D0DDD0_23;
struct Object_142D0DDD0_23;
struct Object_142D0DDD0_27;
struct Object_142D0DDD0_27
{
    long long _unk0x00[2];
};
struct Object_142D0DDD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x607];
    unsigned char n708;                 // 0x708
    char _unk0x709[0x7];
    unsigned char n710;                 // 0x710
    char _unk0x711[0x7];
    unsigned char n718;                 // 0x718
    char _unk0x719[0x7];
    unsigned char n720;                 // 0x720
    char _unk0x721[0x7];
    unsigned char n728;                 // 0x728
    char _unk0x729[0x7];
    void* p730;                         // 0x730
    unsigned char n738;                 // 0x738
    char _unk0x739[0x7];
    unsigned char n740;                 // 0x740
    char _unk0x741[0x8F];
    unsigned char n7D0;                 // 0x7D0
    char _unk0x7D1[0x29F];
    unsigned char nA70;                 // 0xA70
    char _unk0xA71[0x2D9F];
    unsigned char n3810;                // 0x3810
    char _unk0x3811[0x95F];
    void* p4170;                        // 0x4170
    unsigned char n4178;                // 0x4178
    char _unk0x4179[0xD7];
    unsigned char n4250;                // 0x4250
    char _unk0x4251[0x3D7];
    unsigned char n4628;                // 0x4628
    char _unk0x4629[0x17];
    Object_142D0DDD0_27 a4640[4];
    unsigned char n4680;                // 0x4680
};
struct Object_142D0DDD0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                 // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                 // 0x228
    char _unk0x229[0xC7];
    unsigned char n2F0;                 // 0x2F0
    char _unk0x2F1[0x44F];
    unsigned char n740;                 // 0x740
    char _unk0x741[0xFBA7];
    unsigned char n102E8;               // 0x102E8
    char _unk0x102E9[0xF];
    unsigned char n102F8;               // 0x102F8
    char _unk0x102F9[0xF];
    unsigned char n10308;               // 0x10308
};
struct Object_142D0DDD0_2
{
    char _unk0x00[0x7B8];
    unsigned char n7B8;                 // 0x7B8
};
struct Object_142D0DDD0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142D0DDD0_4
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Object_142D0DDD0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0DDD0_6
{
    long long _unk0x00[5];
};
struct Object_142D0DDD0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0DDD0_8
{
    long long _unk0x00[5];
};
struct Object_142D0DDD0_9
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0DDD0_10
{
    long long _unk0x00[5];
};
struct Object_142D0DDD0_11
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0DDD0_12
{
    long long _unk0x00[5];
};
struct Object_142D0DDD0_13
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0DDD0_14
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x9F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x9F];
    unsigned char n190;                 // 0x190
    char _unk0x191[0xBF];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x9F];
    unsigned char n2F0;                 // 0x2F0
    char _unk0x2F1[0x107];
    unsigned char n3F8;                 // 0x3F8
    char _unk0x3F9[0x27];
    unsigned long long n420;            // 0x420
    unsigned long long n428;            // 0x428
    unsigned long long n430;            // 0x430
    unsigned long long n438;            // 0x438
    char _unk0x440[0x4];
    float f444;                         // 0x444
    float f448;                         // 0x448
    float f44C;                         // 0x44C
};
struct Object_142D0DDD0_15
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0DDD0_16
{
    void* p00;                          // 0x00
};
struct Object_142D0DDD0_17
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x34];
};
struct Object_142D0DDD0_18
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142D0DDD0_19
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0DDD0_20
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0DDD0_21
{
    void* p00;                          // 0x00
};
struct Object_142D0DDD0_22
{
    void* _unk0x00[2];
};
struct Object_142D0DDD0_23
{
    long long _unk0x00[2];
};
struct Interface_142D0DDD0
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
    virtual void vf10(void*, void*);
};
struct Interface_142D0DDD0_1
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
    virtual void vf10(void*, void*);
};
struct Interface_142D0DDD0_2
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
    virtual void vf10(void*, void*);
};
struct Interface_142D0DDD0_3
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
    virtual void vf10(void*, void*);
};
struct Interface_142D0DDD0_4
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
    virtual void vf32(void*, int, int, int, void*);
};
struct Interface_142D0DDD0_5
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
    virtual void vf32(void*, int, int, int, void*);
};

struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* _unk0x00[1];
};
struct Class_14049A420
{
    void* operator->();   // 0x000000014049A420
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_000000014038F960();   // 0x000000014038F960
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* EmbeddedString155(void*, void*);   // 0x000000014052EE20
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void* Object_140F80010(void*, void*);   // 0x0000000140F80010
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_00000001410CBBE0(Object_1410CBBE0*, void*, void*, int);   // 0x00000001410CBBE0
void sub_000000014110AC50(void*);   // 0x000000014110AC50
void* sub_000000014110C620(void*, void*);   // 0x000000014110C620
void* sub_0000000141119E80(Object_141119E80*);   // 0x0000000141119E80
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
bool sub_00000001419F5090();   // 0x00000001419F5090
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142CC32B0(void*);   // 0x0000000142CC32B0
void* sub_0000000142CFDDA0(void*);   // 0x0000000142CFDDA0
void* sub_0000000142D0C4D0(void*, void*, Object_142D0C4D0_1*, void*, unsigned char);   // 0x0000000142D0C4D0
void sub_0000000142D0C870(Object_142D0C870*, Object_142D0C870_1*);   // 0x0000000142D0C870
bool sub_0000000142D0C8E0(Object_142D0C8E0_1*, Object_142D0C8E0_2*, Object_142D0C8E0*);   // 0x0000000142D0C8E0
unsigned char InitializeGrassAndClutterConstants(Object_142D0CD80_2*, void*, Object_142D0CD80_13*, void*);   // 0x0000000142D0CD80
void sub_0000000142D14140(void*, void*);   // 0x0000000142D14140
void sub_0000000142D152A0(void*, unsigned char);   // 0x0000000142D152A0
void sub_0000000142D153A0(void*, unsigned char);   // 0x0000000142D153A0
void sub_0000000142D158B0(void*, unsigned char);   // 0x0000000142D158B0
void sub_0000000142D159B0(void*, unsigned char);   // 0x0000000142D159B0
void sub_0000000142D15BB0(void*, unsigned char);   // 0x0000000142D15BB0
void sub_0000000142D16770(void*, void*);   // 0x0000000142D16770
void* sub_0000000142D1E210(void*, void*);   // 0x0000000142D1E210
void* sub_0000000142D1E240(void*, void*);   // 0x0000000142D1E240
int sub_0000000142D202D0(void*);   // 0x0000000142D202D0
int sub_0000000142D202E0(void*);   // 0x0000000142D202E0
void* sub_0000000142D32E00(void**, Object_142D32E00*, Object_142D32E00*, void*, unsigned char);   // 0x0000000142D32E00
// iblis: differs the caller passes 1 byte
void* sub_0000000142D32F20(void**, Object_142D32F20*, Object_142D32F20*, void*, unsigned char);   // 0x0000000142D32F20
// iblis: differs the caller passes 1 byte
void* sub_0000000142D33040(Object_142D33040_1*, Object_142D33040_1*, Object_142D33040*, unsigned char);   // 0x0000000142D33040
void sub_0000000142D34830(void*, void*);   // 0x0000000142D34830
void* sub_0000000142D34950(void*, void*);   // 0x0000000142D34950
void sub_0000000142D399F0(void*);   // 0x0000000142D399F0
void sub_0000000142D39A20(void*);   // 0x0000000142D39A20
void sub_0000000142D39FB0(void*);   // 0x0000000142D39FB0
void sub_0000000142D3A540(void*);   // 0x0000000142D3A540
void sub_0000000142D3ACD0(void*, void*);   // 0x0000000142D3ACD0
void* sub_0000000142D41290(Object_142D41290*);   // 0x0000000142D41290
void* sub_0000000142D45B70(void*);   // 0x0000000142D45B70
void* sub_0000000142D45B80(void*);   // 0x0000000142D45B80
void* sub_0000000142D45BF0(void*);   // 0x0000000142D45BF0
void* sub_0000000142D46450(void*);   // 0x0000000142D46450
void* sub_0000000142D46570(void*);   // 0x0000000142D46570
void* sub_0000000142D4A290(void*);   // 0x0000000142D4A290
void* sub_0000000142D4A2A0(void*);   // 0x0000000142D4A2A0
void* FindOrLoadTexture(void*, void*, void*);   // 0x0000000142D775A0
void WatchReloaded(TextureCache*, void*, void*);   // 0x0000000142D77DE0
void* CreateDescriptorTable(Object_142E77BF0_10*, void*, void*, Object_142E77BF0_4*, void*);   // 0x0000000142E77BF0
unsigned char sub_0000000142FD5980(void*, void*);   // 0x0000000142FD5980
extern "C" unsigned long long strlen(const char*);

// 0x0000000142D0DDD0
unsigned char sub_0000000142D0DDD0(Object_142D0DDD0_1* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000142D3ACD0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n08, &pArg1->n00);
    void* pLocal1 = &((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->p4170;
    void* pLocal2 = &((Object_142D0DDD0_2*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->n7B8;
    void* pLocal3 = ((Object_142D0DDD0_3*)sub_0000000142B782F0())->p10;
    void* pLocal4;
    if (!sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal4), (void*)"Biome", pLocal3, (Object_142E77BF0_4*)pLocal2, pLocal1)))
    {
        unsigned char nLocal5 = 0;
        sub_0000000140386E50(pArg2);
        return (unsigned char)nLocal5;
    }
    void* pLocal6 = &((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->p730;
    void* pLocal7 = &((Object_142D0DDD0_4*)sub_0000000141024B10(sub_0000000142B78350()))->n260;
    void* pLocal8 = ((Object_142D0DDD0_3*)sub_0000000142B782F0())->p10;
    void* pLocal9;
    if (!sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal9), (void*)"Biome Grass", pLocal8, (Object_142E77BF0_4*)pLocal7, pLocal6)))
    {
        unsigned char nLocal10 = 0;
        sub_0000000140386E50(pArg2);
        return (unsigned char)nLocal10;
    }
    Object_142D0DDD0_5 tLocal11 = {};
    Object_142D0DDD0_6 tLocal12;
    sub_0000000142D158B0(&tLocal12, tLocal11.n00);
    void* pLocal14;
    void* pLocal13 = sub_0000000142D0C4D0(&pLocal14, (void*)"ALB", (Object_142D0C4D0_1*)pArg1, &tLocal12, nArg3);
    ((Class_1412CFB90*)(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n708))->operator=(pLocal13);
    ((Temp_1410668D0*)(&pLocal14))->Temp_1410668D0::~Temp_1410668D0();
    sub_0000000142D3A540(&tLocal12);
    if (!sub_000000014106B240(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n708))
    {
        unsigned char nLocal15 = 0;
        sub_0000000140386E50(pArg2);
        return (unsigned char)nLocal15;
    }
    Object_142D0DDD0_7 tLocal16 = {};
    Object_142D0DDD0_8 tLocal17;
    sub_0000000142D152A0(&tLocal17, tLocal16.n00);
    void* pLocal19;
    void* pLocal18 = sub_0000000142D0C4D0(&pLocal19, (void*)"NRM", (Object_142D0C4D0_1*)pArg1, &tLocal17, nArg3);
    ((Class_1412CFB90*)(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n710))->operator=(pLocal18);
    ((Temp_1410668D0*)(&pLocal19))->Temp_1410668D0::~Temp_1410668D0();
    sub_0000000142D3A540(&tLocal17);
    if (!sub_000000014106B240(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n710))
    {
        unsigned char nLocal20 = 0;
        sub_0000000140386E50(pArg2);
        return (unsigned char)nLocal20;
    }
    Object_142D0DDD0_9 tLocal21 = {};
    Object_142D0DDD0_10 tLocal22;
    sub_0000000142D15BB0(&tLocal22, tLocal21.n00);
    void* pLocal24;
    void* pLocal23 = sub_0000000142D0C4D0(&pLocal24, (void*)"ORM", (Object_142D0C4D0_1*)pArg1, &tLocal22, nArg3);
    ((Class_1412CFB90*)(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n718))->operator=(pLocal23);
    ((Temp_1410668D0*)(&pLocal24))->Temp_1410668D0::~Temp_1410668D0();
    sub_0000000142D3A540(&tLocal22);
    if (!sub_000000014106B240(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n718))
    {
        unsigned char nLocal25 = 0;
        sub_0000000140386E50(pArg2);
        return (unsigned char)nLocal25;
    }
    Object_142D0DDD0_11 tLocal26 = {};
    Object_142D0DDD0_12 tLocal27;
    sub_0000000142D159B0(&tLocal27, tLocal26.n00);
    void* pLocal29;
    void* pLocal28 = sub_0000000142D0C4D0(&pLocal29, (void*)"NOISE", (Object_142D0C4D0_1*)pArg1, &tLocal27, nArg3);
    ((Class_1412CFB90*)(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n720))->operator=(pLocal28);
    ((Temp_1410668D0*)(&pLocal29))->Temp_1410668D0::~Temp_1410668D0();
    sub_0000000142D3A540(&tLocal27);
    if (!sub_000000014106B240(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n720))
    {
        unsigned char nLocal30 = 0;
        sub_0000000140386E50(pArg2);
        return (unsigned char)nLocal30;
    }
    Object_142D0DDD0_13 tLocal31 = {};
    Object_142D0DDD0_14 tLocal32;
    sub_0000000142D153A0(&tLocal32, tLocal31.n00);
    void* pLocal34;
    void* pLocal33 = sub_0000000142D0C4D0(&pLocal34, (void*)"Grass", (Object_142D0C4D0_1*)pArg1, &tLocal32, nArg3);
    ((Class_1412CFB90*)(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n728))->operator=(pLocal33);
    ((Temp_1410668D0*)(&pLocal34))->Temp_1410668D0::~Temp_1410668D0();
    sub_0000000142D3A540(&tLocal32);
    Object_142D0DDD0_15 tLocal36 = {};
    unsigned char nLocal35 = tLocal36.n00;
    unsigned char nLocal37 = nLocal35;
    unsigned char nLocal38 = nLocal37;
    void* pLocal40;
    void* pLocal39 = ((Object_142D0DDD0_16*)sub_0000000142D1E240(&pLocal40, &((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n100))->p00;
    void* pLocal41 = pLocal39;
    void* pLocal42 = pLocal41;
    void* pLocal43 = sub_0000000142D46570(&pArg1->n740);
    void* pLocal44 = sub_0000000142D45BF0(&pArg1->n740);
    void* pLocal45;
    sub_0000000142D32F20(&pLocal45, (Object_142D32F20*)pLocal44, (Object_142D32F20*)pLocal43, pLocal42, nLocal38);
    Object_142D0DDD0_17 tLocal46;
    sub_000000014101D820((Object_14101D820*)(&tLocal46));
    void* pLocal47 = ((Object_142D0DDD0_3*)sub_0000000142B782F0())->p10;
    ((Interface_142D0DDD0*)pLocal47)->vf10(((Object_142D0DDD0_18*)sub_000000014106B4B0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n708))->p08, &tLocal46);
#line 737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT(tLocal46.n14 == 0x400 && tLocal46.n18 == 0x400, "textureDesc.extent.width == TerrainBiomeChunkTextureSize && textureDesc.extent.height == TerrainBiomeChunkTextureSize");
    void* pLocal48 = ((Object_142D0DDD0_3*)sub_0000000142B782F0())->p10;
    ((Interface_142D0DDD0_1*)pLocal48)->vf10(((Object_142D0DDD0_18*)sub_000000014106B4B0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n710))->p08, &tLocal46);
#line 740 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT(tLocal46.n14 == 0x400 && tLocal46.n18 == 0x400, "textureDesc.extent.width == TerrainBiomeChunkTextureSize && textureDesc.extent.height == TerrainBiomeChunkTextureSize");
    void* pLocal49 = ((Object_142D0DDD0_3*)sub_0000000142B782F0())->p10;
    ((Interface_142D0DDD0_2*)pLocal49)->vf10(((Object_142D0DDD0_18*)sub_000000014106B4B0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n718))->p08, &tLocal46);
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT(tLocal46.n14 == 0x400 && tLocal46.n18 == 0x400, "textureDesc.extent.width == TerrainBiomeChunkTextureSize && textureDesc.extent.height == TerrainBiomeChunkTextureSize");
    void* pLocal50 = ((Object_142D0DDD0_3*)sub_0000000142B782F0())->p10;
    ((Interface_142D0DDD0_3*)pLocal50)->vf10(((Object_142D0DDD0_18*)sub_000000014106B4B0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n720))->p08, &tLocal46);
#line 746 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT(tLocal46.n14 == 512 && tLocal46.n18 == 512, "textureDesc.extent.width == TerrainBiomeNoiseTextureSize && textureDesc.extent.height == TerrainBiomeNoiseTextureSize");
    tLocal32.n420 = (unsigned long long)sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n708));
    tLocal32.n428 = (unsigned long long)sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n710));
    tLocal32.n430 = (unsigned long long)sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n718));
    tLocal32.n438 = (unsigned long long)sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n720));
    void* pLocal51 = ((Object_142D0DDD0_3*)sub_0000000142B782F0())->p10;
    ((Interface_142D0DDD0_4*)pLocal51)->vf32(((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->p4170, 0, 0, sub_0000000142D202E0(&tLocal32.n420), &tLocal32.n420);
    void* pLocal52 = sub_0000000142CC32B0(sub_000000014106B4B0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n728));
    void* pLocal53 = ((Object_142D0DDD0_3*)sub_0000000142B782F0())->p10;
    ((Interface_142D0DDD0_5*)pLocal53)->vf32(((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->p730, 0, 0, sub_0000000142D202D0(&pLocal52), &pLocal52);
    void* pLocal54 = &((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n4628;
    void* pLocal55 = &((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n7D0;
    sub_0000000142D0C8E0((Object_142D0C8E0_1*)pArg1, (Object_142D0C8E0_2*)pLocal55, (Object_142D0C8E0*)pLocal54);
    void* pLocal56 = &((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n4178;
    void* pLocal57 = &((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->nA70;
    void* pLocal58 = &((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n3810;
    InitializeGrassAndClutterConstants((Object_142D0CD80_2*)pArg1, pLocal58, (Object_142D0CD80_13*)pLocal57, pLocal56);
#line 771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000142D4A290(&pArg1->n2F0) == sub_0000000142D4A2A0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->nA0), "desc.visDataPaths.size() == biome->visualDataDefinitionArray.size()", "Size mismatch! Both arrays should be sized to ENV_NUM_CYCLES!");
    Object_142D0DDD0_19 tLocal60 = {};
    unsigned char nLocal59 = tLocal60.n00;
    unsigned char nLocal61 = nLocal59;
    unsigned char nLocal62 = nLocal61;
    void* pLocal63 = sub_0000000142D45B80(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->nA0);
    void* pLocal64 = sub_0000000142D46450(&pArg1->n2F0);
    void* pLocal65 = sub_0000000142D45B70(&pArg1->n2F0);
    sub_0000000142D33040((Object_142D33040_1*)pLocal65, (Object_142D33040_1*)pLocal64, (Object_142D33040*)pLocal63, nLocal62);
    Object_142D0DDD0_20 tLocal67 = {};
    unsigned char nLocal66 = tLocal67.n00;
    unsigned char nLocal68 = nLocal66;
    unsigned char nLocal69 = nLocal68;
    void* pLocal71;
    void* pLocal70 = ((Object_142D0DDD0_21*)sub_0000000142D1E210(&pLocal71, &((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n4250))->p00;
    void* pLocal72 = pLocal70;
    void* pLocal73 = pLocal72;
    void* pLocal74 = sub_0000000142D46570(&pArg1->n740);
    void* pLocal75 = sub_0000000142D45BF0(&pArg1->n740);
    void* pLocal76;
    sub_0000000142D32E00(&pLocal76, (Object_142D32E00*)pLocal75, (Object_142D32E00*)pLocal74, pLocal73, nLocal69);
    void* pLocal77 = c_str(&pArg1->nB8);
#line 799 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140529E40(strlen((const char*)pLocal77) > 0, "bcStrLen(cubemapFilename) > 0", "Biome should always have a valid IBL cubemap filename - even if it's just the default!");
    void* pLocal78 = sub_000000014038F960();
    void* pLocal80;
    void* pLocal79 = FindOrLoadTexture(pLocal78, &pLocal80, pLocal77);
    ((Class_1412CFB90*)(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n738))->operator=(pLocal79);
    ((Temp_1410668D0*)(&pLocal80))->Temp_1410668D0::~Temp_1410668D0();
#line 801 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014082B430(sub_000000014106B240(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n738), "biome->iblSpecularCubemap", "Biome should always have a valid IBL cubemap texture!");
    EmbeddedString155(&tLocal32.n190, &pArg1->n170);
    sub_0000000140B45650(&tLocal32.n2F0, &tLocal32.n190);
    Object_140F80010(&tLocal32.n50, &((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n08);
    sub_0000000142D16770(&tLocal32.n3F8, sub_0000000142D34950(&tLocal32.n250, &tLocal32.n50));
    sub_0000000142D39A20(&tLocal32.n250);
    void* pLocal81 = sub_00000001419855E0();
    Object_142D0DDD0_22 tLocal82;
    sub_0000000141985900((Streamer*)pLocal81, &tLocal82, &tLocal32.n2F0, 0);
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014059AF10(sub_00000001405338E0((Object_1405338E0*)((Class_14049A420*)(&tLocal82))->operator->()), "fileHandle->IsValid()", "Biome should always have a valid IBL spherical harmonics filename - even if it's just the default!");
    sub_0000000142FD5980(&tLocal82, &((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n740);
#line 824 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0(sub_0000000142CFDDA0(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n740) == (void*)9, "biome->iblSHCoefficients.size() == 9", "Biome should always have valid IBL spherical harmonics values!");
    *(float*)&*(int*)((char*)&tLocal32 + 1088) = 0.0f;
    tLocal32.f444 = 0.0f;
    tLocal32.f448 = 1.0f;
    tLocal32.f44C = 0.0f;
    Object_142D0DDD0_23 tLocal83;
    tLocal83 = *(Object_142D0DDD0_23*)(&pArg1->n102E8);
    Object_142D0DDD0_23 tLocal84;
    tLocal84 = *(Object_142D0DDD0_23*)(&pArg1->n102F8);
    Object_142D0DDD0_23 tLocal85;
    tLocal85 = *(Object_142D0DDD0_23*)(&pArg1->n10308);
    int nLocal86 = 0;
    for (; nLocal86 <= 3; ++nLocal86)
    {
        sub_0000000142D0C870((Object_142D0C870*)((char*)&tLocal32 + 1088 + (long long)nLocal86 * 16), (Object_142D0C870_1*)(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->a4640[nLocal86]));
    }
    void* pLocal87 = sub_0000000141119E80((Object_141119E80*)sub_0000000142B78350());
    void* pLocal88 = c_str(&pArg1->n228);
    void* pLocal90;
    void* pLocal89 = sub_00000001410CBBE0((Object_1410CBBE0*)pLocal87, &pLocal90, pLocal88, 1);
    sub_000000014110C620(&((Object_142D0DDD0*)sub_00000001403888E0(pArg2))->n4680, pLocal89);
    sub_000000014110AC50(&pLocal90);
    if (sub_00000001419F5090())
    {
        sub_0000000142D34830(&tLocal32.nF0, &tLocal32.n50);
        void* pLocal91 = sub_000000014038F960();
        sub_0000000142D14140(&tLocal32.n28, &tLocal32.nF0);
        WatchReloaded((TextureCache*)pLocal91, pLocal77, &tLocal32.n28);
        sub_0000000142D39FB0(&tLocal32.n28);
        sub_0000000142D399F0(&tLocal32.nF0);
    }
    unsigned char nLocal92 = 1;
    ReleaseBuffer(*(Buffer*)(&tLocal82));
    DestroyRepeated(&tLocal32.n50);
    ((Object_141321170_1404270D0*)(&tLocal32.n2F0))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    FreeBuffer(*(Buffer*)(&tLocal32.n190));
    sub_0000000140386E50(pArg2);
    return (unsigned char)nLocal92;
}
