// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14033A3B0;
struct Object_142B81430_2;
struct Object_142B81430_3;
struct Object_142CC2F00;
struct Object_142D41290;
struct Object_142E77BF0_10;
struct Object_142E77BF0_4;
struct Object_1430D4E10;
struct Object_1430D4E70;
struct Object_1430D4ED0;
struct Object_1430D7960;
struct Object_1430D7AC0;
struct sub_0000000142E707A0_Record;
struct Object_1430D1210;
struct Object_1430D1210_1;
struct Object_1430D1210_2;
struct Object_1430D1210_3;
struct Object_1430D1210_3;
struct Object_1430D1210_3;
struct Object_1430D1210_6;
struct Object_1430D1210_7;
struct Object_1430D1210_8;
struct Object_1430D1210_9;
struct Object_1430D1210_10;
struct Object_1430D1210_11;
struct Object_1430D1210_12;
struct Object_1430D1210_13;
struct Object_1430D1210_14;
struct Object_1430D1210_15;
struct Object_1430D1210_16;
struct Object_1430D1210_17;
struct Object_1430D1210_18;
struct Object_1430D1210_19;
struct Object_1430D1210_20;
struct Object_1430D1210_3;
struct Object_1430D1210_22;
struct Object_1430D1210_23;
struct Object_1430D1210_24;
struct Object_1430D1210_25;
struct Object_1430D1210_3;
struct Object_1430D1210_27;
struct Object_1430D1210_28;
struct Object_1430D1210_29;
struct Object_1430D1210_30;
struct Object_1430D1210_3;
struct Object_1430D1210_32;
struct Object_1430D1210_33;
struct Object_1430D1210_3;
struct Object_1430D1210_35;
struct Object_1430D1210_36;
struct Object_1430D1210_37;
struct Object_1430D1210_38;
struct Object_1430D1210_3;
struct Object_1430D1210_40;
struct Object_1430D1210_41;
struct Object_1430D1210_42;
struct Object_1430D1210_43;
struct Object_1430D1210_44;
struct Object_1430D1210_3;
struct Object_1430D1210_46;
struct Object_1430D1210_47;
struct Object_1430D1210_48;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_1430D1210
{
    void* _unk0x00[2];
};
struct Object_1430D1210_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                  // 0xF0
};
struct Object_1430D1210_2
{
    void* _unk0x00[3];
};
struct Object_1430D1210_3
{
    void* _unk0x00[2];
};
struct Object_1430D1210_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xD7];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x37];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x37];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x37];
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0x37];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x1F];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x1F];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x1F];
    unsigned char n248;                 // 0x248
};
struct Object_1430D1210_7
{
    void* _unk0x00[2];
};
struct Object_1430D1210_8
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1430D1210_9
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_1430D1210_10
{
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
};
struct Object_1430D1210_11
{
    void* _unk0x00[3];
};
struct Object_1430D1210_12
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[2];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[2];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[2];
    unsigned char n78;                  // 0x78
    unsigned char _unk0x79;
    unsigned short _unk0x7A;
    int _unk0x7C;
    void* _unk0x80[1];
};
struct Object_1430D1210_13
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_14
{
    E8 n00;                             // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    E8 n08;                             // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
};
struct Object_1430D1210_15
{
    char _unk0x00[0x7B8];
    unsigned char n7B8;                 // 0x7B8
    char _unk0x7B9[0x1C7];
    unsigned char n980;                 // 0x980
    char _unk0x981[0x12F];
    unsigned char nAB0;                 // 0xAB0
    char _unk0xAB1[0x97];
    unsigned char nB48;                 // 0xB48
    char _unk0xB49[0xA7];
    void* pBF0;                         // 0xBF0
};
struct Object_1430D1210_16
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_17
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_18
{
    void* _unk0x00[3];
};
struct Object_1430D1210_19
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_20
{
    void* _unk0x00[2];
};
struct Object_1430D1210_22
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1430D1210_23
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[2];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[2];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[2];
    unsigned char n78;                  // 0x78
    unsigned char _unk0x79;
    unsigned short _unk0x7A;
    int _unk0x7C;
};
struct Object_1430D1210_24
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_25
{
    void* _unk0x00[2];
};
struct Object_1430D1210_27
{
    unsigned char n00;                  // 0x00
};
struct Object_1430D1210_28
{
    void* p00;                          // 0x00
};
struct Object_1430D1210_29
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_30
{
    void* _unk0x00[2];
};
struct Object_1430D1210_32
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_33
{
    void* _unk0x00[2];
};
struct Object_1430D1210_35
{
    unsigned char n00;                  // 0x00
};
struct Object_1430D1210_36
{
    void* p00;                          // 0x00
};
struct Object_1430D1210_37
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_38
{
    void* _unk0x00[2];
};
struct Object_1430D1210_40
{
    unsigned char n00;                  // 0x00
};
struct Object_1430D1210_41
{
    void* p00;                          // 0x00
};
struct Object_1430D1210_42
{
    void* _unk0x00[3];
};
struct Object_1430D1210_43
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_44
{
    void* _unk0x00[2];
};
struct Object_1430D1210_46
{
    unsigned char n00;                  // 0x00
};
struct Object_1430D1210_47
{
    void* p00;                          // 0x00
};
struct Object_1430D1210_48
{
    int _unk0x00[3];
};
struct Interface_1430D1210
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
    virtual void vf32(TempA, int, int, int, void*);
};
struct Interface_1430D1210_1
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
    virtual void vf32(TempA, int, int, int, void*);
};
struct Interface_1430D1210_2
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
    virtual void vf34(TempA, int, int, int, void*);
};
struct Interface_1430D1210_3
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
    virtual void vf34(TempA, int, int, int, void*);
};
struct Interface_1430D1210_4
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
    virtual void vf31(TempA, int, int, int, void*);
};
struct Interface_1430D1210_5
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
    virtual void vf33(TempA, int, int, int, void*);
};

