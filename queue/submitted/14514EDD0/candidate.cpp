// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetComputerNameExW(int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Buffer;
struct LootFilterString;
struct Object_14033E540;
struct Object_140397DD0;
struct Object_14039A230;
struct Object_1403B7FE0_1;
struct Object_1403C38B0_1;
struct Object_1450AA780;
struct Object_1450BD050;
struct Object_14511BC30;
struct Object_145127C30;
struct Object_145150F30;
struct Object_145151F50;
struct Object_145157200;
struct Object_145157200_1;
struct Object_1451574E0;
struct Object_145157FD0;
struct Object_14515C080;
struct Object_14515DF00;
struct Object_14515EF10;
struct Object_14577C650;
struct Object_14514EDD0;
struct Object_14514EDD0_1;
struct Object_14514EDD0_2;
struct Object_14514EDD0_3;
struct Object_14514EDD0_4;
struct Object_14514EDD0_5;
struct Object_14514EDD0_6;
struct Object_14514EDD0_7;
struct Object_14514EDD0_8;
struct Object_14514EDD0_9;
struct Object_14514EDD0_10;
struct Object_14514EDD0_11;
struct Object_14514EDD0_12;
struct Object_14514EDD0_13;
struct Object_14514EDD0_14;
struct Object_14514EDD0_15;
struct Object_14514EDD0_16;
struct Object_14514EDD0_17;
struct Object_14514EDD0_18;
struct Object_14514EDD0_19;
struct Object_14514EDD0_20;
struct Object_14514EDD0_21;
struct Object_14514EDD0_22;
struct Object_14514EDD0_23;
struct Object_14514EDD0_24;
struct Object_14514EDD0_25;
struct Object_14514EDD0_26;
struct Object_14514EDD0_27;
struct Object_14514EDD0_28;
struct Object_14514EDD0_29;
struct Object_14514EDD0_30;
struct Object_14514EDD0_31;
struct Object_14514EDD0_32;
struct Object_14514EDD0_33;
struct Object_14514EDD0_34;
struct Object_14514EDD0_35;
struct Object_14514EDD0_36;
struct Object_14514EDD0_37;
struct Object_14514EDD0_38;
struct Object_14514EDD0_39;
struct Object_14514EDD0_40;
struct Object_14514EDD0_41;
struct Object_14514EDD0_42;
struct Object_14514EDD0_43;
struct Object_14514EDD0_44;
struct Object_14514EDD0_45;
struct Object_14514EDD0_46;
struct Object_14514EDD0_47;
struct Object_14514EDD0_48;
struct Object_14514EDD0_49;
struct Object_14514EDD0_50;
struct Object_14514EDD0_51;
struct Object_14514EDD0_52;
struct Object_14514EDD0_53;
struct Object_14514EDD0_54;
struct Object_14514EDD0_55;
struct Object_14514EDD0_56;
struct Object_14514EDD0_57;
struct Object_14514EDD0_58;
struct Object_14514EDD0_59;
struct Object_14514EDD0_60;
struct Object_14514EDD0_61;
struct Object_14514EDD0_62;
struct Object_14514EDD0_63;
struct Object_14514EDD0_64;
struct Object_14514EDD0_65;
struct Object_14514EDD0_66;
struct Object_14514EDD0_67;
struct Object_14514EDD0_68;
struct Object_14514EDD0_69;
struct Object_14514EDD0_70;
struct Object_14514EDD0_71;
struct Object_14514EDD0_72;
struct Object_14514EDD0_73;
struct Object_14514EDD0_74;
struct Object_14514EDD0_75;
struct Object_14514EDD0_76;
struct Object_14514EDD0_77;
struct Object_14514EDD0_78;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Type_1451537F0;
struct Type_145153900;
struct Type_145153B30;
struct Value_1451537F0
{
    Value_1451537F0(Type_1451537F0*);   // 0x00000001451537F0
    Value_1451537F0(Type_145153900*);   // 0x0000000145153900
    Value_1451537F0(Type_145153B30*);   // 0x0000000145153B30
    ~Value_1451537F0();   // 0x00000001404461E0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_14514EDD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x30];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                  // 0x98
    char _unk0x99[0xF];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                 // 0x108
    char _unk0x109[0xF];
    unsigned char n118;                 // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                 // 0x128
    char _unk0x129[0xF];
    unsigned char n138;                 // 0x138
    char _unk0x139[0xF];
    unsigned char n148;                 // 0x148
    char _unk0x149[0xF];
    unsigned char n158;                 // 0x158
    char _unk0x159[0xF];
    unsigned char n168;                 // 0x168
    char _unk0x169[0xF];
    unsigned char n178;                 // 0x178
    char _unk0x179[0xF];
    unsigned char n188;                 // 0x188
    char _unk0x189[0xF];
    unsigned char n198;                 // 0x198
    char _unk0x199[0xF];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0xF];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0xF];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0xF];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0xF];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0xF];
    void* p208;                         // 0x208
    void* p210;                         // 0x210
    void* p218;                         // 0x218
    unsigned char n220;                 // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x1F];
    unsigned char n258;                 // 0x258
    char _unk0x259[0xF];
    unsigned char n268;                 // 0x268
};
struct Object_14514EDD0_1
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_2
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_3
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_4
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_5
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_6
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_7
{
    void* _unk0x00[5];
};
struct Object_14514EDD0_8
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_9
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_10
{
    void* _unk0x00[5];
};
struct Object_14514EDD0_11
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_12
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_13
{
    void* _unk0x00[5];
};
struct Object_14514EDD0_14
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_15
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_16
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_17
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_18
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_19
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_20
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_21
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_22
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_23
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_24
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_25
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_26
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_27
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_28
{
    void* _unk0x00[5];
};
struct Object_14514EDD0_29
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_30
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_31
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_32
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_33
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_34
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_35
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_36
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_37
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_38
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_39
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_40
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_41
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_42
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_43
{
    void* _unk0x00[5];
};
struct Object_14514EDD0_44
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_45
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_46
{
    void* _unk0x00[5];
};
struct Object_14514EDD0_47
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_48
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_49
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_50
{
    void* _unk0x00[2];
};
struct Object_14514EDD0_51
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xAB];
    int nBC;                            // 0xBC
    char _unk0xC0[0x10];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x27];
    int nF8;                            // 0xF8
    char _unk0xFC[0x4];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x12F];
};
struct Object_14514EDD0_52
{
    int n00;                            // 0x00
};
struct Object_14514EDD0_53
{
    unsigned char n00;                  // 0x00
};
struct Object_14514EDD0_54
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_55
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_56
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_57
{
    long long _unk0x00[64];
};
struct Object_14514EDD0_58
{
    long long _unk0x00[32];
};
struct Object_14514EDD0_59
{
    void* _unk0x00[3];
};
struct Object_14514EDD0_60
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_61
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14514EDD0_62
{
    unsigned char n00;                  // 0x00
};
struct Object_14514EDD0_63
{
    void* _unk0x00[2];
};
struct Object_14514EDD0_64
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[6];
};
struct Object_14514EDD0_65
{
    int n00;                            // 0x00
};
struct Object_14514EDD0_66
{
    int n00;                            // 0x00
};
struct Object_14514EDD0_67
{
    void* _unk0x00[2];
};
struct Object_14514EDD0_68
{
    void* _unk0x00[2];
};
struct Object_14514EDD0_69
{
    void* p00;                          // 0x00
};
struct Object_14514EDD0_70
{
    void* p00;                          // 0x00
};
struct Object_14514EDD0_71
{
    void* p00;                          // 0x00
};
struct Object_14514EDD0_72
{
    long long _unk0x00[10];
};
struct Object_14514EDD0_73
{
    void* _unk0x00[3];
};
struct Object_14514EDD0_74
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_14514EDD0_75
{
    long long _unk0x00[7];
};
struct Object_14514EDD0_76
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14514EDD0_77
{
    long long _unk0x00[5];
};
struct Object_14514EDD0_78
{
    long long _unk0x00[5];
};
struct Interface_14514EDD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(const Value_1403353E0&, int, const Value_1451537F0&);
};
struct Interface_14514EDD0_1
{
    virtual void vf0(void*);
};

