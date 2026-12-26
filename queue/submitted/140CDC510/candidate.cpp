// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2CoordStrc;
struct D2GameStrc;
struct D2InventoryStrc;
struct D2ItemSpotStrc;
struct Object_1409F4B40;
struct Object_1409F6C50;
struct Object_1409F6DB0;
struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_1409F84E0;
struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140A6A120;
struct Object_140A6A180;
struct Object_140A6D450;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72100_1;
struct Object_140B10880;
struct Object_140C09890;
struct Object_140C9ED20;
struct Object_140CD89C0;
struct Object_140CF9CC0;
struct Object_140CF9CC0_1;
struct Object_140CFC180;
struct Object_140D0B630;
struct Object_140D0B930;
struct Object_140D12040_2;
struct Object_140D139E0_2;
struct Object_140D23760_2;
struct Object_140D24400_2;
struct Object_140D261F0_2;
struct Object_140D2C8B0_2;
struct Object_140D2F080_2;
struct Object_140D2FF70_2;
struct Object_140D31710_2;
struct Object_140D33C60_2;
struct Object_140D33FA0_2;
struct Object_140D3CD80_2;
struct Object_140D406C0_2;
struct Object_140D44960_2;
struct Object_140D489E0_2;
struct Object_140D4A880_2;
struct Object_140D502B0_2;
struct Object_140D536E0_2;
struct Object_140D57F50_2;
struct Object_140D5BB20_2;
struct Object_140D5C340_2;
struct Object_140D644B0_2;
struct Object_140D6AD10_2;
struct Object_140D73810_2;
struct Object_140D75480;
struct Object_140D75600;
struct ROOM;
struct UNIT;
struct Object_140CDC510;
struct Object_140CDC510_1;
struct Object_140CDC510_2;
struct Object_140CDC510_3;
struct Object_140CDC510_4;
struct Object_140CDC510_5;
struct Object_140CDC510_6;
struct Object_140CDC510_7;
struct Object_140CDC510_8;
struct Object_140CDC510_9;
struct Object_140CDC510_10;
struct Object_140CDC510_11;
struct Object_140CDC510_12;
struct Object_140CDC510_13;
struct Object_140CDC510_14;
struct Object_140CDC510_15;
struct Object_140CDC510_16;
struct Object_140CDC510_17;
struct Object_140CDC510_18;
struct Object_140CDC510_19;
struct Object_140CDC510_20;
struct Object_140CDC510_21;
struct Object_140CDC510_18;
struct Object_140CDC510_23;
struct Object_140CDC510_24;
struct Object_140CDC510_25;
struct Object_140CDC510_26;
struct Object_140CDC510_27;
struct Object_140CDC510_28;
struct Object_140CDC510_29;
struct Object_140CDC510_30;
struct Object_140CDC510_31;
struct Object_140CDC510_32;
struct Object_140CDC510_33;
struct Object_140CDC510_34;
struct Object_140CDC510_18;
struct Object_140CDC510_36;
struct Object_140CDC510_37;
struct Object_140CDC510_38;
struct Object_140CDC510_39;
struct Object_140CDC510_40;
struct Object_140CDC510_41;
struct Object_140CDC510_42;
struct Object_140CDC510_43;
struct Object_140CDC510_44;
struct Object_140CDC510_45;
struct Object_140CDC510_46;
struct Object_140CDC510_47;
struct Object_140CDC510_48;
struct Object_140CDC510_49;
struct Object_140CDC510_50;
struct Object_140CDC510_51;
struct Object_140CDC510_52;
struct Object_140CDC510_53;
struct Object_140CDC510_54;
struct Object_140CDC510_55;
struct Object_140CDC510_56;
struct Object_140CDC510_57;
struct Object_140CDC510_58;
struct Object_140CDC510_59;
struct Object_140CDC510_60;
struct Object_140CDC510_61;
struct Object_140CDC510_62;
struct Object_140CDC510_63;
struct Object_140CDC510_64;
struct Object_140CDC510_65;
struct Object_140CDC510_66;
struct Object_140CDC510_67;
struct Object_140CDC510_68;
struct Object_140CDC510_69;
struct Object_140CDC510_70;
struct Object_140CDC510_71;
struct Object_140CDC510_72;
struct Object_140CDC510_73;
struct Object_140CDC510_74;
struct Object_140CDC510_75;
struct Object_140CDC510_76;
struct Object_140CDC510_77;
struct Object_140CDC510_78;
struct Object_140CDC510_79;
struct Object_140CDC510_80;
struct Object_140CDC510_81;
struct Object_140CDC510_82;
struct Object_140CDC510_83;
struct Object_140CDC510_84;
struct Object_140CDC510_85;
struct Object_140CDC510_86;
struct Object_140CDC510_87;
struct Object_140CDC510_88;
struct Object_140CDC510_89;
struct Object_140CDC510_90;
struct Object_140CDC510_91;
struct Object_140CDC510_92;
struct Object_140CDC510_93;
struct Object_140CDC510_94;
struct Object_140CDC510_95;
struct Object_140CDC510_96;
struct Object_140CDC510_97;
struct Object_140CDC510_98;
struct Object_140CDC510_99;
struct Spot_140CDC510
{
    int n00;
    int n04;
    int n08;
    int n0C;
};
struct Object_140CDC510
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct alignas(8) Object_140CDC510_1
{
    unsigned long long n00;             // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
#pragma pack(push, 1)
struct Object_140CDC510_2
{
    unsigned long long n00;             // 0x00
    void* p08;                          // 0x08
    long long n10;                      // 0x10
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
};
#pragma pack(pop)
struct Object_140CDC510_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0xC];
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    unsigned short n26;                 // 0x26
    char _unk0x28[0x4];
    unsigned short n2C;                 // 0x2C
    unsigned short n2E;                 // 0x2E
};
struct Object_140CDC510_3_tLocal11_20
{
    unsigned short n20;
    unsigned short n22;
};
struct Object_140CDC510_4
{
    void* _unk0x00[5];
};
struct Object_140CDC510_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140CDC510_6
{
    void* _unk0x00[2];
};
struct Object_140CDC510_7
{
    void* _unk0x00[32];
};
struct Object_140CDC510_8
{
    char _unk0x00[0x106];
    E8 n106;                            // 0x106
};
struct Object_140CDC510_9
{
    long long _unk0x00[4];
};
struct Object_140CDC510_10
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_140CDC510_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140CDC510_12
{
    void* _unk0x00[5];
};
struct Object_140CDC510_13
{
    char _unk0x00[0x7];
};
struct Object_140CDC510_14
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct alignas(8) Object_140CDC510_15
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    int n30;                            // 0x30
    int n34;                            // 0x34
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140CDC510_15_tLocal21_0
{
    Object_140CDC510_15_tLocal21_0() = default; Object_140CDC510_15_tLocal21_0(const Object_140CDC510_15_tLocal21_0&);
    int n00;
    int n04;
    int n08;
    int n0C;
};
struct Object_140CDC510_15_tLocal21_30
{
    int n30;
    int n34;
};
struct Object_140CDC510_15_tLocal21_48
{
    int n48;
    int n4C;
};
struct Object_140CDC510_16
{
    void* _unk0x00[2];
};
struct Object_140CDC510_17
{
    void* _unk0x00[2];
};
struct Object_140CDC510_18
{
    void* _unk0x00[2];
};
struct Object_140CDC510_20
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_19
{
    Spot_140CDC510 a00[256];
};
struct Object_140CDC510_21
{
    void* _unk0x00[2];
};
struct Object_140CDC510_24
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_23
{
    Spot_140CDC510 a00[256];
};
struct Object_140CDC510_25
{
};
struct Object_140CDC510_26
{
    void* _unk0x00[4];
};
struct Object_140CDC510_27
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140CDC510_28
{
    void* _unk0x00[2];
};
struct Object_140CDC510_29
{
    void* _unk0x00[6];
};
struct Object_140CDC510_30
{
    void* _unk0x00[2];
};
struct Object_140CDC510_31
{
    void* _unk0x00[2];
};
struct Object_140CDC510_33
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_32
{
    Spot_140CDC510 a00[256];
};
struct Object_140CDC510_34
{
    void* _unk0x00[2];
};
struct Object_140CDC510_37
{
    void* _unk0x00[2];
};
struct Object_140CDC510_36
{
    Object_140CDC510_37 a00[256];
};
struct Object_140CDC510_38
{
    void* _unk0x00[4];
};
struct Object_140CDC510_39
{
    void* _unk0x00[2];
};
struct Object_140CDC510_40
{
    void* _unk0x00[6];
};
struct Object_140CDC510_41
{
    void* _unk0x00[4];
};
struct Object_140CDC510_42
{
    void* _unk0x00[4];
};
struct Object_140CDC510_43
{
    void* _unk0x00[3];
};
struct Object_140CDC510_44
{
    void* p00;                          // 0x00
};
struct Object_140CDC510_45
{
    void* _unk0x00[2];
};
struct Object_140CDC510_46
{
    void* p00;                          // 0x00
};
struct Object_140CDC510_47
{
    void* _unk0x00[2];
};
struct Object_140CDC510_48
{
    void* _unk0x00[5];
};
struct Object_140CDC510_49
{
    void* _unk0x00[5];
};
struct Object_140CDC510_50
{
    void* _unk0x00[2];
};
struct Object_140CDC510_51
{
    void* _unk0x00[2];
};
struct Object_140CDC510_52
{
    void* _unk0x00[2];
};
struct Object_140CDC510_53
{
    void* _unk0x00[6];
};
struct Object_140CDC510_54
{
    void* _unk0x00[6];
};
struct Object_140CDC510_55
{
    unsigned char n00;                  // 0x00
};
struct Object_140CDC510_56
{
    void* _unk0x00[6];
};
struct Object_140CDC510_57
{
    void* _unk0x00[7];
};
struct Object_140CDC510_58
{
    void* _unk0x00[6];
};
struct Object_140CDC510_59
{
    void* _unk0x00[5];
};
struct Object_140CDC510_60
{
    void* _unk0x00[6];
};
struct Object_140CDC510_61
{
    void* _unk0x00[5];
};
struct Object_140CDC510_62
{
    void* _unk0x00[5];
};
struct Object_140CDC510_63
{
    void* _unk0x00[5];
};
struct Object_140CDC510_64
{
    void* _unk0x00[4];
};
struct Object_140CDC510_65
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140CDC510_65_tLocal79_8
{
    int n08;
    int n0C;
};
struct Object_140CDC510_66
{
    void* _unk0x00[2];
};
struct Object_140CDC510_67
{
    void* _unk0x00[2];
};
struct Object_140CDC510_68
{
    void* _unk0x00[2];
};
struct Object_140CDC510_69
{
    void* _unk0x00[2];
};
struct Object_140CDC510_70
{
    void* _unk0x00[5];
};
struct Object_140CDC510_71
{
    void* _unk0x00[6];
};
struct Object_140CDC510_72
{
    void* _unk0x00[5];
};
struct Object_140CDC510_73
{
    void* _unk0x00[6];
};
struct Object_140CDC510_74
{
    void* _unk0x00[6];
};
struct Object_140CDC510_75
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5];
};
struct Object_140CDC510_76
{
    void* _unk0x00[6];
};
struct Object_140CDC510_77
{
    void* _unk0x00[6];
};
struct Object_140CDC510_78
{
    void* _unk0x00[6];
};
struct Object_140CDC510_79
{
    void* _unk0x00[5];
};
struct Object_140CDC510_80
{
    void* _unk0x00[2];
};
struct Object_140CDC510_81
{
    void* _unk0x00[4];
};
struct Object_140CDC510_83
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_82
{
    Object_140CDC510_83 a00[1];
};
struct Object_140CDC510_85
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_84
{
    Object_140CDC510_85 a00[1];
};
struct Object_140CDC510_87
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_86
{
    Object_140CDC510_87 a00[255];
    char _unk0xFF0[0x4];
};
struct Object_140CDC510_89
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_88
{
    Object_140CDC510_89 a00[1];
};
struct Object_140CDC510_91
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_90
{
    Object_140CDC510_91 a00[1];
};
struct Object_140CDC510_93
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_92
{
    Object_140CDC510_93 a00[255];
    char _unk0xFF0[0x4];
};
struct Object_140CDC510_95
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_94
{
    Object_140CDC510_95 a00[1];
};
struct Object_140CDC510_97
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_96
{
    Object_140CDC510_97 a00[255];
    char _unk0xFF0[0x4];
};
struct Object_140CDC510_99
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CDC510_98
{
    Object_140CDC510_99 a00[1];
};

