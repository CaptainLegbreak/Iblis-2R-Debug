// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Str_14035B680
{
    Str_14035B680(void*, void*);   // 0x000000014035B680
    // iblis: differs a constructor
    long long a[17];
};
struct Eq_1403670A0
{
    bool Equals(const Str_14035B680&);   // 0x00000001403670A0
};
struct Msg0 { Eq_1403670A0 n00; };
struct Msg_140355A80
{
    Msg_140355A80(Str_14035B680, Str_14035B680);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long a[36];
};
struct MsgT_140355A80
{
    MsgT_140355A80(Str_14035B680, Str_14035B680);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* sub_0000000140390D80(void*);   // 0x0000000140390D80
    ~MsgT_140355A80();   // 0x0000000140356B90
    long long a[36];
};
bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140F9C0B0(D2AssertSite*, const char*, ...);   // 0x0000000140F9C0B0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140F9C0B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140F9C0B0(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Buffer;
struct D2AssertSite;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_1406A3D20;
struct Object_1408AF210;
struct Object_1408AF240;
struct Object_140F51D00;
struct Object_140F52D70;
struct Object_140F536C0;
struct Object_140F98150;
struct Object_140F984E0;
struct Object_140F99490;
struct Object_140F99A40;
struct Object_140F99F20;
struct Object_140F99F20_2;
struct Object_140F9A140;
struct Object_140F9E750;
struct Object_140F9E840;
struct Object_140F9E8A0;
struct Object_140FA0E50;
struct Object_140FA0E80;
struct Object_1415EB910;
struct Object_1415EBAC0;
struct Object_1415EC9C0;
struct Object_143C143D0;
struct Object_143C19740;
struct Object_143E85290;
struct Widget;
struct Object_140F96200;
struct Object_140F96200_1;
struct Object_140F96200_2;
struct Object_140F96200_3;
struct Object_140F96200_4;
struct Object_140F96200_5;
struct Object_140F96200_6;
struct Object_140F96200_7;
struct Object_140F96200_7;
struct Object_140F96200_9;
struct Object_140F96200_10;
struct Object_140F96200_11;
struct Object_140F96200_12;
struct Object_140F96200_13;
struct Object_140F96200_14;
struct Object_140F96200_15;
struct Object_140F96200_16;
struct Object_140F96200_17;
struct Object_140F96200_18;
struct Object_140F96200_7;
struct Object_140F96200_20;
struct Object_140F96200_7;
struct Object_140F96200_7;
struct Object_140F96200_23;
struct Object_140F96200_24;
struct Object_140F96200_25;
struct Object_140F96200_26;
struct Object_140F96200_27;
struct Object_140F96200_28;
struct Object_140F96200_29;
struct Object_140F96200_30;
struct Object_140F96200_31;
struct Object_140F96200_32;
struct Object_140F96200_33;
struct Object_140F96200_34;
struct Object_140F96200_35;
struct Object_140F96200_36;
struct Object_140F96200_37;
struct Object_140F96200_38;
struct Object_140F96200_39;
struct Object_140F96200_40;
struct Object_140F96200_41;
struct Object_140F96200_42;
struct Object_140F96200_43;
struct Object_140F96200_44;
struct Object_140F96200_45;
struct Object_140F96200_46;
struct Object_140F96200_47;
struct Object_140F96200_48;
struct Object_140F96200_49;
struct Object_140F96200_50;
struct Object_140F96200_51;
struct Nullopt_140F9E750 { };
struct Object_140F9E750
{
    Object_140F9E750(int&&);   // 0x0000000140F9E750
    Object_140F9E750(const Object_140F9E750&);
    int n00;
    bool n04;
};
struct Object_140F80830
{
    Object_140F80830(Nullopt_140F9E750);   // 0x0000000140F80830
    Object_140F80830(const Object_140F80830&);
    int n00;
    bool n04;
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140F96200
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                  // 0x88
};
struct Object_140F96200_1
{
    long long _unk0x00[17];
};
struct Object_140F96200_2
{
    long long _unk0x00[18];
};
struct alignas(8) Object_140F96200_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x8F];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x87];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x87];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x8F];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x8F];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0x87];
    unsigned char n370;                 // 0x370
    char _unk0x371[0x87];
    unsigned char n3F8;                 // 0x3F8
    char _unk0x3F9[0x8F];
    unsigned char n488;                 // 0x488
    char _unk0x489[0x8F];
    unsigned char n518;                 // 0x518
    char _unk0x519[0x87];
    unsigned char n5A0;                 // 0x5A0
    char _unk0x5A1[0x87];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
    char _unk0x6B9[0x8F];
    unsigned char n748;                 // 0x748
    char _unk0x749[0x87];
    unsigned char n7D0;                 // 0x7D0
    char _unk0x7D1[0x87];
    unsigned char n858;                 // 0x858
    char _unk0x859[0x8F];
    unsigned char n8E8;                 // 0x8E8
    char _unk0x8E9[0x8F];
    unsigned char n978;                 // 0x978
    char _unk0x979[0x87];
    unsigned char nA00;                 // 0xA00
    char _unk0xA01[0x87];
    unsigned char nA88;                 // 0xA88
    char _unk0xA89[0x8F];
    unsigned char nB18;                 // 0xB18
    char _unk0xB19[0x8F];
    unsigned char nBA8;                 // 0xBA8
    char _unk0xBA9[0x87];
    unsigned char nC30;                 // 0xC30
    char _unk0xC31[0x87];
    unsigned char nCB8;                 // 0xCB8
    char _unk0xCB9[0x8F];
    unsigned char nD48;                 // 0xD48
    char _unk0xD49[0x8F];
    unsigned char nDD8;                 // 0xDD8
    char _unk0xDD9[0x87];
    unsigned char nE60;                 // 0xE60
    char _unk0xE61[0x87];
    unsigned char nEE8;                 // 0xEE8
    char _unk0xEE9[0x8F];
    unsigned char nF78;                 // 0xF78
    char _unk0xF79[0x8F];
    unsigned char n1008;                // 0x1008
    char _unk0x1009[0x87];
    unsigned char n1090;                // 0x1090
    char _unk0x1091[0x87];
    unsigned char n1118;                // 0x1118
    char _unk0x1119[0x8F];
    unsigned char n11A8;                // 0x11A8
    char _unk0x11A9[0x8F];
    unsigned char n1238;                // 0x1238
    char _unk0x1239[0x87];
    unsigned char n12C0;                // 0x12C0
    char _unk0x12C1[0x87];
    unsigned char n1348;                // 0x1348
    char _unk0x1349[0x8F];
    unsigned char n13D8;                // 0x13D8
    char _unk0x13D9[0x17];
    int n13F0;                          // 0x13F0
    char _unk0x13F4[0x4];
    void* p13F8;                        // 0x13F8
    int n1400;                          // 0x1400
    char _unk0x1404[0x4];
    void* p1408;                        // 0x1408
    unsigned char n1410;                // 0x1410
    char _unk0x1411[0x17];
    unsigned char n1428;                // 0x1428
    char _unk0x1429[0x27];
    unsigned char n1450;                // 0x1450
    char _unk0x1451[0x27];
    unsigned char n1478;                // 0x1478
    char _unk0x1479[0x27];
    unsigned char n14A0;                // 0x14A0
    char _unk0x14A1[0x27];
    unsigned char n14C8;                // 0x14C8
    char _unk0x14C9[0x2F];
    unsigned char n14F8;                // 0x14F8
    char _unk0x14F9[0x17];
    unsigned char n1510;                // 0x1510
    char _unk0x1511[0x147];
    unsigned char n1658;                // 0x1658
    char _unk0x1659[0x17];
    unsigned char n1670;                // 0x1670
    char _unk0x1671[0x147];
};
struct Object_140F96200_4
{
    long long _unk0x00[18];
};
struct Object_140F96200_5
{
    long long _unk0x00[36];
};
struct Object_140F96200_6
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    char _unk0x180[0x58];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x27];
    unsigned char n200;                 // 0x200
};
struct T36_140F96200
{
    void* a00[2];
};
struct Object_140F96200_7
{
    int n00;
    int _n04;
    long long n08;
};
struct Object_140F96200_9
{
    long long _unk0x00[18];
};
struct Object_140F96200_10
{
    long long _unk0x00[18];
};
struct Object_140F96200_11
{
    long long _unk0x00[36];
};
struct Object_140F96200_12
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_140F96200_13
{
    Object_140F96200_13() = default; Object_140F96200_13(const Object_140F96200_13&);
    void* _unk0x00[3];
};
struct Object_140F96200_14
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140F96200_15
{
    long long _unk0x00[36];
};
struct Object_140F96200_16
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_140F96200_17
{
    Object_140F96200_17() = default; Object_140F96200_17(const Object_140F96200_17&);
    void* _unk0x00[3];
};
struct Object_140F96200_18
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_140F96200_20
{
    char _unk0x00[0x8];
    long long n08;                      // 0x08
};
struct Object_140F96200_23
{
    long long _unk0x00[36];
};
struct Object_140F96200_24
{
    long long _unk0x00[3];
};
struct Object_140F96200_25
{
    long long _unk0x00[36];
};
struct Object_140F96200_26
{
    char _unk0x00[0x124];
    E8 n124;                            // 0x124
};
struct Object_140F96200_27
{
    long long _unk0x00[36];
};
struct Object_140F96200_28
{
    long long _unk0x00[18];
};
struct Object_140F96200_29
{
    long long _unk0x00[18];
};
struct Object_140F96200_30
{
    long long _unk0x00[36];
};
struct Object_140F96200_31
{
    long long _unk0x00[18];
};
struct Object_140F96200_32
{
    long long _unk0x00[18];
};
struct Object_140F96200_33
{
    long long _unk0x00[36];
};
struct Object_140F96200_34
{
    long long _unk0x00[18];
};
struct Object_140F96200_35
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140F96200_36
{
    long long _unk0x00[18];
};
struct Object_140F96200_37
{
    long long _unk0x00[18];
};
struct Object_140F96200_38
{
    long long _unk0x00[36];
};
struct Object_140F96200_39
{
    char _unk0x00[0x124];
    E8 n124;                            // 0x124
};
struct Object_140F96200_40
{
    long long _unk0x00[18];
};
struct Object_140F96200_41
{
    long long _unk0x00[18];
};
struct Object_140F96200_42
{
    long long _unk0x00[36];
};
struct Object_140F96200_43
{
    long long _unk0x00[18];
};
struct Object_140F96200_44
{
    long long _unk0x00[18];
};
struct Object_140F96200_45
{
    long long _unk0x00[36];
};
struct Object_140F96200_46
{
    long long _unk0x00[18];
};
struct Object_140F96200_47
{
    long long _unk0x00[18];
};
struct Object_140F96200_48
{
    long long _unk0x00[36];
};
struct Object_140F96200_49
{
    long long _unk0x00[18];
};
struct Object_140F96200_50
{
    long long _unk0x00[18];
};
struct Object_140F96200_51
{
    long long _unk0x00[36];
};