namespace Blizzard {
namespace Telemetry {
struct Context
{
    void* mutable_field1();   // 0x000000014515CE10
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* mutable_field4();   // 0x000000014515CD80
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
extern char g_0000000149391151[];   // 0x0000000149391151
extern char g_0000000149391152[];   // 0x0000000149391152
extern char g_0000000149391153[];   // 0x0000000149391153
extern char g_0000000149391154[];   // 0x0000000149391154
extern char g_0000000149391155[];   // 0x0000000149391155
extern char g_0000000149391156[];   // 0x0000000149391156
extern char g_0000000149391157[];   // 0x0000000149391157
extern char g_0000000149391167[];   // 0x0000000149391167
extern char g_0000000149391172[];   // 0x0000000149391172
extern char g_0000000149391173[];   // 0x0000000149391173
extern char g_000000014939117B[];   // 0x000000014939117B
extern char g_000000014939117C[];   // 0x000000014939117C
extern char g_000000014939117D[];   // 0x000000014939117D
extern char g_000000014939117E[];   // 0x000000014939117E
extern char g_000000014939117F[];   // 0x000000014939117F
extern char g_00000001493911FF[];   // 0x00000001493911FF
extern char g_000000014939121F[];   // 0x000000014939121F
extern char g_000000014939129F[];   // 0x000000014939129F
extern char g_00000001493912C3[];   // 0x00000001493912C3
extern char g_00000001493912C4[];   // 0x00000001493912C4
extern char g_00000001493912C5[];   // 0x00000001493912C5
extern char g_00000001493912C6[];   // 0x00000001493912C6
extern char g_00000001493912C7[];   // 0x00000001493912C7
extern char g_00000001493912EB[];   // 0x00000001493912EB
extern char g_00000001493924A0[];   // 0x00000001493924A0
extern char g_0000000149392518[];   // 0x0000000149392518
extern void* g_0000000149CF3D70;   // 0x0000000149CF3D70
extern char const* g_0000000149D0CF28;   // 0x0000000149D0CF28
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397DD0(Object_140397DD0*, unsigned char, void*);   // 0x0000000140397DD0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* begin(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void Trap();   // 0x00000001450398C0
void* sub_00000001450AA780(Object_1450AA780*, void*, int, void*);   // 0x00000001450AA780
void sub_00000001450ABC20(void*, void*, int, void*);   // 0x00000001450ABC20
void sub_00000001450AC300(void*, void*, int, void*);   // 0x00000001450AC300
void* sub_00000001450BD050(Object_1450BD050*, void*, void*, void*);   // 0x00000001450BD050
void sub_00000001450C2600(void*, void*, void*, void*);   // 0x00000001450C2600
void sub_00000001450C2CE0(void*, void*, unsigned char, void*);   // 0x00000001450C2CE0
void sub_00000001450C33C0(void*, void*, unsigned char, void*);   // 0x00000001450C33C0
void* sub_000000014511BC30(Object_14511BC30*);   // 0x000000014511BC30
void* sub_000000014511BE10(void*);   // 0x000000014511BE10
void* sub_000000014511BEB0(void*);   // 0x000000014511BEB0
void* sub_000000014511D710(void*);   // 0x000000014511D710
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void* sub_000000014511DFD0(void*);   // 0x000000014511DFD0
void sub_00000001451257F0(void*, void*, void*);   // 0x00000001451257F0
void* sub_0000000145127C30(Object_145127C30*, void*, void*);   // 0x0000000145127C30
void sub_0000000145150F30(Object_145150F30*, void*);   // 0x0000000145150F30
bool sub_0000000145151F50(Object_145151F50*, void*, int);   // 0x0000000145151F50
void* sub_00000001451522F0(void*, void*, void*);   // 0x00000001451522F0
void sub_0000000145153F80(void*, void*, void*);   // 0x0000000145153F80
bool sub_00000001451541D0(void*, void*);   // 0x00000001451541D0
void sub_0000000145154FF0(void*);   // 0x0000000145154FF0
void* sub_0000000145155DD0(void*, void*, void*);   // 0x0000000145155DD0
void* sub_00000001451562C0(void*, void*);   // 0x00000001451562C0
void* sub_00000001451562F0(void*, void*);   // 0x00000001451562F0
void* sub_00000001451564B0(void*, void*);   // 0x00000001451564B0
void sub_0000000145156F00(void*);   // 0x0000000145156F00
void sub_0000000145156FB0(void*);   // 0x0000000145156FB0
void sub_00000001451570D0(void*);   // 0x00000001451570D0
void* sub_0000000145157200(Object_145157200*, Object_145157200_1*);   // 0x0000000145157200
void sub_0000000145157290(void*);   // 0x0000000145157290
void* sub_00000001451574E0(Object_1451574E0*);   // 0x00000001451574E0
void sub_0000000145157940(void*);   // 0x0000000145157940
void sub_00000001451579C0(void*);   // 0x00000001451579C0
void sub_0000000145157AC0(void*);   // 0x0000000145157AC0
void sub_0000000145157B80(void*);   // 0x0000000145157B80
void sub_0000000145157C40(void*);   // 0x0000000145157C40
void sub_0000000145157FA0(void*);   // 0x0000000145157FA0
void sub_0000000145157FD0(Object_145157FD0*);   // 0x0000000145157FD0
void sub_0000000145158180(void*, void*);   // 0x0000000145158180
void sub_00000001451581E0(void*, void*);   // 0x00000001451581E0
bool sub_0000000145158360(void*);   // 0x0000000145158360
void* sub_00000001451584A0(void*);   // 0x00000001451584A0
void* sub_000000014515C080(Object_14515C080*, LootFilterString*);   // 0x000000014515C080
void* sub_000000014515C260(void*);   // 0x000000014515C260
void* sub_000000014515C820(void*);   // 0x000000014515C820
void* sub_000000014515DB50(void*, void*);   // 0x000000014515DB50
void* sub_000000014515DF00(Object_14515DF00*, long long, void*);   // 0x000000014515DF00
void* sub_000000014515DFC0(void*, void*);   // 0x000000014515DFC0
void* sub_000000014515E3B0(void*, void*);   // 0x000000014515E3B0
void* sub_000000014515EF10(Object_14515EF10*, void*);   // 0x000000014515EF10
bool sub_000000014515F220(void*);   // 0x000000014515F220
void* sub_00000001452F76D0(void*, unsigned char);   // 0x00000001452F76D0
void* sub_000000014577C650(Object_14577C650*);   // 0x000000014577C650
void* sub_000000014578B4E0(void*, unsigned int);   // 0x000000014578B4E0
void* sub_0000000145792D80(void*, void*, void*);   // 0x0000000145792D80
void sub_0000000145A11A10(void*);   // 0x0000000145A11A10
void sub_0000000145A11A60(void*);   // 0x0000000145A11A60

// 0x000000014514EDD0
void* sub_000000014514EDD0(Object_14514EDD0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    sub_0000000145157290(pArg1);
    void* pLocal1 = &pArg1->p08;
    unsigned char nLocal3;
    Object_14514EDD0_1 tLocal2;
    String_143E5C680(&tLocal2, (void const*)"Telemetry", (unsigned long long)Allocator_143E5C680(&nLocal3));
    sub_0000000145127C30((Object_145127C30*)pLocal1, pArg3, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    pArg1->p00 = g_00000001493924A0;
    pArg1->p08 = g_0000000149392518;
    pArg1->p40 = pArg2;
    pArg1->p48 = pArg3;
    pArg1->p50 = pArg4;
    pArg1->p58 = pArg5;
    void* pLocal4 = &pArg1->n60;
    D2Value1414FAA90Strc(pLocal4, pArg7);
    void* pLocal5 = &pArg1->n88;
    Object_14514EDD0_2 tLocal6;
    unsigned char nLocal7;
    String_143E5C680(&tLocal6, g_0000000149391151, (unsigned long long)Allocator_143E5C680(&nLocal7));
    unsigned char nLocal9;
    Object_14514EDD0_3 tLocal8;
    String_143E5C680(&tLocal8, (void const*)"Telemetry.MaxPendingCount", (unsigned long long)Allocator_143E5C680(&nLocal9));
    sub_00000001450AC300(pLocal5, &tLocal8, 15, &tLocal6);
    FreeBuffer(*(Buffer*)(&tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal6));
    void* pLocal10 = &pArg1->n98;
    unsigned char nLocal12;
    Object_14514EDD0_4 tLocal11;
    String_143E5C680(&tLocal11, g_0000000149391152, (unsigned long long)Allocator_143E5C680(&nLocal12));
    Object_14514EDD0_5 tLocal13;
    unsigned char nLocal14;
    String_143E5C680(&tLocal13, (void const*)"Telemetry.MaxBatchSize", (unsigned long long)Allocator_143E5C680(&nLocal14));
    sub_00000001450AC300(pLocal10, &tLocal13, 5, &tLocal11);
    FreeBuffer(*(Buffer*)(&tLocal13));
    FreeBuffer(*(Buffer*)(&tLocal11));
    void* pLocal15 = &pArg1->nA8;
    unsigned char nLocal17;
    Object_14514EDD0_6 tLocal16;
    String_143E5C680(&tLocal16, g_0000000149391153, (unsigned long long)Allocator_143E5C680(&nLocal17));
    Object_14514EDD0_7 tLocal19;
    void* pLocal18 = &tLocal19;
    unsigned char nLocal21;
    void* pLocal20 = String_143E5C680(pLocal18, (void const*)"Fenway", (unsigned long long)Allocator_143E5C680(&nLocal21));
    Object_14514EDD0_8 tLocal22;
    unsigned char nLocal23;
    String_143E5C680(&tLocal22, (void const*)"Telemetry.ProgramId", (unsigned long long)Allocator_143E5C680(&nLocal23));
    sub_00000001450BD050((Object_1450BD050*)pLocal15, &tLocal22, pLocal20, &tLocal16);
    FreeBuffer(*(Buffer*)(&tLocal22));
    FreeBuffer(*(Buffer*)(&tLocal16));
    void* pLocal24 = &pArg1->nB8;
    unsigned char nLocal26;
    Object_14514EDD0_9 tLocal25;
    String_143E5C680(&tLocal25, g_0000000149391154, (unsigned long long)Allocator_143E5C680(&nLocal26));
    Object_14514EDD0_10 tLocal28;
    void* pLocal27 = &tLocal28;
    unsigned char nLocal30;
    void* pLocal29 = String_143E5C680(pLocal27, g_0000000149391155, (unsigned long long)Allocator_143E5C680(&nLocal30));
    Object_14514EDD0_11 tLocal31;
    unsigned char nLocal32;
    String_143E5C680(&tLocal31, (void const*)"Telemetry.ProgramName", (unsigned long long)Allocator_143E5C680(&nLocal32));
    sub_00000001450BD050((Object_1450BD050*)pLocal24, &tLocal31, pLocal29, &tLocal25);
    FreeBuffer(*(Buffer*)(&tLocal31));
    FreeBuffer(*(Buffer*)(&tLocal25));
    void* pLocal33 = &pArg1->nC8;
    unsigned char nLocal35;
    Object_14514EDD0_12 tLocal34;
    String_143E5C680(&tLocal34, g_0000000149391156, (unsigned long long)Allocator_143E5C680(&nLocal35));
    Object_14514EDD0_13 tLocal37;
    void* pLocal36 = &tLocal37;
    unsigned char nLocal39;
    void* pLocal38 = String_143E5C680(pLocal36, g_0000000149391157, (unsigned long long)Allocator_143E5C680(&nLocal39));
    unsigned char nLocal41;
    Object_14514EDD0_14 tLocal40;
    String_143E5C680(&tLocal40, (void const*)"Telemetry.ProgramVersion", (unsigned long long)Allocator_143E5C680(&nLocal41));
    sub_00000001450BD050((Object_1450BD050*)pLocal33, &tLocal40, pLocal38, &tLocal34);
    FreeBuffer(*(Buffer*)(&tLocal40));
    FreeBuffer(*(Buffer*)(&tLocal34));
    void* pLocal42 = &pArg1->nD8;
    unsigned char nLocal44;
    Object_14514EDD0_15 tLocal43;
    String_143E5C680(&tLocal43, g_0000000149391167, (unsigned long long)Allocator_143E5C680(&nLocal44));
    Object_14514EDD0_16 tLocal45;
    unsigned char nLocal46;
    String_143E5C680(&tLocal45, (void const*)"Telemetry.ProcessInterval", (unsigned long long)Allocator_143E5C680(&nLocal46));
    sub_00000001450AC300(pLocal42, &tLocal45, 100, &tLocal43);
    FreeBuffer(*(Buffer*)(&tLocal45));
    FreeBuffer(*(Buffer*)(&tLocal43));
    void* pLocal47 = &pArg1->nE8;
    Object_14514EDD0_17 tLocal48;
    unsigned char nLocal49;
    String_143E5C680(&tLocal48, g_0000000149391172, (unsigned long long)Allocator_143E5C680(&nLocal49));
    unsigned char nLocal51;
    Object_14514EDD0_18 tLocal50;
    String_143E5C680(&tLocal50, (void const*)"Telemetry.Enabled", (unsigned long long)Allocator_143E5C680(&nLocal51));
    sub_00000001450C2CE0(pLocal47, &tLocal50, 0, &tLocal48);
    FreeBuffer(*(Buffer*)(&tLocal50));
    FreeBuffer(*(Buffer*)(&tLocal48));
    void* pLocal52 = &pArg1->nF8;
    Object_14514EDD0_19 tLocal53;
    unsigned char nLocal54;
    String_143E5C680(&tLocal53, g_0000000149391173, (unsigned long long)Allocator_143E5C680(&nLocal54));
    Object_14514EDD0_20 tLocal55;
    unsigned char nLocal56;
    String_143E5C680(&tLocal55, (void const*)"Telemetry.Metric.Enabled", (unsigned long long)Allocator_143E5C680(&nLocal56));
    sub_00000001450C2CE0(pLocal52, &tLocal55, 1, &tLocal53);
    FreeBuffer(*(Buffer*)(&tLocal55));
    FreeBuffer(*(Buffer*)(&tLocal53));
    void* pLocal57 = &pArg1->n108;
    unsigned char nLocal59;
    Object_14514EDD0_21 tLocal58;
    String_143E5C680(&tLocal58, g_000000014939117B, (unsigned long long)Allocator_143E5C680(&nLocal59));
    unsigned char nLocal61;
    Object_14514EDD0_22 tLocal60;
    String_143E5C680(&tLocal60, (void const*)"Telemetry.Metric.IgnoreEmpty", (unsigned long long)Allocator_143E5C680(&nLocal61));
    sub_00000001450C2CE0(pLocal57, &tLocal60, 1, &tLocal58);
    FreeBuffer(*(Buffer*)(&tLocal60));
    FreeBuffer(*(Buffer*)(&tLocal58));
    void* pLocal62 = &pArg1->n118;
    unsigned char nLocal64;
    Object_14514EDD0_23 tLocal63;
    String_143E5C680(&tLocal63, g_000000014939117C, (unsigned long long)Allocator_143E5C680(&nLocal64));
    Object_14514EDD0_24 tLocal65;
    unsigned char nLocal66;
    String_143E5C680(&tLocal65, (void const*)"Telemetry.Metric.MaxPerBatch", (unsigned long long)Allocator_143E5C680(&nLocal66));
    sub_00000001450AA780((Object_1450AA780*)pLocal62, &tLocal65, 50, &tLocal63);
    FreeBuffer(*(Buffer*)(&tLocal65));
    FreeBuffer(*(Buffer*)(&tLocal63));
    void* pLocal67 = &pArg1->n128;
    unsigned char nLocal69;
    Object_14514EDD0_25 tLocal68;
    String_143E5C680(&tLocal68, g_000000014939117D, (unsigned long long)Allocator_143E5C680(&nLocal69));
    unsigned char nLocal71;
    Object_14514EDD0_26 tLocal70;
    String_143E5C680(&tLocal70, (void const*)"Telemetry.Metric.Granularity", (unsigned long long)Allocator_143E5C680(&nLocal71));
    sub_00000001450ABC20(pLocal67, &tLocal70, 15, &tLocal68);
    FreeBuffer(*(Buffer*)(&tLocal70));
    FreeBuffer(*(Buffer*)(&tLocal68));
    void* pLocal72 = &pArg1->n138;
    Object_14514EDD0_27 tLocal73;
    unsigned char nLocal74;
    String_143E5C680(&tLocal73, g_000000014939117E, (unsigned long long)Allocator_143E5C680(&nLocal74));
    Object_14514EDD0_28 tLocal76;
    void* pLocal75 = &tLocal76;
    unsigned char nLocal78;
    void* pLocal77 = String_143E5C680(pLocal75, g_000000014939117F, (unsigned long long)Allocator_143E5C680(&nLocal78));
    Object_14514EDD0_29 tLocal79;
    unsigned char nLocal80;
    String_143E5C680(&tLocal79, (void const*)"Telemetry.Url", (unsigned long long)Allocator_143E5C680(&nLocal80));
    sub_00000001450BD050((Object_1450BD050*)pLocal72, &tLocal79, pLocal77, &tLocal73);
    FreeBuffer(*(Buffer*)(&tLocal79));
    FreeBuffer(*(Buffer*)(&tLocal73));
    void* pLocal81 = &pArg1->n148;
    Object_14514EDD0_30 tLocal82;
    unsigned char nLocal83;
    String_143E5C680(&tLocal82, g_00000001493911FF, (unsigned long long)Allocator_143E5C680(&nLocal83));
    unsigned char nLocal85;
    Object_14514EDD0_31 tLocal84;
    String_143E5C680(&tLocal84, (void const*)"Stats.Telemetry.MessagesSent", (unsigned long long)Allocator_143E5C680(&nLocal85));
    sub_00000001450C2600(pLocal81, &tLocal84, 0, &tLocal82);
    FreeBuffer(*(Buffer*)(&tLocal84));
    FreeBuffer(*(Buffer*)(&tLocal82));
    void* pLocal86 = &pArg1->n158;
    unsigned char nLocal88;
    Object_14514EDD0_32 tLocal87;
    String_143E5C680(&tLocal87, g_000000014939121F, (unsigned long long)Allocator_143E5C680(&nLocal88));
    Object_14514EDD0_33 tLocal89;
    unsigned char nLocal90;
    String_143E5C680(&tLocal89, (void const*)"Stats.Telemetry.MessagesEnqueued", (unsigned long long)Allocator_143E5C680(&nLocal90));
    sub_00000001450C2600(pLocal86, &tLocal89, 0, &tLocal87);
    FreeBuffer(*(Buffer*)(&tLocal89));
    FreeBuffer(*(Buffer*)(&tLocal87));
    void* pLocal91 = &pArg1->n168;
    Object_14514EDD0_34 tLocal92;
    unsigned char nLocal93;
    String_143E5C680(&tLocal92, g_000000014939129F, (unsigned long long)Allocator_143E5C680(&nLocal93));
    Object_14514EDD0_35 tLocal94;
    unsigned char nLocal95;
    String_143E5C680(&tLocal94, (void const*)"Stats.Telemetry.MessagesPending", (unsigned long long)Allocator_143E5C680(&nLocal95));
    sub_00000001450C2600(pLocal91, &tLocal94, 0, &tLocal92);
    FreeBuffer(*(Buffer*)(&tLocal94));
    FreeBuffer(*(Buffer*)(&tLocal92));
    void* pLocal96 = &pArg1->n178;
    unsigned char nLocal98;
    Object_14514EDD0_36 tLocal97;
    String_143E5C680(&tLocal97, g_00000001493912C3, (unsigned long long)Allocator_143E5C680(&nLocal98));
    Object_14514EDD0_37 tLocal99;
    unsigned char nLocal100;
    String_143E5C680(&tLocal99, (void const*)"Stats.Telemetry.MessagesRetrying", (unsigned long long)Allocator_143E5C680(&nLocal100));
    sub_00000001450C2600(pLocal96, &tLocal99, 0, &tLocal97);
    FreeBuffer(*(Buffer*)(&tLocal99));
    FreeBuffer(*(Buffer*)(&tLocal97));
    void* pLocal101 = &pArg1->n188;
    Object_14514EDD0_38 tLocal102;
    unsigned char nLocal103;
    String_143E5C680(&tLocal102, g_00000001493912C4, (unsigned long long)Allocator_143E5C680(&nLocal103));
    Object_14514EDD0_39 tLocal104;
    unsigned char nLocal105;
    String_143E5C680(&tLocal104, (void const*)"Stats.Telemetry.MessagesDropped", (unsigned long long)Allocator_143E5C680(&nLocal105));
    sub_00000001450C2600(pLocal101, &tLocal104, 0, &tLocal102);
    FreeBuffer(*(Buffer*)(&tLocal104));
    FreeBuffer(*(Buffer*)(&tLocal102));
    void* pLocal106 = &pArg1->n198;
    Object_14514EDD0_40 tLocal107;
    unsigned char nLocal108;
    String_143E5C680(&tLocal107, g_00000001493912C5, (unsigned long long)Allocator_143E5C680(&nLocal108));
    unsigned char nLocal110;
    Object_14514EDD0_41 tLocal109;
    String_143E5C680(&tLocal109, (void const*)"Stats.Telemetry.MessagesFailed", (unsigned long long)Allocator_143E5C680(&nLocal110));
    sub_00000001450C2600(pLocal106, &tLocal109, 0, &tLocal107);
    FreeBuffer(*(Buffer*)(&tLocal109));
    FreeBuffer(*(Buffer*)(&tLocal107));
    void* pLocal111 = &pArg1->n1A8;
    unsigned char nLocal113;
    Object_14514EDD0_42 tLocal112;
    String_143E5C680(&tLocal112, g_00000001493912C6, (unsigned long long)Allocator_143E5C680(&nLocal113));
    Object_14514EDD0_43 tLocal115;
    void* pLocal114 = &tLocal115;
    unsigned char nLocal117;
    void* pLocal116 = Allocator_143E5C680(&nLocal117);
    void* pLocal118 = (void*)g_0000000149D0CF28;
    void* pLocal119 = String_143E5C680(pLocal114, pLocal118, (unsigned long long)pLocal116);
    Object_14514EDD0_44 tLocal120;
    unsigned char nLocal121;
    String_143E5C680(&tLocal120, (void const*)"Telemetry.Version", (unsigned long long)Allocator_143E5C680(&nLocal121));
    sub_00000001450BD050((Object_1450BD050*)pLocal111, &tLocal120, pLocal119, &tLocal112);
    FreeBuffer(*(Buffer*)(&tLocal120));
    FreeBuffer(*(Buffer*)(&tLocal112));
    void* pLocal122 = &pArg1->n1B8;
    unsigned char nLocal124;
    Object_14514EDD0_45 tLocal123;
    String_143E5C680(&tLocal123, (void const*)"Comma separated tags", (unsigned long long)Allocator_143E5C680(&nLocal124));
    Object_14514EDD0_46 tLocal126;
    void* pLocal125 = &tLocal126;
    unsigned char nLocal128;
    void* pLocal127 = String_143E5C680(pLocal125, g_00000001493912C7, (unsigned long long)Allocator_143E5C680(&nLocal128));
    Object_14514EDD0_47 tLocal129;
    unsigned char nLocal130;
    String_143E5C680(&tLocal129, (void const*)"Telemetry.Tags", (unsigned long long)Allocator_143E5C680(&nLocal130));
    sub_00000001450BD050((Object_1450BD050*)pLocal122, &tLocal129, pLocal127, &tLocal123);
    FreeBuffer(*(Buffer*)(&tLocal129));
    FreeBuffer(*(Buffer*)(&tLocal123));
    void* pLocal131 = &pArg1->n1C8;
    unsigned char nLocal133;
    Object_14514EDD0_48 tLocal132;
    String_143E5C680(&tLocal132, g_00000001493912EB, (unsigned long long)Allocator_143E5C680(&nLocal133));
    unsigned char nLocal135;
    Object_14514EDD0_49 tLocal134;
    String_143E5C680(&tLocal134, (void const*)"Telemetry.UseFlowControl", (unsigned long long)Allocator_143E5C680(&nLocal135));
    sub_00000001450C33C0(pLocal131, &tLocal134, 1, &tLocal132);
    FreeBuffer(*(Buffer*)(&tLocal134));
    FreeBuffer(*(Buffer*)(&tLocal132));
    void* pLocal136 = &pArg1->n1D8;
    Object_14514EDD0_50 tLocal137;
    sub_0000000145153F80(pLocal136, sub_0000000145155DD0(&tLocal137, pArg6, &pArg8), 0);
    sub_0000000145157940(&tLocal137);
    sub_0000000145156FB0(&pArg1->n1E8);
    sub_0000000145156F00(&pArg1->n1F8);
    pArg1->p208 = 0;
    pArg1->p210 = 0;
    pArg1->p218 = 0;
    Array_14107D940(&pArg1->n220);
    Map_1413144C0(&pArg1->n238);
    sub_00000001451570D0(&pArg1->n258);
    Array_14107D940(&pArg1->n268);
    if (false)
    {
        sub_0000000145154FF0(pArg1->p50);
    }
    Object_14514EDD0_51 tLocal138;
    sub_000000014577C650((Object_14577C650*)(&tLocal138));
    tLocal138.n04 = ((Object_14514EDD0_52*)sub_000000014511BEB0(&pArg1->n88))->n00;
    tLocal138.nBC = ((Object_14514EDD0_52*)sub_000000014511BEB0(&pArg1->n98))->n00;
    tLocal138.n00 = *(unsigned char*)&pArg8;
    tLocal138.n100 = ((Object_14514EDD0_53*)sub_000000014511DFD0(&pArg1->n1C8))->n00;
    if (!sub_00000001403975D0(sub_000000014511D710(&pArg1->n138)))
    {
        tLocal138.n0C = 2;
        sub_0000000140387B90((LootFilterString*)(&tLocal138.nD0), c_str(sub_000000014511D710(&pArg1->n138)));
        if (sub_000000014033E540((Object_14033E540*)(&tLocal138.nD0), (void*)"https://", 0) == (void*)-1 && sub_000000014033E540((Object_14033E540*)(&tLocal138.nD0), (void*)"http://", 0) == (void*)-1)
        {
            Object_14514EDD0_54 tLocal139;
            String_000000014005D040(&tLocal138.nD0, sub_000000014376CC50(&tLocal139, (void*)"https://%s", c_str(sub_000000014511D710(&pArg1->n138))));
            FreeBuffer(*(Buffer*)(&tLocal139));
        }
        tLocal138.n01 = 0;
        if (sub_000000014033E540((Object_14033E540*)(&tLocal138.nD0), (void*)"https://", 0) != (void*)-1)
        {
            tLocal138.nF8 = 443;
            tLocal138.n01 = 1;
        }
    }
    else
    {
        tLocal138.n0C = 1;
        tLocal138.nF8 = 0;
        tLocal138.n01 = 1;
    }
    void* pLocal140 = ((Blizzard::Telemetry::Context*)(&tLocal138.n10))->mutable_field1();
    void* pLocal141 = sub_000000014511D710(&pArg1->nA8);
    sub_000000014515DB50(pLocal140, pLocal141);
    if (!sub_00000001403975D0(sub_000000014511D710(&pArg1->nB8)))
    {
        void* pLocal142 = ((Blizzard::Telemetry::Context*)(&tLocal138.n10))->mutable_field1();
        void* pLocal143 = sub_000000014511D710(&pArg1->nB8);
        sub_000000014515DFC0(pLocal142, pLocal143);
    }
    else
    {
        void* pLocal144 = ((Blizzard::Telemetry::Context*)(&tLocal138.n10))->mutable_field1();
        sub_000000014515DFC0(pLocal144, pArg7);
    }
    if (!sub_00000001403975D0(sub_000000014511D710(&pArg1->nC8)))
    {
        void* pLocal145 = ((Blizzard::Telemetry::Context*)(&tLocal138.n10))->mutable_field1();
        void* pLocal146 = sub_000000014511D710(&pArg1->nC8);
        sub_000000014515E3B0(pLocal145, pLocal146);
    }
    else
    {
        void* pLocal147 = ((Blizzard::Telemetry::Context*)(&tLocal138.n10))->mutable_field1();
        void* pLocal148 = g_0000000149CF3D70;
        Object_14514EDD0_55 tLocal150;
        unsigned char nLocal151;
        void* pLocal149 = c_str(String_143E5C680(&tLocal150, (void const*)"DEBUG", (unsigned long long)Allocator_143E5C680(&nLocal151)));
        Object_14514EDD0_56 tLocal153;
        void* pLocal152 = sub_000000014376CC50(&tLocal153, (void*)"[%s-%s]", pLocal149, pLocal148);
        sub_000000014515E3B0(pLocal147, pLocal152);
        FreeBuffer(*(Buffer*)(&tLocal153));
        FreeBuffer(*(Buffer*)(&tLocal150));
    }
    if (!*(unsigned char*)&pArg8)
    {
        int nLocal154 = 256;
        Object_14514EDD0_57 tLocal155;
        if (GetComputerNameExW(1, &tLocal155, &nLocal154))
        {
            Object_14514EDD0_58 tLocal157;
            int nLocal156 = WideCharToMultiByte(0xFDE9, 0, &tLocal155, nLocal154, &tLocal157, 256, 0, 0);
            if (nLocal156)
            {
                void* pLocal158 = ((Blizzard::Telemetry::Context*)(&tLocal138.n10))->mutable_field4();
                sub_000000014515DF00((Object_14515DF00*)pLocal158, (long long)(&tLocal157), (void*)(long long)nLocal156);
            }
        }
    }
    Object_14514EDD0_59 tLocal159;
    Array_14107D940(&tLocal159);
    Object_14514EDD0_60 tLocal160;
    unsigned char nLocal161;
    String_143E5C680(&tLocal160, (void const*)",", (unsigned long long)Allocator_143E5C680(&nLocal161));
    sub_00000001451257F0(sub_000000014511D710(&pArg1->n1B8), &tLocal159, &tLocal160);
    FreeBuffer(*(Buffer*)(&tLocal160));
    void* pLocal162 = &tLocal159;
    Object_14514EDD0_61* pLocal163 = (Object_14514EDD0_61*)begin(pLocal162);
    void* pLocal164 = sub_00000001403B7FE0((Object_1403B7FE0_1*)pLocal162);
    for (; pLocal163 != pLocal164; pLocal163 = (Object_14514EDD0_61*)(&pLocal163->n28))
    {
        void* pLocal165 = pLocal163;
        void* pLocal166 = ((Blizzard::Telemetry::Context*)(&tLocal138.n10))->mutable_field4();
        sub_000000014515C080((Object_14515C080*)pLocal166, (LootFilterString*)pLocal165);
    }
    if (((Object_14514EDD0_62*)sub_000000014511DF30(&pArg1->nE8))->n00)
    {
        Object_14514EDD0_63 tLocal167;
        sub_00000001451581E0(&pArg1->n1E8, sub_00000001451522F0(&tLocal167, &tLocal138, &pArg1->n1D8));
        sub_0000000145157AC0(&tLocal167);
    }
    if (sub_00000001451541D0(&pArg1->n1E8, 0))
    {
        ((SharedPtr_141472710*)(&tLocal159))->SharedPtr_141472710::~SharedPtr_141472710();
        sub_0000000145157FD0((Object_145157FD0*)(&tLocal138));
    }
    else
    {
        Object_14514EDD0_64 tLocal168;
        sub_00000001451574E0((Object_1451574E0*)(&tLocal168));
        tLocal168.n08 = 1;
        tLocal168.n04 = ((Object_14514EDD0_65*)sub_000000014511BC30((Object_14511BC30*)(&pArg1->n118)))->n00;
        tLocal168.n00 = ((Object_14514EDD0_66*)sub_000000014511BE10(&pArg1->n128))->n00;
        Object_14514EDD0_67 tLocal169;
        sub_0000000145158180(&pArg1->n1F8, sub_0000000145792D80(&tLocal169, &pArg1->n1E8, &tLocal168));
        sub_00000001451579C0(&tLocal169);
        if (!sub_0000000145158360(&pArg1->n1F8))
        {
            Trap();
        }
        Object_14514EDD0_68 tLocal170;
        sub_0000000145151F50((Object_145151F50*)pArg1, sub_00000001451584A0(sub_000000014578B4E0(&tLocal170, 0)), 0);
        sub_0000000145157B80(&tLocal170);
        unsigned char nLocal171;
        void* pLocal172;
        pArg1->p208 = ((Interface_14514EDD0*)pArg1->p58)->vf3({ (void const*)"TelemetryModule::Process", (unsigned long long)Allocator_143E5C680(&nLocal171) }, ((Object_14514EDD0_52*)sub_000000014511BEB0(&pArg1->nD8))->n00, { (Type_1451537F0*)((Object_14514EDD0_69*)sub_00000001451562C0(&pLocal172, pArg1))->p00 });
        void* pLocal174;
        unsigned char nLocal173;
        pArg1->p210 = ((Interface_14514EDD0*)pArg1->p58)->vf3({ (void const*)"TelemetryModule::SendStatisticVars", (unsigned long long)Allocator_143E5C680(&nLocal173) }, 0x3A98, { (Type_145153900*)((Object_14514EDD0_70*)sub_00000001451562F0(&pLocal174, pArg1))->p00 });
        void* pLocal176;
        unsigned char nLocal175;
        pArg1->p218 = ((Interface_14514EDD0*)pArg1->p58)->vf3({ (void const*)"TelemetryModule::SendMetrics", (unsigned long long)Allocator_143E5C680(&nLocal175) }, ((Object_14514EDD0_66*)sub_000000014511BE10(&pArg1->n128))->n00 * 1000, { (Type_145153B30*)((Object_14514EDD0_71*)sub_00000001451564B0(&pLocal176, pArg1))->p00 });
        ((Interface_14514EDD0_1*)pArg1->p48)->vf0(pArg1 ? &pArg1->p08 : 0);
        Object_14514EDD0_72 tLocal177;
        sub_0000000145A11A10(&tLocal177);
        sub_0000000145150F30((Object_145150F30*)pArg1, &tLocal177);
        if (*(unsigned char*)&pArg8)
        {
            Object_14514EDD0_73 tLocal178;
            sub_00000001452F76D0(&tLocal178, 0);
            void* pLocal179 = &tLocal178;
            Object_14514EDD0_74* pLocal180 = (Object_14514EDD0_74*)sub_000000014515C260(pLocal179);
            void* pLocal181 = sub_000000014515C820(pLocal179);
            for (; pLocal180 != pLocal181; pLocal180 = (Object_14514EDD0_74*)(&pLocal180->n88))
            {
                Object_14514EDD0_76* pLocal182 = (Object_14514EDD0_76*)pLocal180;
                Object_14514EDD0_75 tLocal183;
                sub_0000000145157200((Object_145157200*)(&tLocal183), (Object_145157200_1*)(&pLocal182->n28));
                if (!sub_000000014515F220(&tLocal183))
                {
                    ((Inner_141321170*)(&tLocal183))->Inner_141321170::~Inner_141321170();
                    continue;
                }
                Object_14514EDD0_77 tLocal184;
                sub_000000014515EF10((Object_14515EF10*)(&tLocal183), &tLocal184);
                Object_14514EDD0_78 tLocal185;
                String_000000014005D040(&tLocal184, substr((Object_14039A230*)(&tLocal184), &tLocal185, 0, sub_0000000140397DD0((Object_140397DD0*)(&tLocal184), 58, 0)));
                FreeBuffer(*(Buffer*)(&tLocal185));
                void* pLocal186 = &pArg1->n220;
                sub_00000001403C38B0((Object_1403C38B0_1*)pLocal186, &tLocal184);
                FreeBuffer(*(Buffer*)(&tLocal184));
                ((Inner_141321170*)(&tLocal183))->Inner_141321170::~Inner_141321170();
            }
            sub_0000000145157C40(&tLocal178);
        }
        sub_0000000145A11A60(&tLocal177);
        sub_0000000145157FA0(&tLocal168);
        ((SharedPtr_141472710*)(&tLocal159))->SharedPtr_141472710::~SharedPtr_141472710();
        sub_0000000145157FD0((Object_145157FD0*)(&tLocal138));
    }
    return pArg1;
}