struct ShaderManager
{
    void* LoadShaderCompute(void*, void*, Object_1430D1210_3);   // 0x0000000142B64B00
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct PooledRef_1407E4300
{
    ~PooledRef_1407E4300();   // 0x0000000142B6E840
    void* _unk0x00[1];
};
extern char g_0000000147CBC3D8[];   // 0x0000000147CBC3D8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
bool sub_0000000142B6F670(void*);   // 0x0000000142B6F670
bool sub_0000000142B6F6F0(void*);   // 0x0000000142B6F6F0
void* sub_0000000142B6F7F0(void*);   // 0x0000000142B6F7F0
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B81430(Object_142B81430_3*, void*, void*, Object_142B81430_2*);   // 0x0000000142B81430
void sub_0000000142C99CD0(void*);   // 0x0000000142C99CD0
void* sub_0000000142CA1610(void*, void*);   // 0x0000000142CA1610
void* sub_0000000142CA5D80(void*, void*);   // 0x0000000142CA5D80
void* sub_0000000142CA5EE0(void*, void*);   // 0x0000000142CA5EE0
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00
void* sub_0000000142D41290(Object_142D41290*);   // 0x0000000142D41290
void* sub_0000000142D634D0(void*, void*);   // 0x0000000142D634D0
void* CreateDescriptorTable(Object_142E77BF0_10*, void*, void*, Object_142E77BF0_4*, void*);   // 0x0000000142E77BF0
void* sub_00000001430D4D50(void*, void*);   // 0x00000001430D4D50
void* sub_00000001430D4DB0(void*, void*);   // 0x00000001430D4DB0
void* sub_00000001430D4E10(Object_1430D4E10*, void*);   // 0x00000001430D4E10
void* sub_00000001430D4E70(Object_1430D4E70*, void*);   // 0x00000001430D4E70
void* sub_00000001430D4ED0(Object_1430D4ED0*, void*);   // 0x00000001430D4ED0
void* sub_00000001430D4F30(void*, void*);   // 0x00000001430D4F30
void sub_00000001430D6750(int, Object_1430D1210_3);   // 0x00000001430D6750
// iblis: differs a struct is passed by value
void sub_00000001430D6930(int, Object_1430D1210_3);   // 0x00000001430D6930
// iblis: differs a struct is passed by value
void sub_00000001430D6B10(int, Object_1430D1210_3);   // 0x00000001430D6B10
// iblis: differs a struct is passed by value
void sub_00000001430D6CF0(int, Object_1430D1210_3);   // 0x00000001430D6CF0
// iblis: differs a struct is passed by value
void* sub_00000001430D7220(void*, void*);   // 0x00000001430D7220
void* sub_00000001430D7250(void*, void*);   // 0x00000001430D7250
void* sub_00000001430D7280(void*, void*);   // 0x00000001430D7280
void* sub_00000001430D7390(void*);   // 0x00000001430D7390
void* sub_00000001430D73B0(void*);   // 0x00000001430D73B0
void* sub_00000001430D73D0(void*);   // 0x00000001430D73D0
void sub_00000001430D74C0(void*, void*, void*);   // 0x00000001430D74C0
void* sub_00000001430D75D0(void*);   // 0x00000001430D75D0
void* sub_00000001430D75F0(void*);   // 0x00000001430D75F0
void* sub_00000001430D78B0(void*);   // 0x00000001430D78B0
void* sub_00000001430D7960(void**, Object_1430D7960*, Object_1430D7960*, void*, unsigned char);   // 0x00000001430D7960
// iblis: differs the caller passes 1 byte
void sub_00000001430D7A10(void*, void*, void*, void*, unsigned char);   // 0x00000001430D7A10
void* sub_00000001430D7AC0(void**, Object_1430D7AC0*, Object_1430D7AC0*, void*, unsigned char);   // 0x00000001430D7AC0
// iblis: differs the caller passes 1 byte
void sub_00000001430D7B70(void*, void*, void*, void*, unsigned char);   // 0x00000001430D7B70
bool sub_00000001430D8B60(void*, void*);   // 0x00000001430D8B60
bool sub_00000001430D8C50(void*, void*);   // 0x00000001430D8C50
bool sub_00000001430D8CA0(void*, void*);   // 0x00000001430D8CA0
bool sub_00000001430D8CF0(void*, void*);   // 0x00000001430D8CF0
bool sub_00000001430D8D40(void*, void*);   // 0x00000001430D8D40
void* sub_00000001430D8DF0(void*, void*);   // 0x00000001430D8DF0
void* sub_00000001430D8F50(void*, void*);   // 0x00000001430D8F50
void* sub_00000001430D90E0(void*);   // 0x00000001430D90E0
void* sub_00000001430D9100(void*);   // 0x00000001430D9100
void* sub_00000001430D9120(void*);   // 0x00000001430D9120
void* sub_00000001430D9140(void*);   // 0x00000001430D9140
void* sub_00000001430D9160(void*);   // 0x00000001430D9160
void sub_00000001430D9230(void*);   // 0x00000001430D9230
void sub_00000001430D92E0(void*);   // 0x00000001430D92E0
void sub_00000001430D9390(void*);   // 0x00000001430D9390
void sub_00000001430D9440(void*);   // 0x00000001430D9440
void sub_00000001430D94F0(void*);   // 0x00000001430D94F0
void sub_00000001430DBB80(void*, void*);   // 0x00000001430DBB80
void sub_00000001430DBF80(void*, void*);   // 0x00000001430DBF80
void sub_00000001430DC180(void*, void*);   // 0x00000001430DC180
void sub_00000001430DC280(void*, void*);   // 0x00000001430DC280
void sub_00000001430DC380(void*, void*);   // 0x00000001430DC380
void* sub_00000001430DCB20(void*);   // 0x00000001430DCB20
void* sub_00000001430DCB40(void*);   // 0x00000001430DCB40
void* sub_00000001430DCB60(void*);   // 0x00000001430DCB60
void* sub_00000001430DCB80(void*);   // 0x00000001430DCB80
void* sub_00000001430DCBA0(void*);   // 0x00000001430DCBA0
void* sub_00000001430DCBC0(void*);   // 0x00000001430DCBC0
void sub_00000001430DCC40(void*, void*);   // 0x00000001430DCC40
void sub_00000001430DCE00(void*, void*);   // 0x00000001430DCE00
void sub_00000001430DCEE0(void*, void*);   // 0x00000001430DCEE0
void sub_00000001430DCF50(void*, void*);   // 0x00000001430DCF50
void sub_00000001430DCFC0(void*, void*);   // 0x00000001430DCFC0
void* sub_00000001430DED10(void*);   // 0x00000001430DED10
void* sub_00000001430DED30(void*);   // 0x00000001430DED30
void* sub_00000001430DED50(void*);   // 0x00000001430DED50
void* sub_00000001430DED70(void*);   // 0x00000001430DED70
void* sub_00000001430DED90(void*);   // 0x00000001430DED90
void* sub_00000001430DEDB0(void*);   // 0x00000001430DEDB0
void* sub_00000001430DEDD0(void*);   // 0x00000001430DEDD0
void* sub_00000001430DEDF0(void*);   // 0x00000001430DEDF0
void* sub_00000001430DEE10(void*);   // 0x00000001430DEE10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace ComputeTask { void Create(Object_1430D1210_6* pArg1, void* pArg2, Object_1430D1210_1* pArg3); }
// 0x00000001430D1210
void ComputeTask::Create(Object_1430D1210_6* pArg1, void* pArg2, Object_1430D1210_1* pArg3)
{
    Object_1430D1210 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147CBC3D8, 1);
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(pArg3->p00, "desc.shaderName");
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(sub_00000001430DED10(&pArg3->n30) <= (void*)4, "desc.constantBuffers.size() <= s_constantBufferBindingsMax");
#line 27 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(sub_00000001430DED50(&pArg3->n50) <= (void*)2, "desc.textureViews.size() <= s_textureBindingsMax");
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(sub_00000001430DED90(&pArg3->n70) <= (void*)2, "desc.textureViewDescs.size() <= s_textureBindingsMax");
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(sub_00000001430DED90(&pArg3->nB0) <= (void*)2, "desc.rwTextureViewDescs.size() <= s_textureBindingsMax");
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(sub_00000001430DED30(&pArg3->n90) <= (void*)2, "desc.rwTextureViews.size() <= s_textureBindingsMax");
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(sub_00000001430DED70(&pArg3->nF0) <= (void*)2, "desc.rwBufferViewDescs.size() <= s_bufferBindingsMax");
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(sub_00000001430DED70(&pArg3->nD0) <= (void*)2, "desc.bufferViewDescs.size() <= s_bufferBindingsMax");
    void* pLocal2 = sub_0000000142B63A00();
    Object_1430D1210_2 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_1430D1210_3 tLocal5;
    tLocal5 = *(Object_1430D1210_3*)sub_00000001430D4E10((Object_1430D4E10*)pLocal3, &pArg3->n08);
    Object_1430D1210_3 tLocal6;
    tLocal6 = tLocal5;
    void* pLocal7 = pArg3->p00;
    Object_1430D1210_7 tLocal8;
    sub_0000000142B6ECA0(&pArg1->n20, ((ShaderManager*)pLocal2)->LoadShaderCompute(&tLocal8, pLocal7, tLocal6));
    ((SharedRef_1407E4300*)(&tLocal8))->SharedRef_1407E4300::~SharedRef_1407E4300();
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6F0(&pArg1->n20), "m_shader");
    Object_1430D1210_8 tLocal9;
    sub_0000000142C99CD0(&tLocal9);
    tLocal9.p00 = sub_0000000142CC2F00((Object_142CC2F00*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()));
    tLocal9.p08 = ((Object_1430D1210_9*)sub_0000000142B6F7F0(&pArg1->n20))->p40;
    Object_1430D1210_10 tLocal10;
    sub_000000014101EE10(&tLocal10, pArg2);
    void* pLocal11 = sub_0000000142B78350();
    void* pLocal12 = sub_0000000142B76010(&pArg1->n20);
    void* pLocal13;
    sub_0000000142CA1610(&pArg1->n18, sub_0000000142B81430((Object_142B81430_3*)pLocal11, &pLocal13, &tLocal9, (Object_142B81430_2*)pLocal12));
    ((PooledRef_1407E4300*)(&pLocal13))->PooledRef_1407E4300::~PooledRef_1407E4300();
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F670(&pArg1->n18), "m_pipeline");
    void* pLocal14 = &pArg3->n30;
    Object_1430D1210_11 tLocal15;
    sub_00000001430DBB80(pLocal14, &tLocal15);
    Object_1430D1210_12 tLocal16;
    sub_00000001430DCC40(pLocal14, &tLocal16);
    for (; sub_00000001430D8B60(&tLocal15, &tLocal16); sub_00000001430D9230(&tLocal15))
    {
        Object_1430D1210_13* pLocal17 = (Object_1430D1210_13*)sub_00000001430D90E0(&tLocal15);
        unsigned int nLocal18 = pLocal17->n00;
        Object_1430D1210_17* pLocal19 = (Object_1430D1210_17*)(&pLocal17->n08);
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
        D2_ASSERT_TEXT(((Object_1430D1210_14*)((Object_1430D1210_15*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->pBF0)[nLocal18].n00 == (E8)1, "Renderer::GetInstance().GetComputeRootSignature()->m_desc.slots[(uint32)slot].type == pmSlotType::ConstantBuffer");
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
        D2_ASSERT_TEXT(((Object_1430D1210_14*)((Object_1430D1210_15*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->pBF0)[nLocal18].n08 == (E8)7, "Renderer::GetInstance().GetComputeRootSignature()->m_desc.slots[(uint32)slot].constantBuffer.stage == pmShaderStage::Compute");
        Object_1430D1210_16* pLocal20 = (Object_1430D1210_16*)sub_00000001430D73D0(&pArg1->n30);
        pLocal20->n04 = pLocal19->n00;
        pLocal20->n00 = nLocal18;
        sub_00000001430D4F30(&pLocal20->n08, sub_00000001430D78B0(&pLocal19->n08));
    }
    void* pLocal21 = &pArg3->n50;
    Object_1430D1210_18 tLocal22;
    sub_00000001430DC180(pLocal21, &tLocal22);
    sub_00000001430DCEE0(pLocal21, &tLocal16.n18);
    for (; sub_00000001430D8CA0(&tLocal22, &tLocal16.n18); sub_00000001430D9390(&tLocal22))
    {
        Object_1430D1210_19* pLocal23 = (Object_1430D1210_19*)sub_00000001430D9120(&tLocal22);
        int nLocal24 = pLocal23->n00;
        void* pLocal25 = &pLocal23->n08;
        Object_1430D1210_20 tLocal27;
        void* pLocal26 = &tLocal27;
        Object_1430D1210_3 tLocal28;
        tLocal28 = *(Object_1430D1210_3*)sub_00000001430D4DB0(pLocal26, pLocal25);
        int nLocal29 = nLocal24;
        sub_00000001430D6930(nLocal29, tLocal28);
        void* pLocal30 = &((Object_1430D1210_15*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->n7B8;
        void* pLocal31 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal33;
        void* pLocal32;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal32), (void*)"Compute", pLocal31, (Object_142E77BF0_4*)pLocal30, &pLocal33)))
        {
            void* pLocal34 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210*)pLocal34)->vf32(TempA{ pLocal33 }, 0, 0, sub_00000001403D26B0(sub_00000001430DEE10(pLocal25)), sub_00000001430DCBC0(pLocal25));
            void* pLocal35 = &pArg1->n108;
            sub_00000001430D74C0(pLocal35, &nLocal24, &pLocal33);
        }
        else
        {
            LogWrite("ComputeTask", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp", 76, "Failed to create descriptor table for textures at slot %d for %s.", nLocal24, pArg2);
        }
    }
    void* pLocal36 = &pArg3->n70;
    Object_1430D1210_23 tLocal37;
    sub_00000001430DC380(pLocal36, &tLocal37);
    sub_00000001430DCFC0(pLocal36, &tLocal16.n30);
    for (; sub_00000001430D8D40(&tLocal37, &tLocal16.n30); sub_00000001430D94F0(&tLocal37))
    {
        Object_1430D1210_24* pLocal38 = (Object_1430D1210_24*)sub_00000001430D9160(&tLocal37);
        int nLocal39 = pLocal38->n00;
        void* pLocal40 = &pLocal38->n08;
        Object_1430D1210_25 tLocal42;
        void* pLocal41 = &tLocal42;
        Object_1430D1210_3 tLocal43;
        tLocal43 = *(Object_1430D1210_3*)sub_00000001430D4ED0((Object_1430D4ED0*)pLocal41, pLocal40);
        int nLocal44 = nLocal39;
        sub_00000001430D6CF0(nLocal44, tLocal43);
        void* pLocal45 = &((Object_1430D1210_15*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->n7B8;
        void* pLocal46 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal48;
        void* pLocal47;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal47), (void*)"Compute", pLocal46, (Object_142E77BF0_4*)pLocal45, &pLocal48)))
        {
            Object_1430D1210_27 tLocal50 = {};
            unsigned char nLocal49 = tLocal50.n00;
            unsigned char nLocal51 = nLocal49;
            unsigned char nLocal52 = nLocal51;
            void* pLocal53 = &pArg1->n1E8;
            void* pLocal55;
            void* pLocal54 = ((Object_1430D1210_28*)sub_00000001430D7280(&pLocal55, sub_0000000142CA5EE0(pLocal53, &nLocal39)))->p00;
            void* pLocal56 = pLocal54;
            void* pLocal57 = pLocal56;
            void* pLocal58 = sub_00000001430D75F0(pLocal40);
            void* pLocal59 = sub_00000001430D73B0(pLocal40);
            void* pLocal60;
            sub_00000001430D7B70(&pLocal60, pLocal59, pLocal58, pLocal57, nLocal52);
            void* pLocal61 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210_1*)pLocal61)->vf32(TempA{ pLocal48 }, 0, 0, sub_00000001403D26B0(sub_00000001430DEE10(sub_0000000142CA5EE0(&pArg1->n1E8, &nLocal39))), sub_00000001430DCBA0(sub_0000000142CA5EE0(&pArg1->n1E8, &nLocal39)));
            void* pLocal62 = &pArg1->n108;
            sub_00000001430D74C0(pLocal62, &nLocal39, &pLocal48);
        }
        else
        {
            LogWrite("ComputeTask", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp", 102, "Failed to create descriptor table for textures at slot %d for %s.", nLocal39, pArg2);
        }
    }
    void* pLocal63 = &pArg3->n90;
    sub_00000001430DBF80(pLocal63, &tLocal37.n18);
    sub_00000001430DCE00(pLocal63, &tLocal16.n48);
    for (; sub_00000001430D8C50(&tLocal37.n18, &tLocal16.n48); sub_00000001430D92E0(&tLocal37.n18))
    {
        Object_1430D1210_29* pLocal64 = (Object_1430D1210_29*)sub_00000001430D9100(&tLocal37.n18);
        int nLocal65 = pLocal64->n00;
        void* pLocal66 = &pLocal64->n08;
        Object_1430D1210_30 tLocal68;
        void* pLocal67 = &tLocal68;
        Object_1430D1210_3 tLocal69;
        tLocal69 = *(Object_1430D1210_3*)sub_00000001430D4D50(pLocal67, pLocal66);
        int nLocal70 = nLocal65;
        sub_00000001430D6750(nLocal70, tLocal69);
        void* pLocal71 = &((Object_1430D1210_15*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->nB48;
        void* pLocal72 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal74;
        void* pLocal73;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal73), (void*)"Compute", pLocal72, (Object_142E77BF0_4*)pLocal71, &pLocal74)))
        {
            void* pLocal75 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210_2*)pLocal75)->vf34(TempA{ pLocal74 }, 0, 0, sub_00000001403D26B0(sub_00000001430DEDF0(pLocal66)), sub_00000001430DCB80(pLocal66));
            void* pLocal76 = &pArg1->n140;
            sub_00000001430D74C0(pLocal76, &nLocal65, &pLocal74);
        }
        else
        {
            LogWrite("ComputeTask", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp", 121, "Failed to create descriptor table for rwtextures at slot %d for %s.", nLocal65, pArg2);
        }
    }
    void* pLocal77 = &pArg3->nB0;
    sub_00000001430DC380(pLocal77, &tLocal37.n30);
    sub_00000001430DCFC0(pLocal77, &tLocal16.n60);
    for (; sub_00000001430D8D40(&tLocal37.n30, &tLocal16.n60); sub_00000001430D94F0(&tLocal37.n30))
    {
        Object_1430D1210_32* pLocal78 = (Object_1430D1210_32*)sub_00000001430D9160(&tLocal37.n30);
        int nLocal79 = pLocal78->n00;
        void* pLocal80 = &pLocal78->n08;
        Object_1430D1210_33 tLocal82;
        void* pLocal81 = &tLocal82;
        Object_1430D1210_3 tLocal83;
        tLocal83 = *(Object_1430D1210_3*)sub_00000001430D4ED0((Object_1430D4ED0*)pLocal81, pLocal80);
        int nLocal84 = nLocal79;
        sub_00000001430D6CF0(nLocal84, tLocal83);
        void* pLocal85 = &((Object_1430D1210_15*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->nB48;
        void* pLocal86 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal88;
        void* pLocal87;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal87), (void*)"Compute", pLocal86, (Object_142E77BF0_4*)pLocal85, &pLocal88)))
        {
            Object_1430D1210_35 tLocal90 = {};
            unsigned char nLocal89 = tLocal90.n00;
            unsigned char nLocal91 = nLocal89;
            unsigned char nLocal92 = nLocal91;
            void* pLocal93 = &pArg1->n208;
            void* pLocal95;
            void* pLocal94 = ((Object_1430D1210_36*)sub_0000000142D634D0(&pLocal95, sub_0000000142CA5D80(pLocal93, &nLocal79)))->p00;
            void* pLocal96 = pLocal94;
            void* pLocal97 = pLocal96;
            void* pLocal98 = sub_00000001430D75F0(pLocal80);
            void* pLocal99 = sub_00000001430D73B0(pLocal80);
            void* pLocal100;
            sub_00000001430D7AC0(&pLocal100, (Object_1430D7AC0*)pLocal99, (Object_1430D7AC0*)pLocal98, pLocal97, nLocal92);
            void* pLocal101 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210_3*)pLocal101)->vf34(TempA{ pLocal88 }, 0, 0, sub_00000001403D26B0(sub_00000001430DEDF0(sub_0000000142CA5D80(&pArg1->n208, &nLocal79))), sub_00000001430DCB60(sub_0000000142CA5D80(&pArg1->n208, &nLocal79)));
            void* pLocal102 = &pArg1->n140;
            sub_00000001430D74C0(pLocal102, &nLocal79, &pLocal88);
        }
        else
        {
            LogWrite("ComputeTask", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp", 147, "Failed to create descriptor table for rwtextures at slot %d for %s.", nLocal79, pArg2);
        }
    }
    void* pLocal103 = &pArg3->nD0;
    sub_00000001430DC280(pLocal103, &tLocal37.n48);
    sub_00000001430DCF50(pLocal103, &tLocal16.n78);
    for (; sub_00000001430D8CF0(&tLocal37.n48, &tLocal16.n78); sub_00000001430D9440(&tLocal37.n48))
    {
        Object_1430D1210_37* pLocal104 = (Object_1430D1210_37*)sub_00000001430D9140(&tLocal37.n48);
        int nLocal105 = pLocal104->n00;
        void* pLocal106 = &pLocal104->n08;
        Object_1430D1210_38 tLocal108;
        void* pLocal107 = &tLocal108;
        Object_1430D1210_3 tLocal109;
        tLocal109 = *(Object_1430D1210_3*)sub_00000001430D4E70((Object_1430D4E70*)pLocal107, pLocal106);
        int nLocal110 = nLocal105;
        sub_00000001430D6B10(nLocal110, tLocal109);
        void* pLocal111 = &((Object_1430D1210_15*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->n980;
        void* pLocal112 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal113;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&tLocal37.n78), (void*)"Compute", pLocal112, (Object_142E77BF0_4*)pLocal111, &pLocal113)))
        {
            Object_1430D1210_40 tLocal115 = {};
            unsigned char nLocal114 = tLocal115.n00;
            unsigned char nLocal116 = nLocal114;
            unsigned char nLocal117 = nLocal116;
            void* pLocal118 = &pArg1->n228;
            void* pLocal120;
            void* pLocal119 = ((Object_1430D1210_41*)sub_00000001430D7220(&pLocal120, sub_00000001430D8DF0(pLocal118, &nLocal105)))->p00;
            void* pLocal121 = pLocal119;
            void* pLocal122 = pLocal121;
            void* pLocal123 = sub_00000001430D75D0(pLocal106);
            void* pLocal124 = sub_00000001430D7390(pLocal106);
            void* pLocal125;
            sub_00000001430D7960(&pLocal125, (Object_1430D7960*)pLocal124, (Object_1430D7960*)pLocal123, pLocal122, nLocal117);
            void* pLocal126 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210_4*)pLocal126)->vf31(TempA{ pLocal113 }, 0, 0, sub_00000001403D26B0(sub_00000001430DEDB0(sub_00000001430D8DF0(&pArg1->n228, &nLocal105))), sub_00000001430DCB20(sub_00000001430D8DF0(&pArg1->n228, &nLocal105)));
            void* pLocal127 = &pArg1->n178;
            sub_00000001430D74C0(pLocal127, &nLocal105, &pLocal113);
        }
        else
        {
            LogWrite("ComputeTask", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp", 173, "Failed to create descriptor table for buffers at slot %d for %s.", nLocal105, pArg2);
        }
    }
    void* pLocal128 = &pArg3->nF0;
    sub_00000001430DC280(pLocal128, &tLocal37.n60);
    Object_1430D1210_42 tLocal129;
    sub_00000001430DCF50(pLocal128, &tLocal129);
    for (; sub_00000001430D8CF0(&tLocal37.n60, &tLocal129); sub_00000001430D9440(&tLocal37.n60))
    {
        Object_1430D1210_43* pLocal130 = (Object_1430D1210_43*)sub_00000001430D9140(&tLocal37.n60);
        int nLocal131 = pLocal130->n00;
        void* pLocal132 = &pLocal130->n08;
        Object_1430D1210_44 tLocal134;
        void* pLocal133 = &tLocal134;
        Object_1430D1210_3 tLocal135;
        tLocal135 = *(Object_1430D1210_3*)sub_00000001430D4E70((Object_1430D4E70*)pLocal133, pLocal132);
        int nLocal136 = nLocal131;
        sub_00000001430D6B10(nLocal136, tLocal135);
        void* pLocal137 = &((Object_1430D1210_15*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->nAB0;
        void* pLocal138 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal139;
        void* pLocal140;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal139), (void*)"Compute", pLocal138, (Object_142E77BF0_4*)pLocal137, &pLocal140)))
        {
            Object_1430D1210_46 tLocal142 = {};
            unsigned char nLocal141 = tLocal142.n00;
            unsigned char nLocal143 = nLocal141;
            unsigned char nLocal144 = nLocal143;
            void* pLocal145 = &pArg1->n248;
            void* pLocal147;
            void* pLocal146 = ((Object_1430D1210_47*)sub_00000001430D7250(&pLocal147, sub_00000001430D8F50(pLocal145, &nLocal131)))->p00;
            void* pLocal148 = pLocal146;
            void* pLocal149 = pLocal148;
            void* pLocal150 = sub_00000001430D75D0(pLocal132);
            void* pLocal151 = sub_00000001430D7390(pLocal132);
            void* pLocal152;
            sub_00000001430D7A10(&pLocal152, pLocal151, pLocal150, pLocal149, nLocal144);
            void* pLocal153 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210_5*)pLocal153)->vf33(TempA{ pLocal140 }, 0, 0, sub_00000001403D26B0(sub_00000001430DEDD0(sub_00000001430D8F50(&pArg1->n248, &nLocal131))), sub_00000001430DCB40(sub_00000001430D8F50(&pArg1->n248, &nLocal131)));
            void* pLocal154 = &pArg1->n1B0;
            sub_00000001430D74C0(pLocal154, &nLocal131, &pLocal140);
        }
        else
        {
            LogWrite("ComputeTask", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp", 199, "Failed to create descriptor table for rwbuffers at slot %d for %s.", nLocal131, pArg2);
        }
    }
    *(Object_1430D1210_48*)(&pArg1->n08) = *(Object_1430D1210_48*)(&pArg3->n20);
    pArg1->p00 = pArg2;
    sub_000000014033AAB0(&tLocal1);
}