extern char g_0000000145D941B7[];   // 0x0000000145D941B7
extern Nullopt_140F9E750 g_0000000145D941C4;   // 0x0000000145D941C4
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern char g_0000000145D941C5[];   // 0x0000000145D941C5
extern int g_000000014A890FD4;   // 0x000000014A890FD4
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
bool sub_00000001403F6700();   // 0x00000001403F6700
void* sub_00000001405D89F0(void*, void*);   // 0x00000001405D89F0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void sub_0000000140787B80(void*);   // 0x0000000140787B80
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
bool sub_00000001408D7550(void*);   // 0x00000001408D7550
void* sub_00000001408D7570(void*);   // 0x00000001408D7570
void* sub_00000001408D75E0(void*);   // 0x00000001408D75E0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F51880();   // 0x0000000140F51880
void sub_0000000140F51E70(void*);   // 0x0000000140F51E70
bool IsFetchingCharacters();   // 0x0000000140F521E0
bool sub_0000000140F52230();   // 0x0000000140F52230
void sub_0000000140F52440();   // 0x0000000140F52440
void* sub_0000000140F53AC0(void*);   // 0x0000000140F53AC0
void sub_0000000140F53BB0(int);   // 0x0000000140F53BB0
void* GetCharacterIndexByName(void*, void*);   // 0x0000000140F54600
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800
bool sub_0000000140F6A8C0(int);   // 0x0000000140F6A8C0
void* sub_0000000140F7D150(void*);   // 0x0000000140F7D150
bool sub_0000000140F8E2D0(void*, void*);   // 0x0000000140F8E2D0
bool sub_0000000140F8F570(void*);   // 0x0000000140F8F570
void* sub_0000000140F98150(Object_140F98150*, Object_140F9E750);   // 0x0000000140F98150
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140F98150(Object_140F98150*, Object_140F80830);   // 0x0000000140F98150
// iblis: differs an object is passed by value
void ClearEntries(Object_140F98150*);   // 0x0000000140F982A0
void sub_0000000140F987F0(void*);   // 0x0000000140F987F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000140F99490(Object_140F99490*);   // 0x0000000140F99490
void sub_0000000140F99990(Object_140F984E0*);   // 0x0000000140F99990
void sub_0000000140F99A40(Object_140F99A40*);   // 0x0000000140F99A40
void sub_0000000140F99BD0(void*, void*);   // 0x0000000140F99BD0
void sub_0000000140F99C90(void*, void*);   // 0x0000000140F99C90
void sub_0000000140F99D50(Widget*);   // 0x0000000140F99D50
void sub_0000000140F99F20(Object_140F99F20_2*, Object_140F99F20*);   // 0x0000000140F99F20
void sub_0000000140F9A140(Object_140F9A140*);   // 0x0000000140F9A140
void sub_0000000140F9A190();   // 0x0000000140F9A190
void* sub_0000000140F9A3C0();   // 0x0000000140F9A3C0
void* sub_0000000140F9A3F0();   // 0x0000000140F9A3F0
void sub_0000000140F9BF80(void*, void*);   // 0x0000000140F9BF80
bool sub_0000000140F9C1E0(D2AssertSite*, const char*);   // 0x0000000140F9C1E0
// iblis: differs the variables are handed on by their address
void* sub_0000000140F9D7F0(void*, void*, void*, void*);   // 0x0000000140F9D7F0
void* sub_0000000140F9E840(Object_140F9E840*, void*, void*);   // 0x0000000140F9E840
void* sub_0000000140F9E8A0(Object_140F9E8A0*, void*, void*);   // 0x0000000140F9E8A0
void sub_0000000140F9EF40(void*);   // 0x0000000140F9EF40
void sub_0000000140F9EF70(void*);   // 0x0000000140F9EF70
struct Packet_140FA0690
{
    void* GetMessage();   // 0x0000000140FA0690
};
struct Packet_140FA06A0
{
    void* GetMessage();   // 0x0000000140FA06A0
};
float sub_0000000140FA0E50(Object_140FA0E50*);   // 0x0000000140FA0E50
float sub_0000000140FA0E80(Object_140FA0E80*);   // 0x0000000140FA0E80
void* sub_0000000140FA1AF0(void*);   // 0x0000000140FA1AF0
void* sub_0000000140FA1B80(void*);   // 0x0000000140FA1B80
void* sub_0000000140FA1C10(void*);   // 0x0000000140FA1C10
void* sub_0000000140FA1CA0(void*);   // 0x0000000140FA1CA0
void* sub_0000000140FA2130(void*, void*);   // 0x0000000140FA2130
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158EC70();   // 0x000000014158EC70
void sub_000000014158F900();   // 0x000000014158F900
void sub_000000014158FD60(void*);   // 0x000000014158FD60
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001415907E0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415907E0
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void sub_00000001415EB2B0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EB2B0
void sub_00000001415EB530(Object_1415EBAC0*, int, unsigned char);   // 0x00000001415EB530
bool sub_00000001415EB910(Object_1415EB910*, int);   // 0x00000001415EB910
void sub_00000001416007D0(Object_1408AF210*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
void sub_0000000143E85290(Object_143C19740*, Object_143C143D0*, Object_143E85290*);   // 0x0000000143E85290




struct Bound_140F96200
{
    Bound_140F96200(const Bound_140F96200&);
    void* a00[3];
};
Bound_140F96200 sub_0000000140F9D760(void* const&, void* const&, void*);   // 0x0000000140F9D760
struct Function_140F96200
{
    Function_140F96200(Bound_140F96200);   // 0x0000000140F9BCD0
    Function_140F96200(const Function_140F96200&);
    void* a00[4];
};
bool sub_00000001403F64A0(Function_140F96200);   // 0x00000001403F64A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// iblis: differs an object is passed by value
void sub_0000000140F51D00(Object_140F96200_7);   // 0x0000000140F51D00
// iblis: differs an object is passed by value
void sub_0000000140F52D70(int, Object_140F96200_7);   // 0x0000000140F52D70
// iblis: differs an object is passed by value
void sub_0000000140F536C0(Object_140F96200_7);   // 0x0000000140F536C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

struct T13D8_140F96200
{
    long long a00[3];
};
struct T1410_140F96200
{
    long long a00[3];
};
struct T1428_140F96200
{
    long long a00[5];
};
struct T1450_140F96200
{
    long long a00[5];
};
struct T1478_140F96200
{
    long long a00[5];
};
struct T14A0_140F96200
{
    long long a00[5];
};
struct T14C8_140F96200
{
    long long a00[6];
};
struct Head14F8 { long long c[3]; };
struct Tail14F8 { long long n[41]; };
struct T14F8_140F96200 : Head14F8, Tail14F8 {};
struct Head1658 { long long c[3]; };
struct Tail1658 { long long n[41]; };
struct T1658_140F96200 : Head1658, Tail1658 {};
// 0x0000000140F96200
void sub_0000000140F96200(Object_140F96200_6* pArg1, Object_140F96200* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n00))
    {
        Object_140F96200_7 t13F0;
        Object_140F96200_7 t1400;
        T13D8_140F96200 t13D8;
        T1410_140F96200 t1410;
        T1428_140F96200 t1428;
        T1450_140F96200 t1450;
        T1478_140F96200 t1478;
        T14A0_140F96200 t14A0;
        T14C8_140F96200 t14C8;
        T14F8_140F96200 t14F8;
        T1658_140F96200 t1658;
    case 6449567760766056971:
    {
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
        case 6530044034919464918:
        {
            sub_0000000140F9A140((Object_140F9A140*)pArg1);
            sub_0000000140F99490((Object_140F99490*)pArg1);
            UISystem::Broadcast(MsgT_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"UnloadPanel", (void*)11)).sub_0000000140390D80((void*)"CharacterSelectPanel"));
            sub_000000014158EC70();
        }
        }
        break;
    }
    case -9193150465021446952:
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 6962131400754017720:
            if (sub_0000000140336690())
            {
                sub_0000000140F9A140((Object_140F9A140*)pArg1);
            }
            else
            {
                t13F0.n00 = g_000000014A890FD4 == 1 ? 0 : 1;
                t13F0.n08 = (long long)sub_00000001408AF240((Object_1408AF240*)pArg1->p178);
                sub_0000000140F536C0(t13F0);
                UISystem::Broadcast((void*)&(const MsgT_140355A80&)MsgT_140355A80(Str_14035B680((void*)"MainMenuHD", (void*)10), Str_14035B680((void*)"UpdateCharacterInfo", (void*)19)));
            }
            break;
        case -4690440266802651913:
        {
            if (g_000000014A890FD4 == 1)
            {
                Object_140F96200_12* pLocal10 = (Object_140F96200_12*)sub_0000000140F98150((Object_140F98150*)pArg1, Object_140F9E750(0));
                if (pLocal10)
                {
                            unsigned char nLocal11;
                    String_143E5C680(&t1428, &pLocal10->n10, (unsigned long long)Allocator_143E5C680(&nLocal11));
                    sub_0000000140F9E840((Object_140F9E840*)(&t1658), &t1428, pLocal10->p08);
                    void* pLocal12 = pArg1;
                    void* pLocal13 = (void*)sub_0000000140F99C90;
                            Object_140F96200_13 tLocal14;
                    sub_0000000140F9BF80(&(Tail1658&)t1658, sub_0000000140F9D7F0(&tLocal14, &pLocal13, &pLocal12, g_0000000145D941B7));
                    sub_0000000143C5C7F0(&t1658);
                    sub_000000014158FD60(StrGetStringByKey(Object_140384160((void*)"ExpansionConverting")));
                    sub_0000000140F9EF40(&t1658);
                    FreeBuffer(*(Buffer*)(&t1428));
                }
                else
                {
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterSelectPanel.cpp"
                    D2_ASSERT_TEXT_MESSAGE(false, "false", "Trying to convert non-existent character");
                }
            }
            else
            {
                Object_140F96200_14* pLocal15 = (Object_140F96200_14*)sub_0000000140F98150((Object_140F98150*)pArg1, Object_140F9E750(1));
                if (pLocal15)
                {
                    if (!sub_0000000140F8F570(&pLocal15->n10))
                    {
                                Object_140F96200_15 tLocal16;
                        sub_0000000140385CB0((Object_140385CB0*)(&tLocal16));
                        void* pLocal17 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                        void* pLocal18 = sub_0000000140F44550(0x5570);
                        sub_0000000141590370(pLocal18, pLocal17, &tLocal16, 0);
                        sub_0000000140356B90((Object_140356B90*)(&tLocal16));
                    }
                    else
                    {
                        sub_0000000140F52440();
                        void* pLocal19 = sub_0000000140F9A3C0();
                        void* pLocal20 = ((Packet_140FA0690*)pLocal19)->GetMessage();
                        void* pLocal21 = sub_0000000140FA1AF0(pLocal20);
                        void* pLocal22 = sub_0000000140FA1C10(pLocal20);
                        sub_0000000143E85290((Object_143C19740*)pLocal22, (Object_143C143D0*)pLocal21, (Object_143E85290*)pLocal15);
                        sub_0000000140FA0E50((Object_140FA0E50*)pLocal19);
                    }
                }
                else
                {
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterSelectPanel.cpp"
                    D2_ASSERT_TEXT_MESSAGE(false, "false", "Trying to convert non-existent character");
                }
            }
            sub_0000000140F99990((Object_140F984E0*)pArg1);
            break;
        }
        case 6879989375147578461:
        {
            if (g_000000014A890FD4 == 1)
            {
                Object_140F96200_16* pLocal23 = (Object_140F96200_16*)sub_0000000140F98150((Object_140F98150*)pArg1, Object_140F9E750(0));
                if (pLocal23)
                {
                            unsigned char nLocal24;
                    String_143E5C680(&t1450, &pLocal23->n10, (unsigned long long)Allocator_143E5C680(&nLocal24));
                    sub_0000000140F9E8A0((Object_140F9E8A0*)(&t14F8), &t1450, pLocal23->p08);
                    void* pLocal25 = pArg1;
                    void* pLocal26 = (void*)sub_0000000140F99BD0;
                            Object_140F96200_17 tLocal27;
                    sub_0000000140F9BF80(&(Tail14F8&)t14F8, sub_0000000140F9D7F0(&tLocal27, &pLocal26, &pLocal25, g_0000000145D941B7));
                    sub_0000000143C5C7F0(&t14F8);
                    sub_000000014158FD60(StrGetStringByKey(Object_140384160((void*)"DeletingCharacter")));
                    sub_0000000140F9EF70(&t14F8);
                    FreeBuffer(*(Buffer*)(&t1450));
                }
                else
                {
#line 288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterSelectPanel.cpp"
                    D2_ASSERT_TEXT_MESSAGE_sub_0000000140F9C0B0(false, "false", "Trying to delete non-existent character");
                }
            }
            else
            {
                Object_140F96200_18* pLocal28 = (Object_140F96200_18*)sub_0000000140F98150((Object_140F98150*)pArg1, Object_140F9E750(1));
                if (pLocal28)
                {
                    void* pLocal29 = sub_0000000140F9A3F0();
                    void* pLocal30 = ((Packet_140FA06A0*)pLocal29)->GetMessage();
                    void* pLocal31 = sub_0000000140FA1B80(pLocal30);
                    void* pLocal32 = sub_000000014376FAD0(&t14C8, pLocal28->p08);
                    sub_0000000140FA2130(pLocal31, pLocal32);
                    FreeBuffer(*(Buffer*)(&t14C8));
                    void* pLocal33 = sub_0000000140FA1B80(pLocal30);
                    void* pLocal34 = sub_0000000140FA1CA0(pLocal30);
                    sub_0000000143E85290((Object_143C19740*)pLocal34, (Object_143C143D0*)pLocal33, (Object_143E85290*)pLocal28);
                    sub_0000000140FA0E80((Object_140FA0E80*)pLocal29);
                    sub_0000000140F8E2D0(&pLocal28->n10, g_0000000145D941C5);
                    t1400.n00 = 1;
                    t1400.n08 = (long long)sub_00000001408AF240((Object_1408AF240*)pArg1->p178);
                    sub_0000000140F51D00(t1400);
                    pArg1->n200 = 1;
                    sub_0000000140F99D50((Widget*)pArg1);
                }
                else
                {
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterSelectPanel.cpp"
                    D2_ASSERT_TEXT_MESSAGE_sub_0000000140F9C0B0(false, "false", "Trying to delete non-existent character");
                }
            }
            break;
        }
        case -4778401455823162404:
        {
            sub_0000000140F53BB0(sub_00000001408AF240((Object_1408AF240*)pArg1->p178));
            sub_0000000140F53AC0(&t13D8);
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterSelectPanel.cpp"
            if (BC_VERIFY_VALUE_WITH(sub_00000001408D7550(&t13D8) && ((Object_140F96200_20*)sub_00000001408D7570(&t13D8))->n08 == (long long)sub_00000001408AF240((Object_1408AF240*)pArg1->p178), "selectedIndex && selectedIndex->index == m_listWidget->GetSelectedIndex()", "\"When loading into our character, our character list changed and we could not select the character we had in menu\"", sub_0000000140F9C1E0, "When loading into our character, our character list changed and we could not select the character we had in menu"))
            {
                        T36_140F96200 tLocal36;
                tLocal36 = *(T36_140F96200*)sub_00000001408D75E0(&t13D8);
                int nLocal37 = sub_0000000143A6B4B0((char const*)sub_0000000140F7D150(pArg2));
                sub_0000000140F52D70(nLocal37, *(Object_140F96200_7*)&tLocal36);
            }
            sub_0000000140787B80(&t13D8);
            break;
            sub_0000000140787B80(&t13D8);
        }
        case -2001010911937290560:
            sub_0000000140F99990((Object_140F984E0*)pArg1);
            break;
        case 6919821537803630316:
            sub_0000000140F987F0(pArg1);
            break;
        case -3552552695210913020:
        {
            if (!sub_00000001406A3D20((Object_1406A3D20*)pArg1->p170))
            {
                if (sub_0000000143C5C640())
                {
                    if (!IsFetchingCharacters() && !sub_0000000140F52230())
                    {
                                Object_140F96200_23 tLocal39;
                        sub_0000000140385CB0((Object_140385CB0*)(&tLocal39));
                        void* pLocal40 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                        void* pLocal41 = StrGetStringByKey(Object_140384160((void*)"strGetOnlineCharactersFailed"));
                        sub_0000000141590370(pLocal41, pLocal40, &tLocal39, 0);
                        sub_0000000140356B90((Object_140356B90*)(&tLocal39));
                        void* pLocal42 = pArg1->p170;
                        sub_00000001415EB2B0((Object_1415EC9C0*)pLocal42, 1, 0);
                        sub_00000001405D89F0(&t1478, 0);
                        sub_0000000140F51E70(&t1478);
                        sub_0000000140386DF0(&t1478);
                    }
                }
                else
                {
                    if (!sub_00000001403F64A0(Function_140F96200(sub_0000000140F9D760((void*)sub_0000000140F99F20, (void*)pArg1, g_0000000145D941B7))))
                    {
                                Object_140F96200_25 tLocal48;
                        sub_0000000140385CB0((Object_140385CB0*)(&tLocal48));
                        void* pLocal49 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                        void* pLocal50 = StrGetStringByKey(Object_140384160((void*)"strcantconnectserver"));
                        sub_0000000141590370(pLocal50, pLocal49, &tLocal48, 0);
                        sub_0000000140356B90((Object_140356B90*)(&tLocal48));
                        void* pLocal51 = pArg1->p170;
                        sub_00000001415EB2B0((Object_1415EC9C0*)pLocal51, 1, 0);
                    }
                    break;
                }
            }
            sub_0000000140F99A40((Object_140F99A40*)pArg1);
            break;
        }
        case 4212057014231964291:
        {
            pArg1->n200 = 1;
            Object_140F96200_26* pLocal52 = (Object_140F96200_26*)sub_0000000140F98150((Object_140F98150*)pArg1, Object_140F80830(g_0000000145D941C4));
            if (pLocal52)
            {
                if (pLocal52->n124 == (E8)1)
                {
                    void* pLocal53 = StrGetStringByKey(Object_140384160((void*)"strexpansionconvert5"));
                    void* pLocal54 = StrGetStringByKey(Object_140384160((void*)"strexpansionconvert3"));
                    sub_000000014376CC50(&t14A0, (void*)"%s\n\n%s", pLocal54, pLocal53);
                            Object_140F96200_27 tLocal55;
                    sub_0000000140385CB0((Object_140385CB0*)(&tLocal55));
                    Msg_140355A80 tLocal58{ Str_14035B680((void*)"CharacterSelect", (void*)15), Str_14035B680((void*)"ConvertCharacter", (void*)16) };
                    void* pLocal59 = StrGetStringByKey(Object_140384160((void*)"strdeletecharnot"));
                    void* pLocal60 = StrGetStringByKey(Object_140384160((void*)"strdeletecharok"));
                    void* pLocal61 = c_str(&t14A0);
                    sub_00000001415907E0(pLocal61, pLocal60, pLocal59, &tLocal58, &tLocal55, 1);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal58));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal55));
                    FreeBuffer(*(Buffer*)(&t14A0));
                }
                else
                {
                    if (pLocal52->n124 == (E8)2 && sub_00000001403F6700())
                    {
                        sub_0000000140F9A190();
                    }
                }
            }
            break;
        }
        case -3808734367160610993:
        {
            pArg1->n200 = 1;
            UISystem::Broadcast(MsgT_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"OpenPanel", (void*)9)).sub_0000000140390D80((void*)"DeleteCharacterModal"));
        }
        }
        break;
    }
    case 5395426454304153666:
    {
        Object_140F96200_35* pLocal66 = (Object_140F96200_35*)sub_0000000140699530(pArg2);
        if (((Eq_1403670A0*)&pArg2->n88)->Equals(Str_14035B680((void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
        {
            switch (pLocal66->n10)
            {
            case 1:
            {
                int nLocal69 = g_000000014A890FD4 == 1 ? 0 : 1;
                if (!sub_0000000140F6A8C0(nLocal69))
                {
                    Msg_140355A80 tLocal72{ Str_14035B680((void*)"CharacterSelect", (void*)15), Str_14035B680((void*)"ShowDeleteCharacterModal", (void*)24) };
                    UISystem::Broadcast(&tLocal72);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal72));
                    sub_000000014158F900();
                }
                break;
            }
            case 2:
            {
                int nLocal73 = g_000000014A890FD4 == 1 ? 0 : 1;
                if (!sub_0000000140F6A8C0(nLocal73))
                {
                    Object_140F96200_39* pLocal74 = (Object_140F96200_39*)sub_0000000140F98150((Object_140F98150*)pArg1, Object_140F80830(g_0000000145D941C4));
                    if (pLocal74 && (pLocal74->n124 == (E8)1 || pLocal74->n124 == (E8)2))
                    {
                        Msg_140355A80 tLocal77{ Str_14035B680((void*)"CharacterSelect", (void*)15), Str_14035B680((void*)"ShowConvertCharacterModal", (void*)25) };
                        UISystem::Broadcast(&tLocal77);
                        sub_0000000140356B90((Object_140356B90*)(&tLocal77));
                    }
                    sub_000000014158F900();
                }
                break;
            }
            case 9:
            {
                if (!sub_0000000140336690())
                {
                    int nLocal78 = g_000000014A890FD4 == 1 ? 0 : 1;
                    if (!sub_00000001406A3D20((Object_1406A3D20*)pArg1->p170))
                    {
                        if (sub_0000000143C5C640() && (!sub_0000000140F51880() || sub_0000000140F6A800(nLocal78) < sub_0000000140F51880()))
                        {
                            Msg_140355A80 tLocal81{ Str_14035B680((void*)"FrontEndNavigation", (void*)18), Str_14035B680((void*)"ToCharacterCreate", (void*)17) };
                            UISystem::Broadcast(&tLocal81);
                            sub_0000000140356B90((Object_140356B90*)(&tLocal81));
                        }
                    }
                    else
                    {
                        Msg_140355A80 tLocal84{ Str_14035B680((void*)"FrontEndNavigation", (void*)18), Str_14035B680((void*)"ToCharacterCreate", (void*)17) };
                        UISystem::Broadcast(&tLocal84);
                        sub_0000000140356B90((Object_140356B90*)(&tLocal84));
                    }
                }
                else
                {
                    UISystem::Broadcast(MsgT_140355A80(Str_14035B680((void*)"PanelManager", (void*)12), Str_14035B680((void*)"OpenPanel", (void*)9)).sub_0000000140390D80((void*)"OnlinePlayModeModal"));
                }
                sub_000000014158F900();
                break;
            }
            case 23:
            {
                if (sub_0000000140336690())
                {
                    g_000000014A890FD4 = !sub_00000001406A3D20((Object_1406A3D20*)pArg1->p170);
                    if (sub_00000001408AF210((Object_1408AF210*)pArg1->p178) > 0)
                    {
                        GetCharacterIndexByName(&t1410, c_str(&pArg1->n1D8));
                        void* pLocal89 = pArg1->p178;
                        sub_00000001416007D0((Object_1408AF210*)pLocal89, sub_00000001408D7550(&t1410) ? *(int*)((char*)sub_00000001408D7570(&t1410) + 8) : 0, 0, 1);
                        ClearEntries((Object_140F98150*)pArg1);
                        sub_0000000140787B80(&t1410);
                    }
                    sub_0000000140F9A140((Object_140F9A140*)pArg1);
                }
                sub_000000014158F900();
                break;
            }
            case 7:
            {
                if (sub_0000000140336690())
                {
                    void* pLocal90 = pArg1->p170;
                    if (!sub_00000001415EB910((Object_1415EB910*)pLocal90, 0))
                    {
                        void* pLocal91 = pArg1->p170;
                        sub_00000001415EB530((Object_1415EBAC0*)pLocal91, 0, 1);
                    }
                }
            }
            }
        }
    }
    }
    OnMessage((Widget*)pArg1, pArg2);
}