struct sub_0000000140A6A0C0_Record
{
    sub_0000000140A6A0C0_Record(short);   // 0x0000000140A6A0C0
    void* _unk0x00[1];
};
struct Class_140A6A550
{
    bool operator!=(void*);   // 0x0000000140A6A550
    void* _unk0x00[1];
};
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_00000001409F6C50(Object_1409F6C50*, int);   // 0x00000001409F6C50
void sub_00000001409F6DB0(Object_1409F6DB0*, int);   // 0x00000001409F6DB0
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
void sub_0000000140A43F70(UNIT*, int);   // 0x0000000140A43F70
void sub_0000000140A44100(UNIT*, unsigned char);   // 0x0000000140A44100
int sub_0000000140A4B040(void*, void*, int);   // 0x0000000140A4B040
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
void* INVENTORYGetHandItem(Object_140A6D450*);   // 0x0000000140A6D450
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, Object_140A72100_1*, void*);   // 0x0000000140A72100
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
void sub_0000000140B10880(unsigned char, int, int, Object_140B10880*);   // 0x0000000140B10880
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void sub_0000000140C099D0(Object_140C09890*, void*, Object_1409F84E0*, ROOM*, int, int);   // 0x0000000140C099D0
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
bool ITEMMODE_MoveItems(UNIT*, D2ItemSpotStrc*, D2ItemSpotStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
bool ITEMMODE_EquipCursorItem(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
void sub_0000000140C7D2F0(void*, UNIT*);   // 0x0000000140C7D2F0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD4F0(unsigned char);   // 0x0000000140CCD4F0
int sub_0000000140CCD590(int);   // 0x0000000140CCD590
int sub_0000000140CD89C0(Object_140CD89C0*, void*, int, int);   // 0x0000000140CD89C0
bool sub_0000000140CF9CC0(void*, Object_140CF9CC0*, Object_140CF9CC0_1*);   // 0x0000000140CF9CC0
bool sub_0000000140CFC180(Object_140CFC180*, void*, void*);   // 0x0000000140CFC180
bool sub_0000000140CFC1F0(void*, void*, void*);   // 0x0000000140CFC1F0
void sub_0000000140CFC6D0(void*, void*);   // 0x0000000140CFC6D0
void sub_0000000140CFC710(void*, void*);   // 0x0000000140CFC710
void sub_0000000140CFCA10(void*, void*);   // 0x0000000140CFCA10
void sub_0000000140CFCC50(void*, void*);   // 0x0000000140CFCC50
void sub_0000000140CFCF50(void*, void*);   // 0x0000000140CFCF50
void* sub_0000000140CFE7F0(void*, void*, void*, void*, void*);   // 0x0000000140CFE7F0
void* sub_0000000140CFE860(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140CFE860
void* sub_0000000140CFEF40(void*, void*, void*, void*, void*);   // 0x0000000140CFEF40
void* sub_0000000140CFF200(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140CFF200
void* sub_0000000140CFFE40(void*, void*);   // 0x0000000140CFFE40
void* sub_0000000140D00DE0(void*, void*, void*, void*, void*);   // 0x0000000140D00DE0
void* sub_0000000140D00F60(void*, void*, void*, void*, void*, void*);   // 0x0000000140D00F60
void* sub_0000000140D013B0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D013B0
void* sub_0000000140D01F20(void*, void*, void*, void*, void*, void*);   // 0x0000000140D01F20
void* sub_0000000140D02470(void*, void*, void*);   // 0x0000000140D02470
void* sub_0000000140D025E0(void*, void*, void*);   // 0x0000000140D025E0
void* sub_0000000140D027A0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D027A0
void* sub_0000000140D028E0(void*, void*, void*, void*);   // 0x0000000140D028E0
void* sub_0000000140D02CB0(void*, void*, void*, void*, void*);   // 0x0000000140D02CB0
void* sub_0000000140D02D20(void*, void*, void*, void*, void*, void*);   // 0x0000000140D02D20
void* sub_0000000140D03D80(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D03D80
void* sub_0000000140D043E0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D043E0
void* sub_0000000140D04AE0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D04AE0
void* sub_0000000140D05460(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D05460
void* sub_0000000140D05750(void*, void*, void*, void*, void*);   // 0x0000000140D05750
void* sub_0000000140D060A0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D060A0
void* sub_0000000140D066B0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D066B0
void* sub_0000000140D06ED0(void*, void*, void*, void*, void*);   // 0x0000000140D06ED0
void* sub_0000000140D074F0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D074F0
void* sub_0000000140D07680(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140D07680
void* sub_0000000140D07710(void*, void*, void*, void*, void*, void*);   // 0x0000000140D07710
void* sub_0000000140D085D0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D085D0
void* sub_0000000140D087A0(void*, void*);   // 0x0000000140D087A0
void* sub_0000000140D092E0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D092E0
void* sub_0000000140D0A0E0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D0A0E0
void* sub_0000000140D0A2C0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D0A2C0
void sub_0000000140D0B5F0(void*);   // 0x0000000140D0B5F0
int sub_0000000140D0B630(Object_140D0B630*);   // 0x0000000140D0B630
int sub_0000000140D0B930(Object_140D0B930*);   // 0x0000000140D0B930
void sub_0000000140D0BB70(void*);   // 0x0000000140D0BB70
void sub_0000000140D0BE70(void*);   // 0x0000000140D0BE70
int sub_0000000140D12040(Object_140D12040_2*);   // 0x0000000140D12040
int sub_0000000140D139E0(Object_140D139E0_2*);   // 0x0000000140D139E0
int sub_0000000140D23760(Object_140D23760_2*);   // 0x0000000140D23760
int sub_0000000140D24400(Object_140D24400_2*);   // 0x0000000140D24400
int sub_0000000140D261F0(Object_140D261F0_2*);   // 0x0000000140D261F0
int sub_0000000140D2C8B0(Object_140D2C8B0_2*);   // 0x0000000140D2C8B0
int sub_0000000140D2F080(Object_140D2F080_2*);   // 0x0000000140D2F080
int sub_0000000140D2FF70(Object_140D2FF70_2*);   // 0x0000000140D2FF70
int sub_0000000140D31710(Object_140D31710_2*);   // 0x0000000140D31710
int sub_0000000140D33C60(Object_140D33C60_2*);   // 0x0000000140D33C60
int sub_0000000140D33FA0(Object_140D33FA0_2*);   // 0x0000000140D33FA0
int sub_0000000140D3CD80(Object_140D3CD80_2*);   // 0x0000000140D3CD80
int sub_0000000140D406C0(Object_140D406C0_2*);   // 0x0000000140D406C0
int sub_0000000140D44960(Object_140D44960_2*);   // 0x0000000140D44960
int sub_0000000140D489E0(Object_140D489E0_2*);   // 0x0000000140D489E0
int sub_0000000140D4A880(Object_140D4A880_2*);   // 0x0000000140D4A880
int sub_0000000140D502B0(Object_140D502B0_2*);   // 0x0000000140D502B0
int sub_0000000140D536E0(Object_140D536E0_2*);   // 0x0000000140D536E0
int sub_0000000140D57F50(Object_140D57F50_2*);   // 0x0000000140D57F50
int sub_0000000140D5BB20(Object_140D5BB20_2*);   // 0x0000000140D5BB20
int sub_0000000140D5C340(Object_140D5C340_2*);   // 0x0000000140D5C340
int sub_0000000140D644B0(Object_140D644B0_2*);   // 0x0000000140D644B0
int sub_0000000140D6AD10(Object_140D6AD10_2*);   // 0x0000000140D6AD10
int sub_0000000140D73810(Object_140D73810_2*);   // 0x0000000140D73810
void sub_0000000140D75460(void*);   // 0x0000000140D75460
void sub_0000000140D75480(Object_140D75480*);   // 0x0000000140D75480
void sub_0000000140D75600(Object_140D75600*);   // 0x0000000140D75600
void sub_0000000140D75720(void*);   // 0x0000000140D75720
void sub_0000000140D758A0(void*);   // 0x0000000140D758A0
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, Object_140CDC510_3_tLocal11_20);   // 0x0000000140DD98E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

struct Pair_140CDC510
{
    void* a00[2];
    void* a10[2];
};
struct Big_140CDC510
{
    int n00;
    unsigned char n04;
    unsigned char n05;
    unsigned short n06;
    long long a08[35];
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950

// 0x0000000140CDC510
int sub_0000000140CDC510(Object_140CDC510_8* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, Object_140CDC510_5* pArg9, Object_140CDC510_11* pArg10)
{
    unsigned long long nLocal3 = 0;
    unsigned long long tLocal4_n00;
    void* tLocal4_p08;
    long long tLocal4_n10;
    unsigned char tLocal4_n18;
    unsigned char tLocal4_n19;
    tLocal4_n00 = 0;
    Spot_140CDC510 tLocal5[256];
    VectorConstructorIterator((long long)(tLocal5), 16, 256, (void(*)(void*))sub_0000000140A6A010);
    Spot_140CDC510 tLocal6[256];
    VectorConstructorIterator((long long)(tLocal6), 16, 256, (void(*)(void*))sub_0000000140A6A010);
    Spot_140CDC510 tLocal7[256];
    VectorConstructorIterator((long long)(tLocal7), 16, 256, (void(*)(void*))sub_0000000140A6A010);
    Spot_140CDC510 tLocal8[256];
    VectorConstructorIterator((long long)(tLocal8), 16, 256, (void(*)(void*))sub_0000000140A6A010);
    unsigned long long tLocal2_n00;
    int tLocal2_n08;
    int tLocal2_n0C;
    int tLocal2_n10;
    int tLocal2_n14;
    int tLocal2_n18;
    int tLocal2_n1C;
    int tLocal2_n20;
    int tLocal2_n24;
    int tLocal2_n2C;
    int tLocal2_n30;
    int tLocal2_n34;
    int tLocal2_n38;
    int tLocal2_n3C;
    int tLocal2_n40;
    int tLocal2_n44;
    int tLocal2_n48;
    int tLocal2_n4C;
    tLocal2_n30 = sub_0000000140CCD590(nArg3);
    tLocal2_n34 = sub_0000000140CCD590(nArg4);
    void* pLocal9 = pArg2;
    void* pLocal10 = pArg1;
    Object_140CDC510_3_tLocal11_20 tLocal11_20;
    Object_140CDC510_3_tLocal11_20 tLocal11_24;
    Object_140CDC510_3_tLocal11_20 tLocal11_2C;
    void* tLocal11_p00;
    void* tLocal11_p08;
    int tLocal11_n10;
    tLocal11_n10 = sub_0000000140CD89C0((Object_140CD89C0*)pLocal10, pLocal9, tLocal2_n34, tLocal2_n30);
    if (tLocal11_n10)
    {
        Object_140CDC510_4 tLocal12;
        return sub_0000000140D6AD10((Object_140D6AD10_2*)sub_0000000140D092E0(&tLocal12, &pArg1, &pArg2, &nArg4, &nArg3, &tLocal11_n10));
    }
    char tLocal15[256] = {};
    void* pLocal13 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x121D));
    for (; pLocal13; pLocal13 = sub_0000000140A72320((UNIT*)pLocal13))
    {
        if (!UnitGetMode((UNIT const*)pLocal13) && !sub_0000000140A43D20((UNIT*)pLocal13) && ((*(int*)&pArg7 && *(int*)&pArg7 != 1) || pArg9->n04 || UnitGetIdEx((UNIT*)pLocal13, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1221) != nArg4))
        {
            Object_140CDC510_6 tLocal14;
            sub_0000000140A72100(pLocal13, (Object_140A72100_1*)sub_0000000140A6A180((Object_140A6A180*)(&tLocal14), pLocal13), tLocal15);
        }
    }
    tLocal2_n38 = sub_00000001409F8DC0((UNIT*)pArg2, 0, pArg1->n106 != (E8)1);
    tLocal4_n18 = (unsigned char)pArg1->n106;
    Object_140CDC510_9 tLocal16;
    sub_0000000140B0CE20(tLocal4_n18, tLocal2_n38, 0, &tLocal16);
    tLocal4_p08 = nArg3 != -1 ? SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, nArg3) : 0;
    void* tLocal17_p00;
    int tLocal17_n08;
    tLocal17_p00 = nArg4 != -1 ? SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, nArg4) : 0;
    if (*(int*)&pArg7 == 2 || *(int*)&pArg7 == 1)
    {
        if (tLocal4_p08 && pArg10)
        {
            if (!pArg10->n04)
            {
                sub_0000000140A72100(tLocal4_p08, (Object_140A72100_1*)pArg10, tLocal15);
            }
        }
        else
        {
            Object_140CDC510_12 tLocal18;
            return sub_0000000140D73810((Object_140D73810_2*)sub_0000000140D0A2C0(&tLocal18, &pArg1, &pArg2, &nArg4, &nArg3, &pArg7));
        }
    }
    tLocal11_p00 = 0;
    Object_140CDC510_25 tLocal28 = {};
    Object_140CDC510_14* pLocal19 = (Object_140CDC510_14*)pArg6;
    void* pLocal20 = &((Object_140CDC510_13*)pLocal19)[(unsigned int)(*(unsigned char*)&pArg5)] + 1;
    Object_140CDC510_15_tLocal21_0 tLocal21_0;
    Object_140CDC510_15_tLocal21_30 tLocal21_30;
    Object_140CDC510_15_tLocal21_48 tLocal21_48;
    void* tLocal21_p18;
    void* tLocal21_p20;
    void* tLocal21_p38;
    int aLocal27[256];
    int aLocal40[256];
    int tLocal1_n00;
    int tLocal1_n04;
    int tLocal1_n08;
    for (; pLocal19 != pLocal20; pLocal19 = (Object_140CDC510_14*)(&pLocal19->n07))
    {
        int tLocal30_n00;
        int tLocal30_n04;
        int tLocal30_n08;
        int tLocal30_n0C;
        if (pLocal19->n06)
        {
            if (sub_0000000140CCD590(nArg3) != -1)
            {
                tLocal2_n3C = sub_0000000140CCD4F0(pLocal19->n04);
                Object_140CDC510_16 tLocal22;
                tLocal21_p18 = &((sub_0000000140A6A0C0_Record*)(&tLocal22))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)(*(unsigned short*)&tLocal2_n3C));
            }
            else
            {
                tLocal2_n44 = sub_0000000140CCD4F0(pLocal19->n04);
                Object_140CDC510_17 tLocal23;
                tLocal21_p18 = sub_0000000140A6A120((Object_140A6A120*)(&tLocal23), 3, tLocal2_n44);
            }
            void* pLocal24 = tLocal21_p18;
            *(Object_140CDC510_18*)(&tLocal5[nLocal3]) = *(Object_140CDC510_18*)pLocal24;
            tLocal2_n48 = sub_0000000140CCD4F0(pLocal19->n05);
            Object_140CDC510_18 tLocal26;
            Object_140CDC510_21 tLocal25;
            tLocal26 = *(Object_140CDC510_18*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal25), 0, tLocal2_n48);
            *(Object_140CDC510_18*)(&tLocal7[nLocal3]) = tLocal26;
            tLocal2_n4C = sub_0000000140CCD590(pLocal19->n00);
            aLocal27[nLocal3] = tLocal2_n4C;
            if (tLocal11_p00 && !sub_0000000140CF9CC0(&tLocal28, (Object_140CF9CC0*)tLocal11_p00, (Object_140CF9CC0_1*)(&tLocal5[nLocal3])))
            {
                Object_140CDC510_26 tLocal29;
                return sub_0000000140D4A880((Object_140D4A880_2*)sub_0000000140D05750(&tLocal29, &pArg1, &pArg2, &tLocal11_p00, &nArg3));
            }
            __stosb((unsigned char*)(&tLocal30_n00), 0, 4);
            Object_140CDC510_28 tLocal31;
            sub_0000000140A6A120((Object_140A6A120*)(&tLocal31), 0, tLocal30_n00);
            void* pLocal32 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal27[nLocal3]);
            if (!pLocal32 || !sub_0000000140A71E90(pLocal32, (Object_140A71E90_3*)(&tLocal31), (Object_140A71E90*)(&tLocal16), tLocal15) || ((Class_140A6A550*)(&tLocal31))->operator!=(&tLocal7[nLocal3]))
            {
                Object_140CDC510_29 tLocal33;
                return sub_0000000140D502B0((Object_140D502B0_2*)sub_0000000140D060A0(&tLocal33, &pArg1, &pArg2, &pLocal32, &tLocal31, &tLocal16, tLocal15));
            }
            else
            {
                sub_0000000140A72100(pLocal32, (Object_140A72100_1*)(&tLocal31), tLocal15);
            }
            void* pLocal34 = &tLocal5[nLocal3];
            ++nLocal3;
            tLocal11_p00 = pLocal34;
        }
        else
        {
            if (sub_0000000140CCD590(nArg3) != -1)
            {
                tLocal30_n04 = sub_0000000140CCD4F0(pLocal19->n04);
                Object_140CDC510_30 tLocal35;
                tLocal21_p20 = &((sub_0000000140A6A0C0_Record*)(&tLocal35))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)(*(unsigned short*)&tLocal30_n04));
            }
            else
            {
                tLocal30_n08 = sub_0000000140CCD4F0(pLocal19->n04);
                Object_140CDC510_31 tLocal36;
                tLocal21_p20 = sub_0000000140A6A120((Object_140A6A120*)(&tLocal36), 3, tLocal30_n08);
            }
            void* pLocal37 = tLocal21_p20;
            *(Object_140CDC510_18*)(&tLocal6[tLocal4_n00]) = *(Object_140CDC510_18*)pLocal37;
            tLocal30_n0C = sub_0000000140CCD4F0(pLocal19->n05);
            Object_140CDC510_34 tLocal38;
            Object_140CDC510_18 tLocal39;
            tLocal39 = *(Object_140CDC510_18*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal38), 0, tLocal30_n0C);
            *(Object_140CDC510_18*)(&tLocal8[tLocal4_n00]) = tLocal39;
            tLocal2_n1C = sub_0000000140CCD590(pLocal19->n00);
            aLocal40[tLocal4_n00] = tLocal2_n1C;
            if (tLocal11_p00 && !sub_0000000140CF9CC0(&tLocal28, (Object_140CF9CC0*)tLocal11_p00, (Object_140CF9CC0_1*)(&tLocal6[tLocal4_n00])))
            {
                Object_140CDC510_38 tLocal41;
                return sub_0000000140D23760((Object_140D23760_2*)sub_0000000140D00DE0(&tLocal41, &pArg1, &pArg2, &tLocal11_p00, &nArg3));
            }
            __stosb((unsigned char*)(&tLocal1_n00), 0, 4);
            Object_140CDC510_39 tLocal42;
            sub_0000000140A6A120((Object_140A6A120*)(&tLocal42), 0, tLocal1_n00);
            void* pLocal43 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal40[tLocal4_n00]);
            if (!pLocal43 || sub_0000000140A71E90(pLocal43, (Object_140A71E90_3*)(&tLocal42), (Object_140A71E90*)(&tLocal16), tLocal15) || ((Class_140A6A550*)(&tLocal42))->operator!=(&tLocal8[tLocal4_n00]))
            {
                Object_140CDC510_40 tLocal44;
                return sub_0000000140D5BB20((Object_140D5BB20_2*)sub_0000000140D074F0(&tLocal44, &pArg1, &pArg2, &pLocal43, &tLocal42, &tLocal16, tLocal15));
            }
            void* pLocal45 = &tLocal6[tLocal4_n00];
            ++tLocal4_n00;
            tLocal11_p00 = pLocal45;
        }
    }
    if (!tLocal4_p08 && !tLocal17_p00)
    {
        Object_140CDC510_41 tLocal46;
        return sub_0000000140D33C60((Object_140D33C60_2*)sub_0000000140D02CB0(&tLocal46, &pArg1, &pArg2, &nArg4, &nArg3));
    }
    if ((!tLocal4_p08 && nArg3 != -1) || (!tLocal17_p00 && nArg4 != -1))
    {
        Object_140CDC510_42 tLocal47;
        return sub_0000000140D57F50((Object_140D57F50_2*)sub_0000000140D06ED0(&tLocal47, &pArg1, &pArg2, &nArg4, &nArg3));
    }
    Big_140CDC510 tLocal48;
    if (tLocal17_p00 && tLocal4_p08)
    {
        tLocal1_n04 = sub_00000001409F8A90((UNIT*)tLocal17_p00);
        tLocal4_n19 = (unsigned char)pArg1->n106;
        sub_0000000140B10880(tLocal4_n19, tLocal1_n04, 0, (Object_140B10880*)&tLocal48);
    }
    else
    {
        if (tLocal4_p08)
        {
            sub_0000000140B10880((unsigned char)pArg1->n106, 2, 0, (Object_140B10880*)&tLocal48);
        }
        else
        {
            if (sub_0000000140A41D30((UNIT*)tLocal17_p00) != 0x20786F62)
            {
                Object_140CDC510_43 tLocal49;
                return sub_0000000140D31710((Object_140D31710_2*)sub_0000000140D028E0(&tLocal49, &pArg1, &pArg2, &tLocal17_p00));
            }
        }
    }
    if (tLocal4_p08)
    {
        void* pLocal51;
        void* pLocal50 = ((Object_140CDC510_44*)sub_0000000140D087A0(&pLocal51, &tLocal48))->p00;
        void* pLocal52 = &tLocal5[nLocal3];
        if (!sub_0000000140CFC1F0(tLocal5, pLocal52, pLocal50))
        {
            Object_140CDC510_45 tLocal53;
            return sub_0000000140D2FF70((Object_140D2FF70_2*)sub_0000000140D025E0(&tLocal53, &pArg1, &pArg2));
        }
        void* pLocal55;
        void* pLocal54 = ((Object_140CDC510_46*)sub_0000000140CFFE40(&pLocal55, &tLocal48))->p00;
        void* pLocal56 = &tLocal6[tLocal4_n00];
        if (!sub_0000000140CFC180((Object_140CFC180*)(tLocal6), pLocal56, pLocal54))
        {
            Object_140CDC510_47 tLocal57;
            return sub_0000000140D2F080((Object_140D2F080_2*)sub_0000000140D02470(&tLocal57, &pArg1, &pArg2));
        }
        unsigned long long nLocal58 = 0;
        tLocal17_n08 = tLocal48.n04;
        for (; tLocal17_n08 < 16; ++tLocal17_n08)
        {
            if (sub_0000000140A6E210(UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1272), tLocal17_n08))
            {
                ++nLocal58;
            }
        }
        if (nLocal58 != nLocal3 + tLocal4_n00)
        {
            Object_140CDC510_48 tLocal60;
            return sub_0000000140D33FA0((Object_140D33FA0_2*)sub_0000000140D02D20(&tLocal60, &pArg1, &pArg2, &nLocal58, &nLocal3, &tLocal4_n00));
        }
    }
    else
    {
        tLocal2_n00 = 0;
        void* pLocal61 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x127A));
        for (; pLocal61; pLocal61 = sub_0000000140A72320((UNIT*)pLocal61))
        {
            if (!UnitGetMode((UNIT const*)pLocal61) && sub_0000000140A43D20((UNIT*)pLocal61) == 3)
            {
                ++tLocal2_n00;
            }
        }
        if (tLocal2_n00 != nLocal3 + tLocal4_n00)
        {
            Object_140CDC510_49 tLocal62;
            return sub_0000000140D644B0((Object_140D644B0_2*)sub_0000000140D085D0(&tLocal62, &pArg1, &pArg2, &tLocal2_n00, &nLocal3, &tLocal4_n00));
        }
    }
    Object_140CDC510_50 tLocal63;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal63));
    Object_140CDC510_51 tLocal65;
    Object_140CDC510_52 tLocal66;
    void* pLocal64 = *(int*)&pArg7 == 3 ? sub_0000000140A6A060((Object_140A6A060*)(&tLocal65), 8) : sub_0000000140A6A010((Object_140A6A010*)(&tLocal66));
    *(Object_140CDC510_18*)(&tLocal21_0) = *(Object_140CDC510_18*)pLocal64;
    if (!*(int*)&pArg7)
    {
        if (!sub_0000000140C664A0(pArg2, pArg9, &tLocal63, &nArg4, (void*)1, 0))
        {
            Object_140CDC510_53 tLocal67;
            return sub_0000000140D406C0((Object_140D406C0_2*)sub_0000000140D043E0(&tLocal67, &pArg1, &pArg2, &nArg3, &nArg4, &pArg5, &pArg7));
        }
    }
    else
    {
        if (*(int*)&pArg7 == 1)
        {
            if (!ITEMMODE_MoveItems((UNIT*)pArg8, 0, (D2ItemSpotStrc*)pArg9, 0, &nArg4, 0, 1, 0))
            {
                Object_140CDC510_54 tLocal68;
                return sub_0000000140D44960((Object_140D44960_2*)sub_0000000140D04AE0(&tLocal68, &pArg1, &pArg2, &nArg3, &nArg4, &pArg5, &pArg7));
            }
            if (!ITEMMODE_EquipCursorItem(pArg2, &tLocal63, &nArg4, (void*)1, 0))
            {
                Object_140CDC510_55 tLocal69;
                tLocal69.n00 = (unsigned char)ITEMMODE_EquipCursorItem(pArg8, pArg9, &nArg4, (void*)1, 0);
                if (false)
                {
                    sub_0000000140BBFFF0(&tLocal69);
                }
#line 4757 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
                D2_ASSERT_TEXT(tLocal69.n00, "success");
                Object_140CDC510_56 tLocal70;
                return sub_0000000140D5C340((Object_140D5C340_2*)sub_0000000140D07680(&tLocal70, &pArg1, &pArg2, &nArg3, &nArg4, &pArg5, &pArg7));
            }
        }
    }
    Object_140CDC510_57 tLocal71;
    Object_140CDC510_58 tLocal72;
    sub_0000000140CFC710(&tLocal71, sub_0000000140CFE860(&tLocal72, &pArg7, &pArg2, &tLocal63, &pArg9, &nArg4, &pArg8));
    if (!sub_0000000140C664A0(pArg2, tLocal5, tLocal7, aLocal27, (void*)nLocal3, 0))
    {
        Object_140CDC510_59 tLocal73;
        tLocal1_n08 = sub_0000000140D261F0((Object_140D261F0_2*)sub_0000000140D013B0(&tLocal73, &pArg1, &pArg2, &nArg3, &nArg4, &pArg5));
        sub_0000000140D0B630((Object_140D0B630*)(&tLocal71));
        return tLocal1_n08;
    }
    Object_140CDC510_60 tLocal74;
    Object_140CDC510_61 tLocal75;
    sub_0000000140CFCA10(&tLocal74, sub_0000000140D027A0(&tLocal75, &pArg2, tLocal7, tLocal5, aLocal27, &nLocal3));
    if (!ITEMMODE_MoveItems((UNIT*)pArg2, (D2ItemSpotStrc*)(tLocal7), (D2ItemSpotStrc*)(tLocal6), (int*)aLocal27, (int*)aLocal40, nLocal3, tLocal4_n00, 0))
    {
        Object_140CDC510_62 tLocal76;
        tLocal2_n08 = sub_0000000140D2C8B0((Object_140D2C8B0_2*)sub_0000000140D01F20(&tLocal76, &pArg1, &pArg2, &nArg3, &nArg4, &pArg5));
        sub_0000000140D0B930((Object_140D0B930*)(&tLocal74));
        sub_0000000140D0B630((Object_140D0B630*)(&tLocal71));
        return tLocal2_n08;
    }
    Object_140CDC510_63 tLocal77;
    Object_140CDC510_64 tLocal78;
    sub_0000000140CFC6D0(&tLocal77, sub_0000000140CFE7F0(&tLocal78, &pArg2, tLocal6, aLocal40, &tLocal4_n00));
    if (nArg3 != -1 && *(int*)&pArg7 != 3)
    {
        Object_140CDC510_65_tLocal79_8 tLocal79_8;
        void* tLocal79_p00;
        tLocal79_p00 = (void*)(long long)((nArg4 != -1) + 1);
        Pair_140CDC510 tLocal80;
        sub_0000000140A6A060((Object_140A6A060*)(&tLocal80), 8);
        sub_0000000140A6A010((Object_140A6A010*)(&tLocal80.a10));
        Pair_140CDC510 tLocal82;
        sub_0000000140A6A010((Object_140A6A010*)(&tLocal82));
        sub_0000000140A6A060((Object_140A6A060*)(&tLocal82.a10), 8);
        tLocal79_8.n08 = nArg3;
        tLocal79_8.n0C = nArg4;
        if (!sub_0000000140C664A0(pArg2, &tLocal80, &tLocal82, &tLocal79_8.n08, tLocal79_p00, 0))
        {
            Object_140CDC510_70 tLocal84;
            tLocal2_n0C = sub_0000000140D24400((Object_140D24400_2*)sub_0000000140D00F60(&tLocal84, &pArg1, &pArg2, &nArg3, &nArg4, &tLocal79_p00));
            sub_0000000140D0B5F0(&tLocal77);
            sub_0000000140D0B930((Object_140D0B930*)(&tLocal74));
            sub_0000000140D0B630((Object_140D0B630*)(&tLocal71));
            return tLocal2_n0C;
        }
        Object_140CDC510_71 tLocal85;
        Object_140CDC510_72 tLocal86;
        sub_0000000140CFCC50(&tLocal85, sub_0000000140D07710(&tLocal86, &pArg2, &tLocal82, &tLocal80, &tLocal79_8.n08, &tLocal79_p00));
        if (*(int*)&pArg7 == 2 || *(int*)&pArg7 == 1)
        {
            if (!INVENTORYGetHandItem((Object_140A6D450*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x12CD)))
            {
                Object_140CDC510_73 tLocal87;
                tLocal2_n10 = sub_0000000140D139E0((Object_140D139E0_2*)sub_0000000140CFF200(&tLocal87, &pArg1, &pArg2, &nArg3, &nArg4, &pArg5, &pArg7));
                sub_0000000140D0BB70(&tLocal85);
                sub_0000000140D0B5F0(&tLocal77);
                sub_0000000140D0B930((Object_140D0B930*)(&tLocal74));
                sub_0000000140D0B630((Object_140D0B630*)(&tLocal71));
                return tLocal2_n10;
            }
            if (!ITEMMODE_MoveItems((UNIT*)pArg2, 0, (D2ItemSpotStrc*)(&tLocal63), 0, &nArg3, 0, 1, 0))
            {
                Object_140CDC510_74 tLocal88;
                tLocal2_n14 = sub_0000000140D489E0((Object_140D489E0_2*)sub_0000000140D05460(&tLocal88, &pArg1, &pArg2, &nArg3, &nArg4, &pArg5, &pArg7));
                sub_0000000140D0BB70(&tLocal85);
                sub_0000000140D0B5F0(&tLocal77);
                sub_0000000140D0B930((Object_140D0B930*)(&tLocal74));
                sub_0000000140D0B630((Object_140D0B630*)(&tLocal71));
                return tLocal2_n14;
            }
            if (!ITEMMODE_EquipCursorItem(pArg8, pArg10, &nArg3, (void*)1, 0))
            {
                unsigned char tLocal89_n00;
                tLocal89_n00 = (unsigned char)ITEMMODE_EquipCursorItem(pArg2, &tLocal63, &nArg3, (void*)1, 0);
                if (false)
                {
                    sub_0000000140BBFFF0(&tLocal89_n00);
                }
#line 4822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
                D2_ASSERT_TEXT(tLocal89_n00, "success");
                Object_140CDC510_76 tLocal90;
                tLocal2_n18 = sub_0000000140D3CD80((Object_140D3CD80_2*)sub_0000000140D03D80(&tLocal90, &pArg1, &pArg2, &nArg3, &nArg4, &pArg5, &pArg7));
                sub_0000000140D0BB70(&tLocal85);
                sub_0000000140D0B5F0(&tLocal77);
                sub_0000000140D0B930((Object_140D0B930*)(&tLocal74));
                sub_0000000140D0B630((Object_140D0B630*)(&tLocal71));
                return tLocal2_n18;
            }
        }
        sub_0000000140D75720(&tLocal85);
        sub_0000000140D0BB70(&tLocal85);
    }
    else
    {
        if (*(int*)&pArg7 == 3 && !sub_0000000140C664A0(pArg2, &tLocal21_0, &tLocal63, &nArg3, (void*)1, 0))
        {
            Object_140CDC510_77 tLocal91;
            tLocal2_n40 = sub_0000000140D536E0((Object_140D536E0_2*)sub_0000000140D066B0(&tLocal91, &pArg1, &pArg2, &nArg3, &nArg4, &pArg5, &pArg7));
            sub_0000000140D0B5F0(&tLocal77);
            sub_0000000140D0B930((Object_140D0B930*)(&tLocal74));
            sub_0000000140D0B630((Object_140D0B630*)(&tLocal71));
            return tLocal2_n40;
        }
        Object_140CDC510_79 tLocal93;
        Object_140CDC510_78 tLocal92;
        sub_0000000140CFCF50(&tLocal92, sub_0000000140D0A0E0(&tLocal93, &pArg7, &pArg2, &tLocal63, &tLocal21_0, &nArg3));
        Object_140CDC510_80 tLocal94;
        sub_0000000140A6A010((Object_140A6A010*)(&tLocal94));
        tLocal2_n20 = *(int*)&pArg7 == 3 ? nArg3 : nArg4;
        if (!ITEMMODE_MoveItems((UNIT*)pArg2, 0, (D2ItemSpotStrc*)(&tLocal94), 0, &tLocal2_n20, 0, 1, 0))
        {
            Object_140CDC510_81 tLocal95;
            tLocal2_n24 = sub_0000000140D12040((Object_140D12040_2*)sub_0000000140CFEF40(&tLocal95, &pArg1, &pArg2, &nArg3, &nArg4));
            sub_0000000140D0BE70(&tLocal92);
            sub_0000000140D0B5F0(&tLocal77);
            sub_0000000140D0B930((Object_140D0B930*)(&tLocal74));
            sub_0000000140D0B630((Object_140D0B630*)(&tLocal71));
            return tLocal2_n24;
        }
        sub_0000000140D758A0(&tLocal92);
        sub_0000000140D0BE70(&tLocal92);
    }
    sub_0000000140D75460(&tLocal77);
    sub_0000000140D75600((Object_140D75600*)(&tLocal74));
    sub_0000000140D75480((Object_140D75480*)(&tLocal71));
    if (!*(int*)&pArg7 || *(int*)&pArg7 == 1)
    {
        ItemSetFlags(tLocal17_p00, 0x4000, 0);
        sub_0000000140A44100((UNIT*)tLocal17_p00, *(unsigned char*)((char*)pArg9 + 4));
        sub_0000000140DD98E0(pArg1, pArg2, tLocal17_p00, 32, 4, pArg9->n00, pArg9->n04, pArg9->n0C, pArg9->n08);
    }
    tLocal4_n10 = 0;
    for (; (unsigned long long)tLocal4_n10 < tLocal4_n00; ++tLocal4_n10)
    {
        void* pLocal96 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal40[tLocal4_n10]);
        if (tLocal6[tLocal4_n10].n00 == 2)
        {
            sub_0000000140A43F70((UNIT*)pLocal96, *(unsigned short*)&tLocal6[tLocal4_n10].n08);
            sub_0000000140DD98E0(pArg1, pArg2, pLocal96, 32, 0x800, tLocal6[tLocal4_n10].n00, tLocal6[tLocal4_n10].n04, tLocal6[tLocal4_n10].n0C, tLocal6[tLocal4_n10].n08);
            sub_0000000140A43F70((UNIT*)pLocal96, 0);
        }
        else
        {
            if (!tLocal6[tLocal4_n10].n00)
            {
                sub_0000000140A44100((UNIT*)pLocal96, *(unsigned char*)&tLocal6[tLocal4_n10].n04);
                sub_0000000140DD98E0(pArg1, pArg2, pLocal96, 32, 4, tLocal6[tLocal4_n10].n00, tLocal6[tLocal4_n10].n04, tLocal6[tLocal4_n10].n0C, tLocal6[tLocal4_n10].n08);
                sub_0000000140A44100((UNIT*)pLocal96, 0);
            }
        }
        ItemSetFlags(pLocal96, 0x4000, 0);
        sub_0000000140A43DE0((UNIT*)pLocal96, 255);
        sub_0000000140A3F3F0((UNIT*)pLocal96, 0);
        UNITS_ChangeAnimMode(pLocal96, 3);
        sub_00000001409F6C50((Object_1409F6C50*)pLocal96, 0);
        sub_00000001409F6DB0((Object_1409F6DB0*)pLocal96, 0);
        void* pLocal100;
        UNITS_GetCoords((Object_1409F7650*)pArg2, (Object_1409F7650_1*)(&pLocal100));
        void* pLocal101 = UnitGetRoom((UNIT*)pArg2);
        void* pLocal102 = pArg1;
        tLocal21_p38 = sub_0000000140C05420((D2GameStrc*)pLocal102, (ROOM*)pLocal101, (D2CoordStrc*)(&pLocal100), (D2CoordStrc*)(&tLocal21_30.n30), 1);
        if (tLocal21_p38)
        {
            sub_0000000140C099D0((Object_140C09890*)pArg1, pArg2, (Object_1409F84E0*)pLocal96, (ROOM*)tLocal21_p38, tLocal21_30.n30, tLocal21_30.n34);
        }
        else
        {
            ITEMS_RemoveFromAllPlayers(pArg1, pLocal96);
        }
    }
    long long nLocal103 = 0;
    for (; (unsigned long long)nLocal103 < nLocal3; ++nLocal103)
    {
        tLocal11_p08 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal27[nLocal103]);
        if (tLocal5[nLocal103].n00 == 2)
        {
            sub_0000000140A43F70((UNIT*)tLocal11_p08, *(unsigned short*)&tLocal5[nLocal103].n08);
            sub_0000000140DD98E0(pArg1, pArg2, tLocal11_p08, 32, 0x800, tLocal5[nLocal103].n00, tLocal5[nLocal103].n04, tLocal5[nLocal103].n0C, tLocal5[nLocal103].n08);
            sub_0000000140A43F70((UNIT*)tLocal11_p08, 0);
        }
        else
        {
            if (!tLocal5[nLocal103].n00)
            {
                sub_0000000140A44100((UNIT*)tLocal11_p08, *(unsigned char*)&tLocal5[nLocal103].n04);
                sub_0000000140DD98E0(pArg1, pArg2, tLocal11_p08, 32, 4, tLocal5[nLocal103].n00, tLocal5[nLocal103].n04, tLocal5[nLocal103].n0C, tLocal5[nLocal103].n08);
                sub_0000000140A44100((UNIT*)tLocal11_p08, 0);
            }
        }
        ItemSetFlags(tLocal11_p08, 0x4000, 0);
        sub_0000000140DD98E0(pArg1, pArg2, tLocal11_p08, 1, 2, tLocal7[nLocal103].n00, tLocal7[nLocal103].n04, tLocal7[nLocal103].n0C, tLocal7[nLocal103].n08);
    }
    if (nArg3 != -1 && *(int*)&pArg7 != 3)
    {
        ItemSetFlags(tLocal4_p08, 0x4000, 0);
        sub_0000000140A43F70((UNIT*)tLocal4_p08, 8);
        if (*(int*)&pArg7 == 2 || *(int*)&pArg7 == 1)
        {
            sub_0000000140DD98E0(pArg1, pArg2, tLocal4_p08, 160, 32, pArg10->n00, pArg10->n04, pArg10->n0C, pArg10->n08);
        }
        else
        {
            if (nArg4 != -1)
            {
                tLocal11_20.n20 = 8;
                tLocal11_20.n22 = 0;
                sub_0000000140DD98E0(pArg1, pArg2, tLocal4_p08, 129, 32, 4, 255, 8, tLocal11_20);
            }
            else
            {
                tLocal11_24.n20 = 8;
                tLocal11_24.n22 = 0;
                int nPacked = *(int*)&tLocal11_24;
                sub_0000000140DD98E0(pArg1, pArg2, tLocal4_p08, sub_0000000140A4B040(tLocal4_p08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1347) != 0, 16, 4, 255, 8, nPacked);
            }
        }
        sub_0000000140A43F70((UNIT*)tLocal4_p08, 0);
        if (nArg4 != -1)
        {
            ItemSetFlags(tLocal17_p00, 0x4000, 0);
            tLocal11_2C.n20 = 8;
            tLocal11_2C.n22 = 0;
            sub_0000000140DD98E0(pArg1, pArg2, tLocal17_p00, 65, 32, 1, 255, 8, tLocal11_2C);
        }
        if (*(int*)&pArg7 == 2 || *(int*)&pArg7 == 1)
        {
            sub_0000000140DD98E0(pArg1, pArg8, tLocal4_p08, 1, 2, pArg10->n00, pArg10->n04, pArg10->n0C, pArg10->n08);
        }
    }
    else
    {
        if (*(int*)&pArg7 == 4)
        {
            void* pLocal110 = pArg2;
            void* pLocal111 = UnitGetClient((UNIT*)pArg2);
            sub_0000000140C7D2F0(pLocal111, (UNIT*)pLocal110);
        }
        else
        {
            if (*(int*)&pArg7 == 3)
            {
                sub_0000000140DD98E0(pArg1, pArg2, tLocal4_p08, 32, 16, tLocal21_0.n00, tLocal21_0.n04, tLocal21_0.n0C, tLocal21_0.n08);
            }
        }
        void* pLocal112 = *(int*)&pArg7 == 3 ? tLocal4_p08 : tLocal17_p00;
        UNITS_ChangeAnimMode(pLocal112, 3);
        void* pLocal113;
        UNITS_GetCoords((Object_1409F7650*)pArg2, (Object_1409F7650_1*)(&pLocal113));
        void* pLocal114 = UnitGetRoom((UNIT*)pArg2);
        void* pLocal115 = pArg1;
        void* pLocal116 = sub_0000000140C05420((D2GameStrc*)pLocal115, (ROOM*)pLocal114, (D2CoordStrc*)(&pLocal113), (D2CoordStrc*)(&tLocal21_48.n48), 1);
        if (pLocal116)
        {
            sub_0000000140C099D0((Object_140C09890*)pArg1, pArg2, (Object_1409F84E0*)pLocal112, (ROOM*)pLocal116, tLocal21_48.n48, tLocal21_48.n4C);
        }
        else
        {
            ITEMS_RemoveFromAllPlayers(pArg1, pLocal112);
        }
    }
    sub_00000001409F8860((UNIT*)pArg2, 1);
    tLocal2_n2C = 0;
    sub_0000000140D0B5F0(&tLocal77);
    sub_0000000140D0B930((Object_140D0B930*)(&tLocal74));
    sub_0000000140D0B630((Object_140D0B630*)(&tLocal71));
    return tLocal2_n2C;
}
