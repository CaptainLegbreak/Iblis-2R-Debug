// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14033A3B0;
struct Object_142B64B00_4;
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
struct ComputeDesc;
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
struct Object_1430D1210_31;
struct Object_1430D1210_3;
struct Object_1430D1210_33;
struct Object_1430D1210_34;
struct Object_1430D1210_35;
struct Object_1430D1210_36;
struct Object_1430D1210_3;
struct Object_1430D1210_38;
struct Object_1430D1210_39;
struct Object_1430D1210_40;
struct Object_1430D1210_41;
struct Object_1430D1210_42;
struct Object_1430D1210_43;
struct Object_1430D1210_3;
struct Object_1430D1210_45;
struct Object_1430D1210_46;
struct Object_1430D1210_47;
struct Object_1430D1210_48;
struct Object_1430D1210_49;
struct Object_1430D1210_3;
struct Object_1430D1210_51;
struct Object_1430D1210_52;
struct Object_1430D1210_53;
struct Temp { void* p; };   // eight bytes passed as an object
struct Class_142B6ECA0
{
    void* operator=(void*);   // 0x0000000142B6ECA0
    void* _unk0x00[1];
};
struct SlotMap
{
    void* AtTexture(void*);   // 0x0000000142CA5EE0
    void* AtRwTexture(void*);   // 0x0000000142CA5D80
    void* AtBuffer(void*);   // 0x00000001430D8DF0
    void* AtRwBuffer(void*);   // 0x00000001430D8F50
    void* _unk0x00[1];
};
struct Object_1430D1210
{
    void* _unk0x00[2];
};
struct Object_1430D1210_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    Class_142B6ECA0 n20;                // 0x20
    char _unk0x28[0x8];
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
    Class_142B6ECA0 n20;                // 0x20
    char _unk0x28[0x8];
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
struct ComputeDesc
{
    ComputeDesc();   // 0x0000000142C99CD0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_1430D1210_9
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_1430D1210_10
{
    void* _unk0x00[3];
};
struct Object_1430D1210_11
{
    void* _unk0x00[3];
};
struct Object_1430D1210_12
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_13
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
struct Object_1430D1210_14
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
struct Object_1430D1210_15
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_16
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_17
{
    void* _unk0x00[3];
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
    void* _unk0x00[3];
};
struct Span16
{
    void* p;                            // 0x00
    unsigned long long nSize;           // 0x08
};
struct Object_1430D1210_22
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1430D1210_23
{
    void* _unk0x00[3];
};
struct Object_1430D1210_24
{
    void* _unk0x00[3];
};
struct Object_1430D1210_25
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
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
    void* _unk0x00[3];
};
struct Object_1430D1210_30
{
    void* _unk0x00[3];
};
struct Object_1430D1210_31
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_33
{
    void* _unk0x00[3];
};
struct Object_1430D1210_34
{
    void* _unk0x00[3];
};
struct Object_1430D1210_35
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_36
{
    void* _unk0x00[2];
};
struct Object_1430D1210_38
{
    unsigned char n00;                  // 0x00
};
struct Object_1430D1210_39
{
    void* p00;                          // 0x00
};
struct Object_1430D1210_40
{
    void* _unk0x00[3];
};
struct Object_1430D1210_41
{
    void* _unk0x00[3];
};
struct Object_1430D1210_42
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_43
{
    void* _unk0x00[2];
};
struct Object_1430D1210_45
{
    unsigned char n00;                  // 0x00
};
struct Object_1430D1210_46
{
    void* p00;                          // 0x00
};
struct Object_1430D1210_47
{
    void* _unk0x00[3];
};
struct Object_1430D1210_48
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430D1210_49
{
    void* _unk0x00[2];
};
struct Object_1430D1210_51
{
    unsigned char n00;                  // 0x00
};
struct Object_1430D1210_52
{
    void* p00;                          // 0x00
};
struct Object_1430D1210_53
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
    virtual void vf32(void*, int, int, int, void*);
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
    virtual void vf32(void*, int, int, int, void*);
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
    virtual void vf34(void*, int, int, int, void*);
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
    virtual void vf34(void*, int, int, int, void*);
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
    virtual void vf31(void*, int, int, int, void*);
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
    virtual void vf33(void*, int, int, int, void*);
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct Class_142B6F7F0
{
    void* operator->();   // 0x0000000142B6F7F0
    void* _unk0x00[1];
};
struct Class_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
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
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000142B63A00();   // 0x0000000142B63A00
namespace ShaderManager { 
void* LoadShaderCompute(Object_142B64B00_4*, void*, void*, Object_1430D1210_3);   // 0x0000000142B64B00
// iblis: differs a struct is passed by value
}
bool sub_0000000142B6F670(void*);   // 0x0000000142B6F670
bool sub_0000000142B6F6F0(void*);   // 0x0000000142B6F6F0
void* get(void*);   // 0x0000000142B76010
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B81430(Object_142B81430_3*, void*, void*, Object_142B81430_2*);   // 0x0000000142B81430
struct PipelinePtr
{
    PipelinePtr& operator=(const PipelinePtr&);   // 0x0000000142CA1610
    void* p;
};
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
// iblis: differs structs passed by value are written the way the compiler passes them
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
// iblis: differs the library's own name and prototype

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
    Span16 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_1430D1210_3 tLocal5;
    tLocal5 = *(Object_1430D1210_3*)sub_00000001430D4E10((Object_1430D4E10*)pLocal3, &pArg3->n08);
    Object_1430D1210_3 tLocal6;
    tLocal6 = tLocal5;
    void* pLocal7 = pArg3->p00;
    Object_1430D1210_7 tLocal8;
    pArg1->n20 = (ShaderManager::LoadShaderCompute((Object_142B64B00_4*)pLocal2, &tLocal8, pLocal7, tLocal6));
    ((SharedRef_1407E4300*)(&tLocal8))->SharedRef_1407E4300::~SharedRef_1407E4300();
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F6F0(&pArg1->n20), "m_shader");
    ComputeDesc tLocal9;
    tLocal9.p00 = sub_0000000142CC2F00((Object_142CC2F00*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()));
    tLocal9.p08 = ((Object_1430D1210_9*)((Class_142B6F7F0*)(&pArg1->n20))->operator->())->p40;
    ((Class_14101EE10*)(&tLocal9.n10))->operator=(pArg2);
    void* pLocal10 = sub_0000000142B78350();
    void* pLocal11 = get(&pArg1->n20);
    void* pLocal12;
    *(PipelinePtr*)&pArg1->n18 = *(const PipelinePtr*)sub_0000000142B81430((Object_142B81430_3*)pLocal10, &pLocal12, &tLocal9, (Object_142B81430_2*)pLocal11);
    ((PooledRef_1407E4300*)(&pLocal12))->PooledRef_1407E4300::~PooledRef_1407E4300();
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(sub_0000000142B6F670(&pArg1->n18), "m_pipeline");
    void* pLocal13 = &pArg3->n30;
    Object_1430D1210_10 tLocal14;
    sub_00000001430DBB80(pLocal13, &tLocal14);
    Object_1430D1210_11 tLocal15;
    sub_00000001430DCC40(pLocal13, &tLocal15);
    for (; sub_00000001430D8B60(&tLocal14, &tLocal15); sub_00000001430D9230(&tLocal14))
    {
        Object_1430D1210_12* pLocal16 = (Object_1430D1210_12*)sub_00000001430D90E0(&tLocal14);
        unsigned int nLocal17 = pLocal16->n00;
        Object_1430D1210_16* pLocal18 = (Object_1430D1210_16*)(&pLocal16->n08);
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
        D2_ASSERT_TEXT(((Object_1430D1210_13*)((Object_1430D1210_14*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->pBF0)[nLocal17].n00 == (E8)1, "Renderer::GetInstance().GetComputeRootSignature()->m_desc.slots[(uint32)slot].type == pmSlotType::ConstantBuffer");
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
        D2_ASSERT_TEXT(((Object_1430D1210_13*)((Object_1430D1210_14*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->pBF0)[nLocal17].n08 == (E8)7, "Renderer::GetInstance().GetComputeRootSignature()->m_desc.slots[(uint32)slot].constantBuffer.stage == pmShaderStage::Compute");
        Object_1430D1210_15* pLocal19 = (Object_1430D1210_15*)sub_00000001430D73D0(&pArg1->n30);
        pLocal19->n04 = pLocal18->n00;
        pLocal19->n00 = nLocal17;
        sub_00000001430D4F30(&pLocal19->n08, sub_00000001430D78B0(&pLocal18->n08));
    }
    void* pLocal20 = &pArg3->n50;
    Object_1430D1210_17 tLocal21;
    sub_00000001430DC180(pLocal20, &tLocal21);
    Object_1430D1210_18 tLocal22;
    sub_00000001430DCEE0(pLocal20, &tLocal22);
    Object_1430D1210_20 tLocal27;
    for (; sub_00000001430D8CA0(&tLocal21, &tLocal22); sub_00000001430D9390(&tLocal21))
    {
        Object_1430D1210_19* pLocal23 = (Object_1430D1210_19*)sub_00000001430D9120(&tLocal21);
        int nLocal24 = pLocal23->n00;
        void* pLocal25 = &pLocal23->n08;
        Span16 tTextureSpan;
        void* pLocal26 = &tTextureSpan;
        Object_1430D1210_3 tLocal28;
        tLocal28 = *(Object_1430D1210_3*)sub_00000001430D4DB0(pLocal26, pLocal25);
        int nLocal29 = nLocal24;
        sub_00000001430D6930(nLocal29, tLocal28);
        void* pLocal30 = &((Object_1430D1210_14*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->n7B8;
        void* pLocal31 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal32;
        void* pLocal33;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal32), (void*)"Compute", pLocal31, (Object_142E77BF0_4*)pLocal30, &pLocal33)))
        {
            void* pLocal34 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210*)pLocal34)->vf32(pLocal33, 0, 0, sub_00000001403D26B0(sub_00000001430DEE10(pLocal25)), sub_00000001430DCBC0(pLocal25));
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
    Object_1430D1210_24 tLocal38;
    sub_00000001430DCFC0(pLocal36, &tLocal38);
    for (; sub_00000001430D8D40(&tLocal37, &tLocal38); sub_00000001430D94F0(&tLocal37))
    {
        Object_1430D1210_25* pLocal39 = (Object_1430D1210_25*)sub_00000001430D9160(&tLocal37);
        int nLocal40 = pLocal39->n00;
        void* pLocal41 = &pLocal39->n08;
        Span16 tTextureDescSpan;
        void* pLocal42 = &tTextureDescSpan;
        Object_1430D1210_3 tLocal43;
        tLocal43 = *(Object_1430D1210_3*)sub_00000001430D4ED0((Object_1430D4ED0*)pLocal42, pLocal41);
        int nLocal44 = nLocal40;
        sub_00000001430D6CF0(nLocal44, tLocal43);
        void* pLocal45 = &((Object_1430D1210_14*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->n7B8;
        void* pLocal46 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal47;
        void* pLocal48;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal47), (void*)"Compute", pLocal46, (Object_142E77BF0_4*)pLocal45, &pLocal48)))
        {
            Object_1430D1210_27 tLocal50 = {};
            unsigned char nLocal49 = tLocal50.n00;
            unsigned char nLocal51 = nLocal49;
            unsigned char nLocal52 = nLocal51;
            void* pLocal53 = &pArg1->n1E8;
            void* pLocal55;
            void* pLocal54 = ((Object_1430D1210_28*)sub_00000001430D7280(&pLocal55, ((SlotMap*)pLocal53)->AtTexture(&nLocal40)))->p00;
            void* pLocal56 = pLocal54;
            void* pLocal57 = pLocal56;
            void* pLocal58 = sub_00000001430D75F0(pLocal41);
            void* pLocal59 = sub_00000001430D73B0(pLocal41);
            void* pLocal60;
            sub_00000001430D7B70(&pLocal60, pLocal59, pLocal58, pLocal57, nLocal52);
            void* pLocal61 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210_1*)pLocal61)->vf32(pLocal48, 0, 0, sub_00000001403D26B0(sub_00000001430DEE10(((SlotMap*)&pArg1->n1E8)->AtTexture(&nLocal40))), sub_00000001430DCBA0(((SlotMap*)&pArg1->n1E8)->AtTexture(&nLocal40)));
            void* pLocal62 = &pArg1->n108;
            sub_00000001430D74C0(pLocal62, &nLocal40, &pLocal48);
        }
        else
        {
            LogWrite("ComputeTask", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp", 102, "Failed to create descriptor table for textures at slot %d for %s.", nLocal40, pArg2);
        }
    }
    void* pLocal63 = &pArg3->n90;
    Object_1430D1210_29 tLocal64;
    sub_00000001430DBF80(pLocal63, &tLocal64);
    Object_1430D1210_30 tLocal65;
    sub_00000001430DCE00(pLocal63, &tLocal65);
    for (; sub_00000001430D8C50(&tLocal64, &tLocal65); sub_00000001430D92E0(&tLocal64))
    {
        Object_1430D1210_31* pLocal66 = (Object_1430D1210_31*)sub_00000001430D9100(&tLocal64);
        int nLocal67 = pLocal66->n00;
        void* pLocal68 = &pLocal66->n08;
        Span16 tRwTextureSpan;
        void* pLocal69 = &tRwTextureSpan;
        Object_1430D1210_3 tLocal70;
        tLocal70 = *(Object_1430D1210_3*)sub_00000001430D4D50(pLocal69, pLocal68);
        int nLocal71 = nLocal67;
        sub_00000001430D6750(nLocal71, tLocal70);
        void* pLocal72 = &((Object_1430D1210_14*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->nB48;
        void* pLocal73 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal75;
        void* pLocal74;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal74), (void*)"Compute", pLocal73, (Object_142E77BF0_4*)pLocal72, &pLocal75)))
        {
            void* pLocal76 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210_2*)pLocal76)->vf34(pLocal75, 0, 0, sub_00000001403D26B0(sub_00000001430DEDF0(pLocal68)), sub_00000001430DCB80(pLocal68));
            void* pLocal77 = &pArg1->n140;
            sub_00000001430D74C0(pLocal77, &nLocal67, &pLocal75);
        }
        else
        {
            LogWrite("ComputeTask", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp", 121, "Failed to create descriptor table for rwtextures at slot %d for %s.", nLocal67, pArg2);
        }
    }
    void* pLocal78 = &pArg3->nB0;
    Object_1430D1210_33 tLocal79;
    sub_00000001430DC380(pLocal78, &tLocal79);
    Object_1430D1210_34 tLocal80;
    sub_00000001430DCFC0(pLocal78, &tLocal80);
    for (; sub_00000001430D8D40(&tLocal79, &tLocal80); sub_00000001430D94F0(&tLocal79))
    {
        Object_1430D1210_35* pLocal81 = (Object_1430D1210_35*)sub_00000001430D9160(&tLocal79);
        int nLocal82 = pLocal81->n00;
        void* pLocal83 = &pLocal81->n08;
        Object_1430D1210_36 tLocal85;
        void* pLocal84 = &tLocal85;
        Object_1430D1210_3 tLocal86;
        tLocal86 = *(Object_1430D1210_3*)sub_00000001430D4ED0((Object_1430D4ED0*)pLocal84, pLocal83);
        int nLocal87 = nLocal82;
        sub_00000001430D6CF0(nLocal87, tLocal86);
        void* pLocal88 = &((Object_1430D1210_14*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->nB48;
        void* pLocal89 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal91;
        void* pLocal90;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal90), (void*)"Compute", pLocal89, (Object_142E77BF0_4*)pLocal88, &pLocal91)))
        {
            Object_1430D1210_38 tLocal93 = {};
            unsigned char nLocal92 = tLocal93.n00;
            unsigned char nLocal94 = nLocal92;
            unsigned char nLocal95 = nLocal94;
            void* pLocal96 = &pArg1->n208;
            void* pLocal98;
            void* pLocal97 = ((Object_1430D1210_39*)sub_0000000142D634D0(&pLocal98, ((SlotMap*)pLocal96)->AtRwTexture(&nLocal82)))->p00;
            void* pLocal99 = pLocal97;
            void* pLocal100 = pLocal99;
            void* pLocal101 = sub_00000001430D75F0(pLocal83);
            void* pLocal102 = sub_00000001430D73B0(pLocal83);
            void* pLocal103;
            sub_00000001430D7AC0(&pLocal103, (Object_1430D7AC0*)pLocal102, (Object_1430D7AC0*)pLocal101, pLocal100, nLocal95);
            void* pLocal104 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210_3*)pLocal104)->vf34(pLocal91, 0, 0, sub_00000001403D26B0(sub_00000001430DEDF0(((SlotMap*)&pArg1->n208)->AtRwTexture(&nLocal82))), sub_00000001430DCB60(((SlotMap*)&pArg1->n208)->AtRwTexture(&nLocal82)));
            void* pLocal105 = &pArg1->n140;
            sub_00000001430D74C0(pLocal105, &nLocal82, &pLocal91);
        }
        else
        {
            LogWrite("ComputeTask", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp", 147, "Failed to create descriptor table for rwtextures at slot %d for %s.", nLocal82, pArg2);
        }
    }
    void* pLocal106 = &pArg3->nD0;
    Object_1430D1210_40 tLocal107;
    sub_00000001430DC280(pLocal106, &tLocal107);
    Object_1430D1210_41 tLocal108;
    sub_00000001430DCF50(pLocal106, &tLocal108);
    for (; sub_00000001430D8CF0(&tLocal107, &tLocal108); sub_00000001430D9440(&tLocal107))
    {
        Object_1430D1210_42* pLocal109 = (Object_1430D1210_42*)sub_00000001430D9140(&tLocal107);
        int nLocal110 = pLocal109->n00;
        void* pLocal111 = &pLocal109->n08;
        Object_1430D1210_43 tLocal113;
        void* pLocal112 = &tLocal113;
        Object_1430D1210_3 tLocal114;
        tLocal114 = *(Object_1430D1210_3*)sub_00000001430D4E70((Object_1430D4E70*)pLocal112, pLocal111);
        int nLocal115 = nLocal110;
        sub_00000001430D6B10(nLocal115, tLocal114);
        void* pLocal116 = &((Object_1430D1210_14*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->n980;
        void* pLocal117 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal119;
        void* pLocal118;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal118), (void*)"Compute", pLocal117, (Object_142E77BF0_4*)pLocal116, &pLocal119)))
        {
            Object_1430D1210_45 tLocal121 = {};
            unsigned char nLocal120 = tLocal121.n00;
            unsigned char nLocal122 = nLocal120;
            unsigned char nLocal123 = nLocal122;
            void* pLocal124 = &pArg1->n228;
            void* pLocal126;
            void* pLocal125 = ((Object_1430D1210_46*)sub_00000001430D7220(&pLocal126, ((SlotMap*)pLocal124)->AtBuffer(&nLocal110)))->p00;
            void* pLocal127 = pLocal125;
            void* pLocal128 = pLocal127;
            void* pLocal129 = sub_00000001430D75D0(pLocal111);
            void* pLocal130 = sub_00000001430D7390(pLocal111);
            void* pLocal131;
            sub_00000001430D7960(&pLocal131, (Object_1430D7960*)pLocal130, (Object_1430D7960*)pLocal129, pLocal128, nLocal123);
            void* pLocal132 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210_4*)pLocal132)->vf31(pLocal119, 0, 0, sub_00000001403D26B0(sub_00000001430DEDB0(((SlotMap*)&pArg1->n228)->AtBuffer(&nLocal110))), sub_00000001430DCB20(((SlotMap*)&pArg1->n228)->AtBuffer(&nLocal110)));
            void* pLocal133 = &pArg1->n178;
            sub_00000001430D74C0(pLocal133, &nLocal110, &pLocal119);
        }
        else
        {
            LogWrite("ComputeTask", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp", 173, "Failed to create descriptor table for buffers at slot %d for %s.", nLocal110, pArg2);
        }
    }
    void* pLocal134 = &pArg3->nF0;
    Object_1430D1210_47 tLocal135;
    sub_00000001430DC280(pLocal134, &tLocal135);
    sub_00000001430DCF50(pLocal134, &tLocal27);
    for (; sub_00000001430D8CF0(&tLocal135, &tLocal27); sub_00000001430D9440(&tLocal135))
    {
        Object_1430D1210_48* pLocal136 = (Object_1430D1210_48*)sub_00000001430D9140(&tLocal135);
        int nLocal137 = pLocal136->n00;
        void* pLocal138 = &pLocal136->n08;
        Object_1430D1210_49 tLocal140;
        void* pLocal139 = &tLocal140;
        Object_1430D1210_3 tLocal141;
        tLocal141 = *(Object_1430D1210_3*)sub_00000001430D4E70((Object_1430D4E70*)pLocal139, pLocal138);
        int nLocal142 = nLocal137;
        sub_00000001430D6B10(nLocal142, tLocal141);
        void* pLocal143 = &((Object_1430D1210_14*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->nAB0;
        void* pLocal144 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
        void* pLocal145;
        void* pLocal146;
        if (sub_000000014101F7F0((unsigned char*)CreateDescriptorTable((Object_142E77BF0_10*)(&pLocal145), (void*)"Compute", pLocal144, (Object_142E77BF0_4*)pLocal143, &pLocal146)))
        {
            Object_1430D1210_51 tLocal148 = {};
            unsigned char nLocal147 = tLocal148.n00;
            unsigned char nLocal149 = nLocal147;
            unsigned char nLocal150 = nLocal149;
            void* pLocal151 = &pArg1->n248;
            void* pLocal153;
            void* pLocal152 = ((Object_1430D1210_52*)sub_00000001430D7250(&pLocal153, ((SlotMap*)pLocal151)->AtRwBuffer(&nLocal137)))->p00;
            void* pLocal154 = pLocal152;
            void* pLocal155 = pLocal154;
            void* pLocal156 = sub_00000001430D75D0(pLocal138);
            void* pLocal157 = sub_00000001430D7390(pLocal138);
            void* pLocal158;
            sub_00000001430D7A10(&pLocal158, pLocal157, pLocal156, pLocal155, nLocal150);
            void* pLocal159 = ((Object_1430D1210_22*)sub_0000000142B782F0())->p10;
            ((Interface_1430D1210_5*)pLocal159)->vf33(pLocal146, 0, 0, sub_00000001403D26B0(sub_00000001430DEDD0(((SlotMap*)&pArg1->n248)->AtRwBuffer(&nLocal137))), sub_00000001430DCB40(((SlotMap*)&pArg1->n248)->AtRwBuffer(&nLocal137)));
            void* pLocal160 = &pArg1->n1B0;
            sub_00000001430D74C0(pLocal160, &nLocal137, &pLocal146);
        }
        else
        {
            LogWrite("ComputeTask", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp", 199, "Failed to create descriptor table for rwbuffers at slot %d for %s.", nLocal137, pArg2);
        }
    }
    *(Object_1430D1210_53*)(&pArg1->n08) = *(Object_1430D1210_53*)(&pArg3->n20);
    pArg1->p00 = pArg2;
    sub_000000014033AAB0(&tLocal1);
}
