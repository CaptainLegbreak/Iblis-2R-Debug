// iblis: std:c++17
#include <xmmintrin.h>

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LevelTranslationLayer;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_140A2A2E0;
struct Object_14106F770;
struct Object_1410A91D0;
struct Object_1410CA130;
struct Object_1410DABE0;
struct Object_1410F44F0;
struct Object_14110BD30;
struct Object_141119A70;
struct Object_14294F280_5;
struct Object_1410A1AE0;
struct Object_1410A1AE0_1;
struct Object_1410A1AE0_2;
struct Object_1410A1AE0_3;
struct Object_1410A1AE0_4;
struct Object_1410A1AE0_5;
struct Object_1410A1AE0_6;
struct Object_1410A1AE0_7;
struct Object_1410A1AE0_8;
struct Object_1410A1AE0_8;
struct Object_1410A1AE0_10;
struct Object_1410A1AE0_11;
struct Object_1410A1AE0_12;
struct Object_1410A1AE0_13;
struct Object_1410A1AE0_14;
struct Object_1410A1AE0_14;
struct Object_1410A1AE0_14;
struct Object_1410A1AE0_17;
struct Object_1410A1AE0_14;
struct Object_1410A1AE0_19;
struct Object_1410A1AE0_14;
struct Object_1410A1AE0_21;
struct Object_1410A1AE0_22;
struct Object_1410A1AE0_23;
struct Object_1410A1AE0_24;
struct Object_1410A1AE0_25;
struct Object_1410A1AE0_26;
struct Object_1410A1AE0_27;
struct Object_1410A1AE0_28;
struct Object_1410A1AE0_29;
struct Object_1410A1AE0_30;
struct Object_1410A1AE0_31;
struct Object_1410A1AE0_32;
struct Object_1410A1AE0_33;
struct Object_1410A1AE0_34;
struct Object_1410A1AE0_35;
struct Object_1410A1AE0_36;
struct Object_1410A1AE0_37;
struct Object_1410A1AE0_38;
struct Object_1410A1AE0_39;
struct Object_1410A1AE0_40;
struct Object_1410A1AE0_41;
struct Object_1410A1AE0_42;
struct Object_1410A1AE0_43;
struct Object_1410A1AE0_44;
struct Object_1410A1AE0_8;
struct Object_1410A1AE0_46;
struct Object_1410A1AE0_47;
struct Object_1410A1AE0_48;
struct Object_1410A1AE0_49;
struct Object_1410A1AE0_50;
struct Object_1410A1AE0_51;
struct Object_1410A1AE0_52;
struct Object_1410A1AE0_53;
struct Object_1410A1AE0_54;
struct Object_1410A1AE0_55;
struct Object_1410A1AE0_56;
struct Object_1410A1AE0_8;
struct Object_1410A1AE0_8;
struct Object_1410A1AE0
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x3F];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x1B83];
    unsigned char n1E34;                // 0x1E34
    char _unk0x1E35[0x3];
    unsigned char n1E38;                // 0x1E38
    char _unk0x1E39[0x3];
    unsigned char n1E3C;                // 0x1E3C
    char _unk0x1E3D[0x3];
    unsigned char n1E40;                // 0x1E40
    char _unk0x1E41[0x347];
    unsigned char n2188;                // 0x2188
    unsigned char n2189;                // 0x2189
    unsigned char n218A;                // 0x218A
    unsigned char n218B;                // 0x218B
};
struct Object_1410A1AE0_1
{
};
struct Object_1410A1AE0_2
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_1410A1AE0_3
{
    void* _unk0x00[3];
};
struct Object_1410A1AE0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A1AE0_5
{
    void* p00;                          // 0x00
};
struct Object_1410A1AE0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A1AE0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1410A1AE0_8
{
    Object_1410A1AE0_46* p00;           // 0x00
    Object_1410A1AE0_48* p08;           // 0x08
};
struct Object_1410A1AE0_10
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1410A1AE0_11
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1410A1AE0_12
{
    int n00;                            // 0x00
};
struct Object_1410A1AE0_13
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1410A1AE0_14
{
    float x, y, z;
};
struct Object_1410A1AE0_17
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1410A1AE0_19
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1410A1AE0_21
{
    Object_1410A1AE0_14 tMin;           // 0x00
    Object_1410A1AE0_14 tMax;           // 0x0C
    Object_1410A1AE0_14 tColor;         // 0x18
};
struct Object_1410A1AE0_22
{
    void* _unk0x00[3];
};
struct Object_1410A1AE0_23
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A1AE0_24
{
    void* p00;                          // 0x00
};
struct Object_1410A1AE0_25
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A1AE0_26
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_1410A1AE0_27
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x7];
};
struct Object_1410A1AE0_28
{
    void* _unk0x00[3];
};
struct Object_1410A1AE0_29
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1410A1AE0_30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1410A1AE0_31
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};
struct Object_1410A1AE0_32
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_1410A1AE0_33
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1410A1AE0_34
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1410A1AE0_35
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x170];
    void* p1C0;                         // 0x1C0
};
struct Object_1410A1AE0_36
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1410A1AE0_37
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x7];
    unsigned __int64 nC0;                          // 0xC0
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x27];
};
struct Object_1410A1AE0_38
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A1AE0_39
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_1410A1AE0_40
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x7];
    unsigned __int64 nC0;                          // 0xC0
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x27];
};
struct Object_1410A1AE0_41
{
    void* _unk0x00[3];
};
struct Object_1410A1AE0_42
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A1AE0_43
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A1AE0_44
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1410A1AE0_46
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};
struct Object_1410A1AE0_47
{
    void* p00;                          // 0x00
};
struct Object_1410A1AE0_48
{
    unsigned char n00;                  // 0x00
};
struct Object_1410A1AE0_49
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1410A1AE0_50
{
    void* _unk0x00[2];
};
struct Object_1410A1AE0_51
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_1410A1AE0_52
{
    char _unk0x00[0x7C];
    int n7C;                            // 0x7C
    char _unk0x80[0x18];
    void* p98;                          // 0x98
};
struct Object_1410A1AE0_53
{
    void* p00;                          // 0x00
    Object_1410A1AE0_52* p08;           // 0x08
    char _unk0x10[0x18];
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
};
struct Object_1410A1AE0_54
{
    char _unk0x00[0x1C0];
    void* p1C0;                         // 0x1C0
};
struct Object_1410A1AE0_55
{
    char _unk0x00[0x18];
    Object_1410A1AE0_54* p18;           // 0x18
};
struct Object_1410A1AE0_56
{
    void* _unk0x00[2];
};

struct Object_141473AC0
{
    ~Object_141473AC0();   // 0x000000014110ACA0
    void* _unk0x00[1];
};
struct Shared_1405830D0
{
    ~Shared_1405830D0();   // 0x0000000141066B60
    void* _unk0x00[1];
};
extern int g_00000001499FA42C;   // 0x00000001499FA42C
extern void* g_00000001499FA430[];   // 0x00000001499FA430
extern void* g_000000014AA4C160;   // 0x000000014AA4C160
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C168;   // 0x000000014AA4C168
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C2F0;   // 0x000000014AA4C2F0
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C2F8;   // 0x000000014AA4C2F8
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C300;   // 0x000000014AA4C300
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C308;   // 0x000000014AA4C308
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C310;   // 0x000000014AA4C310
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C318;   // 0x000000014AA4C318
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C4B8;   // 0x000000014AA4C4B8
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C4C0;   // 0x000000014AA4C4C0
extern void* g_000000014AA4C4C8;   // 0x000000014AA4C4C8
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C590;   // 0x000000014AA4C590
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C658;   // 0x000000014AA4C658
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C718;   // 0x000000014AA4C718
extern void* g_000000014AA4C720;   // 0x000000014AA4C720
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C748;   // 0x000000014AA4C748
extern void* g_000000014AA4C750;   // 0x000000014AA4C750
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C758;   // 0x000000014AA4C758
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C818;   // 0x000000014AA4C818
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C820;   // 0x000000014AA4C820
// iblis: differs the types here are placeholders, and the code is the same
extern void* g_000000014AA4C828;   // 0x000000014AA4C828
extern float g_000000014AA4C8E8;   // 0x000000014AA4C8E8
extern unsigned char g_000000014AA4C8EC;   // 0x000000014AA4C8EC
extern void* g_000000014AA4C8F0;   // 0x000000014AA4C8F0
extern int g_000000014AA4C8F4;   // 0x000000014AA4C8F4
extern float g_000000014AA4C8F8;   // 0x000000014AA4C8F8
extern unsigned char g_000000014ADD2878;   // 0x000000014ADD2878
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* UnitGetCenterRoom();   // 0x000000014039E720
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* Format(void*, void*, ...);   // 0x00000001404109E0
Object_1410A1AE0_14 sub_000000014046D230(__m128);   // 0x000000014046D230
// iblis: differs it hands back a struct
bool sub_00000001405D53E0(void*, void*);   // 0x00000001405D53E0
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001406DCC70(void*, int);   // 0x00000001406DCC70
void* sub_0000000140A2A2E0(Object_140A2A2E0*);   // 0x0000000140A2A2E0
void* sub_000000014106B400(void*);   // 0x000000014106B400
// iblis: differs the library's own name and prototype
void* sub_000000014106B420(void*);   // 0x000000014106B420
// iblis: differs the library's own name and prototype
void* sub_000000014106F540(void*);   // 0x000000014106F540
// iblis: differs the library's own name and prototype
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void sub_00000001410933E0(void*);   // 0x00000001410933E0
void sub_00000001410A91D0(LevelTranslationLayer*, Object_1410A91D0*);   // 0x00000001410A91D0
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
unsigned char sub_00000001410DABE0(Object_1410DABE0*, Object_1410DABE0*, void*);   // 0x00000001410DABE0
void* sub_00000001410DDB10(void*, void*);   // 0x00000001410DDB10
void* sub_00000001410DDB40(void*, void*);   // 0x00000001410DDB40
void sub_00000001410E2AA0(void*, void*);   // 0x00000001410E2AA0
void sub_00000001410F3340(void*, void*, unsigned char);   // 0x00000001410F3340
void sub_00000001410F3380(void*, void*, unsigned char);   // 0x00000001410F3380
void sub_00000001410F33C0(void*, void*, unsigned char);   // 0x00000001410F33C0
void sub_00000001410F3400(void*, void*, unsigned char);   // 0x00000001410F3400
void sub_00000001410F4390(void*, void*, void*, void*, unsigned char);   // 0x00000001410F4390
void sub_00000001410F4440(void*, void*, void*, void*, unsigned char);   // 0x00000001410F4440
void* sub_00000001410F44F0(void**, Object_1410F44F0*, Object_1410F44F0*, void*, unsigned char);   // 0x00000001410F44F0
// iblis: differs the caller passes 1 byte
void* sub_0000000141100E00(void*, void*);   // 0x0000000141100E00
void sub_0000000141105730(void*, void*);   // 0x0000000141105730
void sub_00000001411057F0(void*, void*);   // 0x00000001411057F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001411079E0(void*);   // 0x00000001411079E0
void sub_0000000141107B30(void*);   // 0x0000000141107B30
void sub_0000000141107D80(void*);   // 0x0000000141107D80
void sub_0000000141108EA0(void*, void*);   // 0x0000000141108EA0
void sub_000000014110AAD0(void*);   // 0x000000014110AAD0
void sub_000000014110B560(void*);   // 0x000000014110B560
void sub_000000014110B580(void*);   // 0x000000014110B580
void sub_000000014110B680(void*);   // 0x000000014110B680
void sub_000000014110BD30(Object_14110BD30*);   // 0x000000014110BD30
void* sub_0000000141119A70(Object_141119A70*);   // 0x0000000141119A70
namespace D2UnkOwner14078EEA0 { 
void* sub_0000000141119AF0(void*, void*);   // 0x0000000141119AF0
// iblis: differs the library's own name and prototype
}
void* sub_0000000141119D50();   // 0x0000000141119D50
void* sub_0000000141124700(void*);   // 0x0000000141124700
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001411247E0(void*);   // 0x00000001411247E0
void* sub_00000001411248C0(void*);   // 0x00000001411248C0
void* sub_0000000141124A30(void*);   // 0x0000000141124A30
void* sub_0000000141124A60(void*);   // 0x0000000141124A60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141124B20(void*);   // 0x0000000141124B20
void* sub_0000000141124B50(void*);   // 0x0000000141124B50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141124B80(void*);   // 0x0000000141124B80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141124BE0(void*);   // 0x0000000141124BE0
void* sub_00000001411281D0(void*);   // 0x00000001411281D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001411282C0(void*);   // 0x00000001411282C0
void* sub_00000001411283F0(void*);   // 0x00000001411283F0
void* sub_00000001411285A0(void*);   // 0x00000001411285A0
void* sub_00000001411285D0(void*);   // 0x00000001411285D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141128690(void*);   // 0x0000000141128690
void* sub_00000001411286C0(void*);   // 0x00000001411286C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141128720(void*);   // 0x0000000141128720
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141128780(void*);   // 0x0000000141128780
void* sub_0000000141129AB0(void*, void*);   // 0x0000000141129AB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141129C60(void*);   // 0x0000000141129C60
void sub_000000014112EEF0(void*, void*);   // 0x000000014112EEF0
void* sub_00000001411317D0(void*);   // 0x00000001411317D0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void sub_00000001416FD8A0();   // 0x00000001416FD8A0
void sub_00000001416FD8D0();   // 0x00000001416FD8D0
void WaitForAsyncVfxAttributesJob();   // 0x00000001416FD900
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
void sub_00000001419E48F0();   // 0x00000001419E48F0
float TextUnformatted(void*, void*);   // 0x000000014294E2A0
float Text(void*, ...);   // 0x000000014294E2D0
bool Button(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_0000000142951850(void*, void*, float, int, int, void*);   // 0x0000000142951850
// iblis: differs the caller passes 4 bytes
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
unsigned char sub_00000001429596E0(void*, int);   // 0x00000001429596E0
void sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959C00_CollapsingHeader(char const*, int);   // 0x0000000142959C00
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void* sub_0000000142996170(int);   // 0x0000000142996170
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
float sub_0000000142B5BE90();   // 0x0000000142B5BE90
void sub_0000000142B5BEA0(float);   // 0x0000000142B5BEA0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void WaitForAsyncTileTerrainJob();   // 0x0000000142D57A70
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_000000014378F040(void*);   // 0x000000014378F040

struct String_1410A1AE0
{
    void* _unk0x00;
    char _unk0x08[16];
    unsigned __int64 _unk0x18[2];
};
struct Text_1410A1AE0
{
    String_1410A1AE0 s;
    void* _unk0x28;
};

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001410A1AE0
bool sub_00000001410A1AE0(Object_1410A1AE0* pArg1)
{
    if (sub_0000000142959C00_CollapsingHeader("Level Translation", 0))
    {
        sub_000000014294F280((void*)"Enable Coarse Culling", (Object_14294F280_5*)(&pArg1->n218B));
        TextUnformatted((void*)"Model Visibility", 0);
        sub_00000001429968F0(16.0f);
        Object_1410A1AE0_1 tLocal2 = {};
        unsigned short nLocal1;
        sub_00000001410E2AA0(&nLocal1, &tLocal2);
        sub_000000014294F280((void*)"Recalculate Every Frame", (Object_14294F280_5*)(&g_000000014ADD2878));
        float fLocal3 = sub_0000000142B5BE90();
        if (sub_0000000142952520((void*)"Radius", &fLocal3, 10.0f, 1000.0f, (void*)"%.3f", 1.0f))
        {
            pArg1->n1E3C = 1;
            sub_0000000142B5BEA0(fLocal3);
        }
        pArg1->n1E3C = sub_0000000142952520((void*)"Elastic Range", &pArg1->n1E40, 1.0f, 1000.0f, (void*)"%.3f", 1.0f) || pArg1->n1E3C ? 1 : 0;
        sub_000000014110AAD0(&nLocal1);
        sub_0000000142952520((void*)"Max Bounds Height", &pArg1->n1E38, 0.0f, 50.0f, (void*)"%.2f", 1.0f);
        sub_0000000142952520((void*)"Transparent Wall Alpha", &((Object_1410A1AE0_2*)sub_0000000141119D50())->n2C, 0.0f, 1.0f, (void*)"%.2f", 1.0f);
        if (sub_00000001429596E0((void*)"Debug Draw", 0))
        {
            sub_000000014294F280((void*)"Draw Sim Remap Raycasts", (Object_14294F280_5*)(&pArg1->n2188));
            sub_000000014294F280((void*)"Draw Wall Raycasts", (Object_14294F280_5*)(&pArg1->n2189));
            sub_000000014294F280((void*)"Draw Preset Bounding Boxes", (Object_14294F280_5*)(&pArg1->n218A));
            bool nLocal4 = 0;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Translated Rooms", g_000000014AA4C2F0) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Adjacent Rooms", g_000000014AA4C310) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Far Rooms", g_000000014AA4C4B8) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Room Frustum Bounds", g_000000014AA4C820) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Player Tile", g_000000014AA4C308) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Outdoor Clusters", g_000000014AA4C160) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Collision", g_000000014AA4C168) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Unit Paths", g_000000014AA4C748) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Floor Tiles", g_000000014AA4C720) || nLocal4;
            if (sub_00000001419E3D30(g_000000014AA4C720))
            {
                sub_00000001429968F0(16.0f);
                nLocal4 = sub_00000001405D53E0((void*)"Draw Floor Tile Labels", g_000000014AA4C2F8) || nLocal4;
                nLocal4 = sub_00000001405D53E0((void*)"Draw Tile Preset Coords", g_000000014AA4C658) || nLocal4;
                sub_00000001429969A0(0.0f);
            }
            nLocal4 = sub_00000001405D53E0((void*)"Draw Cluster Labels", g_000000014AA4C4C8) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Overlapping Tiles", g_000000014AA4C818) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Floor Tile Masks", g_000000014AA4C828) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Wall Tile Masks", g_000000014AA4C718) || nLocal4;
            if (sub_00000001419E3D30(g_000000014AA4C718))
            {
                sub_00000001429968F0(16.0f);
                nLocal4 = sub_00000001405D53E0((void*)"Draw All Wall Tile Masks", g_000000014AA4C4C0) || nLocal4;
                sub_00000001429969A0(0.0f);
            }
            nLocal4 = sub_00000001405D53E0((void*)"Draw Biome Tile Overrides", g_000000014AA4C590) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw VFX World Bounds", g_000000014AA4C300) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw VFX Local Bounds", g_000000014AA4C318) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Model Activation Bounds", g_000000014AA4C758) || nLocal4;
            nLocal4 = sub_00000001405D53E0((void*)"Draw Activation Radius", g_000000014AA4C750) || nLocal4;
            if (nLocal4)
            {
                sub_00000001419E48F0();
            }
            if (pArg1->n218A)
            {
                Object_1410A1AE0_3 tLocal5;
                sub_00000001411079E0(&tLocal5);
                Object_1410A1AE0_4 tLocal7 = {};
                unsigned char nLocal6 = tLocal7.n00;
                unsigned char nLocal8 = nLocal6;
                unsigned char nLocal9 = nLocal8;
                void* pLocal11;
                void* pLocal10 = ((Object_1410A1AE0_5*)sub_00000001410DDB10(&pLocal11, &tLocal5))->p00;
                void* pLocal12 = pLocal10;
                void* pLocal13 = pLocal12;
                void* pLocal14 = sub_00000001411285D0(&pArg1->n290);
                void* pLocal15 = sub_0000000141124A60(&pArg1->n290);
                void* pLocal16;
                sub_00000001410F4390(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
                Object_1410A1AE0_6 tLocal18 = {};
                unsigned char nLocal17 = tLocal18.n00;
                unsigned char nLocal19 = nLocal17;
                void* pLocal20 = sub_00000001411281D0(&tLocal5);
                void* pLocal21 = sub_0000000141124700(&tLocal5);
                sub_00000001410F3340(pLocal21, pLocal20, nLocal19);
                void* pLocal22 = &tLocal5;
                Object_1410A1AE0_7* pLocal23 = (Object_1410A1AE0_7*)sub_0000000141124700(pLocal22);
                void* pLocal24 = sub_00000001411281D0(pLocal22);
                for (; pLocal23 != pLocal24; pLocal23 = (Object_1410A1AE0_7*)(&pLocal23->n10))
                {
                    Object_1410A1AE0_8 tLocal25;
                    tLocal25 = *(Object_1410A1AE0_8*)pLocal23;
                    void* pLocal26 = tLocal25.p08;
                    Object_1410A1AE0_10* pLocal27 = (Object_1410A1AE0_10*)sub_0000000141124B50(pLocal26);
                    void* pLocal28 = sub_00000001411286C0(pLocal26);
                    for (; pLocal27 != pLocal28; pLocal27 = (Object_1410A1AE0_10*)(&pLocal27->n40))
                    {
                        Object_1410A1AE0_11 tLocal29;
                        sub_00000001411057F0(&tLocal29, pLocal27);
                        Object_1410A1AE0_21 tLocal39;
                        if (pArg1->n218B)
                        {
                            void* pLocal30 = sub_00000001416F73F0(EntitySystem::GetInstance());
                            if (sub_00000001406DCC70(pLocal30, ((Object_1410A1AE0_12*)sub_0000000141129C60(sub_00000001406806C0(sub_000000014106B420(&tLocal29.n10))))->n00))
                            {
                                Object_1410A1AE0_14 tColor;
                                tColor = {1.0f, 0.0f, 0.0f};
                                tLocal39.tColor = tColor;
                            }
                            else
                            {
                                Object_1410A1AE0_14 tColor;
                                tColor = {0.0f, 1.0f, 0.0f};
                                tLocal39.tColor = tColor;
                            }
                        }
                        else
                        {
                            Object_1410A1AE0_14 tColor;
                            tColor = {0.5f, 1.0f, 0.0f};
                            tLocal39.tColor = tColor;
                        }
                        tLocal39.tMin = sub_000000014046D230(tLocal29.n20);
                        tLocal39.tMax = sub_000000014046D230(tLocal29.n30);
                        void* pLocal41 = sub_0000000142B78350();
                        sub_00000001410CA130((Object_1410CA130*)pLocal41, g_000000014826EF50, &tLocal39, 0);
                        sub_00000001410933E0(&tLocal29);
                    }
                }
                sub_000000014110B560(&tLocal5);
            }
            sub_0000000142959A60();
        }
        if (sub_0000000142959C00_CollapsingHeader("Room Activations", 32))
        {
            sub_0000000142952790((void*)"Room Prefetch Distance", &pArg1->n1E34, 0, 10, (void*)"%d");
        }
        if (sub_0000000142959C00_CollapsingHeader("Loaded Definitions", 32))
        {
            Object_1410A1AE0_22 tLocal42;
            sub_0000000141107B30(&tLocal42);
            Object_1410A1AE0_23 tLocal44 = {};
            unsigned char nLocal43 = tLocal44.n00;
            unsigned char nLocal45 = nLocal43;
            unsigned char nLocal46 = nLocal45;
            void* pLocal48;
            void* pLocal47 = ((Object_1410A1AE0_24*)sub_00000001410DDB40(&pLocal48, &tLocal42))->p00;
            void* pLocal49 = pLocal47;
            void* pLocal50 = pLocal49;
            void* pLocal51 = sub_0000000141128780(&pArg1->n250);
            void* pLocal52 = sub_0000000141124BE0(&pArg1->n250);
            void* pLocal53;
            sub_00000001410F44F0(&pLocal53, (Object_1410F44F0*)pLocal52, (Object_1410F44F0*)pLocal51, pLocal50, nLocal46);
            Object_1410A1AE0_25 tLocal55 = {};
            unsigned char nLocal54 = tLocal55.n00;
            unsigned char nLocal56 = nLocal54;
            void* pLocal57 = sub_00000001411282C0(&tLocal42);
            void* pLocal58 = sub_00000001411247E0(&tLocal42);
            sub_00000001410F33C0(pLocal58, pLocal57, nLocal56);
            void* pLocal59 = &tLocal42;
            Object_1410A1AE0_26* pLocal60 = (Object_1410A1AE0_26*)sub_00000001411247E0(pLocal59);
            void* pLocal61 = sub_00000001411282C0(pLocal59);
            for (; pLocal60 != pLocal61; pLocal60 = (Object_1410A1AE0_26*)(&pLocal60->nC0))
            {
                Object_1410A1AE0_27 tLocal62;
                sub_0000000141105730(&tLocal62, pLocal60);
                Text((void*)"%s\t%s", tLocal62.nB8 ? (void*)"Y" : (void*)"-", c_str(&tLocal62));
                ((Object_141473AC0*)(&tLocal62))->Object_141473AC0::~Object_141473AC0();
            }
            sub_000000014110B580(&tLocal42);
        }
        if (sub_0000000142959C00_CollapsingHeader("Loaded Special Tile Definitions", 32))
        {
            Object_1410A1AE0_28 tLocal63;
            sub_0000000141107D80(&tLocal63);
            void* pLocal64 = &pArg1->n250;
            Object_1410A1AE0_29* pLocal65 = (Object_1410A1AE0_29*)sub_0000000141124BE0(pLocal64);
            void* pLocal66 = sub_0000000141128780(pLocal64);
            for (; pLocal65 != pLocal66; pLocal65 = (Object_1410A1AE0_29*)(&pLocal65->n18))
            {
                Object_1410A1AE0_30* pLocal67 = (Object_1410A1AE0_30*)pLocal65;
                void* pLocal68 = sub_0000000141119A70((Object_141119A70*)sub_000000014106B400(&pLocal67->n08));
                Object_1410A1AE0_31* pLocal69 = (Object_1410A1AE0_31*)sub_0000000141124B20(pLocal68);
                void* pLocal70 = sub_0000000141128690(pLocal68);
                for (; pLocal69 != pLocal70; pLocal69 = (Object_1410A1AE0_31*)(&pLocal69->nD8))
                {
                    Object_1410A1AE0_32* pLocal71 = (Object_1410A1AE0_32*)pLocal69;
                    void* pLocal72 = &pLocal71->nB8;
                    Object_1410A1AE0_33* pLocal73 = (Object_1410A1AE0_33*)sub_0000000141124A30(pLocal72);
                    void* pLocal74 = sub_00000001411285A0(pLocal72);
                    for (; pLocal73 != pLocal74; pLocal73 = (Object_1410A1AE0_33*)(&pLocal73->n18))
                    {
                        Object_1410A1AE0_36* pLocal75 = (Object_1410A1AE0_36*)pLocal73;
                        void* pLocal76 = &pArg1->n2B0;
                        Object_1410A1AE0_34* pLocal77 = (Object_1410A1AE0_34*)sub_0000000141129AB0(pLocal76, &pLocal67->n00);
                        if (pLocal77 != sub_0000000141128720(&pArg1->n2B0))
                        {
                            Object_1410A1AE0_35* pLocal78 = (Object_1410A1AE0_35*)pLocal77->p08;
                            if (pLocal78->p48)
                            {
                                unsigned char nLocal80;
                                void* pLocal79 = Allocator_143E5C680(&nLocal80);
                                void* pLocal81 = sub_0000000140A2A2E0((Object_140A2A2E0*)pLocal78);
                                String_1410A1AE0 tText82;
                                String_143E5C680(&tText82, pLocal81, (unsigned long long)pLocal79);
                                unsigned char nLocal84;
                                void* pLocal83 = Allocator_143E5C680(&nLocal84);
                                void* pLocal85 = sub_000000014106F540(sub_000000014106B400(&pLocal75->n08));
                                Object_1410A1AE0_37 tLocal86;
                                sub_0000000140354F20(&tLocal86, pLocal85, pLocal83);
                                tLocal86.nB8 = (unsigned char)sub_000000014106F770((Object_14106F770*)sub_000000014106B400(&pLocal75->n08));
                                tLocal86.nC0 = (unsigned __int64)pLocal78->p1C0;
                                D2Value1414FAA90Strc(&tLocal86.nC8, &tText82);
                                sub_000000014112EEF0(&tLocal63, &tLocal86);
                                sub_000000014110BD30((Object_14110BD30*)(&tLocal86));
                                FreeBuffer(*(Buffer*)(&tText82));
                            }
                        }
                    }
                }
            }
            Object_1410A1AE0_38 tLocal88 = {};
            unsigned char nLocal87 = tLocal88.n00;
            unsigned char nLocal89 = nLocal87;
            void* pLocal90 = sub_00000001411283F0(&tLocal63);
            void* pLocal91 = sub_00000001411248C0(&tLocal63);
            sub_00000001410F3400(pLocal91, pLocal90, nLocal89);
            void* pLocal92 = &tLocal63;
            Object_1410A1AE0_39* pLocal93 = (Object_1410A1AE0_39*)sub_00000001411248C0(pLocal92);
            void* pLocal94 = sub_00000001411283F0(pLocal92);
            for (; pLocal93 != pLocal94; pLocal93 = (Object_1410A1AE0_39*)(&pLocal93->nF0))
            {
                Object_1410A1AE0_40 tLocal95;
                sub_0000000141108EA0(&tLocal95, pLocal93);
                Text((void*)"%s\t%s for room %s (%llu)", tLocal95.nB8 ? (void*)"Y" : (void*)"-", c_str(&tLocal95), c_str(&tLocal95.nC8), tLocal95.nC0);
                sub_000000014110BD30((Object_14110BD30*)(&tLocal95));
            }
            sub_000000014110B680(&tLocal63);
        }
        if (sub_0000000142959C00_CollapsingHeader("Levels", 0))
        {
            sub_00000001429968F0(16.0f);
            Object_1410A1AE0_41 tLocal96;
            sub_00000001411079E0(&tLocal96);
            Object_1410A1AE0_42 tLocal98 = {};
            unsigned char nLocal97 = tLocal98.n00;
            unsigned char nLocal99 = nLocal97;
            unsigned char nLocal100 = nLocal99;
            void* pLocal102;
            void* pLocal101 = ((Object_1410A1AE0_5*)sub_00000001410DDB10(&pLocal102, &tLocal96))->p00;
            void* pLocal103 = pLocal101;
            void* pLocal104 = pLocal103;
            void* pLocal105 = sub_00000001411285D0(&pArg1->n290);
            void* pLocal106 = sub_0000000141124A60(&pArg1->n290);
            void* pLocal107;
            sub_00000001410F4440(&pLocal107, pLocal106, pLocal105, pLocal104, nLocal100);
            Object_1410A1AE0_43 tLocal109 = {};
            unsigned char nLocal108 = tLocal109.n00;
            unsigned char nLocal110 = nLocal108;
            void* pLocal111 = sub_00000001411281D0(&tLocal96);
            void* pLocal112 = sub_0000000141124700(&tLocal96);
            sub_00000001410F3380(pLocal112, pLocal111, nLocal110);
            void* pLocal113 = &tLocal96;
            Object_1410A1AE0_44* pLocal114 = (Object_1410A1AE0_44*)sub_0000000141124700(pLocal113);
            void* pLocal115 = sub_00000001411281D0(pLocal113);
            for (; pLocal114 != pLocal115; pLocal114 = (Object_1410A1AE0_44*)(&pLocal114->n10))
            {
                Object_1410A1AE0_8 tLocal116;
                tLocal116 = *(Object_1410A1AE0_8*)pLocal114;
                String_1410A1AE0 tText117;
                sub_000000014376CC50(&tText117, (void*)"%d##%p", tLocal116.p00->n1F8, tLocal116.p00);
                void* pLocal119;
                void* pLocal118 = ((Object_1410A1AE0_47*)sub_0000000141100E00(&pLocal119, &tLocal116))->p00;
                void* pLocal120 = pLocal118;
                void* pLocal121 = sub_0000000141128720(&pArg1->n2B0);
                void* pLocal122 = sub_0000000141124B80(&pArg1->n2B0);
                unsigned char nLocal123 = sub_00000001410DABE0((Object_1410DABE0*)pLocal122, (Object_1410DABE0*)pLocal121, pLocal120);
                if (sub_00000001411317D0(&tLocal116.p08->n00) > (void*)0 || nLocal123)
                {
                    if (sub_0000000142959C00_CollapsingHeader((char const*)c_str(&tText117), 32))
                    {
                        sub_00000001429968F0(16.0f);
                        Text((void*)"Presets");
                        sub_00000001429968F0(16.0f);
                        void* pLocal124 = tLocal116.p08;
                        Object_1410A1AE0_49* pLocal125 = (Object_1410A1AE0_49*)sub_0000000141124B50(pLocal124);
                        void* pLocal126 = sub_00000001411286C0(pLocal124);
                        for (; pLocal125 != pLocal126; pLocal125 = (Object_1410A1AE0_49*)(&pLocal125->n40))
                        {
                            struct { char _unk0x00[0x10]; char a10[0x30]; } tLocal127;
                            sub_00000001411057F0(&tLocal127, pLocal125);
                            void* pLocal128 = sub_000000014106B420(tLocal127.a10);
                            Object_1410A1AE0_50 tLocal129;
                            Text((void*)"%s", sub_000000014106F540(sub_000000014106B400(D2UnkOwner14078EEA0::sub_0000000141119AF0(pLocal128, &tLocal129))));
                            ((Shared_1405830D0*)(&tLocal129))->Shared_1405830D0::~Shared_1405830D0();
                            sub_00000001410933E0(&tLocal127);
                        }
                        sub_00000001429969A0(16.0f);
                        Text((void*)"Rooms");
                        sub_00000001429968F0(16.0f);
                        void* pLocal130 = &pArg1->n2B0;
                        Object_1410A1AE0_51* pLocal131 = (Object_1410A1AE0_51*)sub_0000000141124B80(pLocal130);
                        void* pLocal132 = sub_0000000141128720(pLocal130);
                        for (; pLocal131 != pLocal132; pLocal131 = (Object_1410A1AE0_51*)(&pLocal131->n2B0))
                        {
                            Object_1410A1AE0_53* pLocal133 = (Object_1410A1AE0_53*)pLocal131;
                            if (pLocal133->p08->p98 == tLocal116.p00)
                            {
                                void* pLocal134 = sub_000000014378F040(sub_0000000140A2A2E0((Object_140A2A2E0*)pLocal133->p08));
                                void* pLocal135 = (void*)((long long*)g_00000001499FA430)[pLocal133->p08->n7C];
                                void* pLocal136;
                                if (UnitGetCenterRoom() && pLocal133->p00 == ((Object_1410A1AE0_55*)UnitGetCenterRoom())->p18->p1C0)
                                {
                                    Object_1410A1AE0_56 tLocal137;
                                    pLocal136 = sub_00000001403D46C0((Object_1403D46C0*)(&tLocal137), 0.0f, 0.899999976f, 1.0f, 1.0f);
                                }
                                else
                                {
                                    Object_1410A1AE0_8 tLocal138;
                                    tLocal138 = *(Object_1410A1AE0_8*)sub_0000000142996170(0);
                                    pLocal136 = &tLocal138;
                                }
                                void* pLocal139 = pLocal136;
                                Object_1410A1AE0_8 tLocal140;
                                tLocal140 = *(Object_1410A1AE0_8*)pLocal139;
                                sub_0000000142995D60(0, &tLocal140);
                                Text((void*)"(%p) %s - [%s] @ %.1f", pLocal133->p08, pLocal135, pLocal134, (double)pLocal133->f38);
                                Text((void*)"   L %0.1f, U %0.1f, R %0.1f, D %0.1f", (double)pLocal133->f28, (double)pLocal133->f2C, (double)pLocal133->f30, (double)pLocal133->f34);
                                void* pLocal142;
                                void* pLocal141 = sub_00000001403D4670((Object_1403D4670*)(&pLocal142), 0.0f, 0.0f);
                                String_1410A1AE0 tText144;
                                void* pLocal143 = c_str(sub_000000014376CC50(&tText144, (void*)"Re-place##%p", pLocal133->p00));
                                unsigned char nLocal145 = (unsigned char)Button(pLocal143, pLocal141);
                                FreeBuffer(*(Buffer*)(&tText144));
                                sub_0000000142995E00(1);
                                if (nLocal145)
                                {
                                    sub_00000001416FD8A0();
                                    sub_00000001416FD8D0();
                                    WaitForAsyncVfxAttributesJob();
                                    WaitForAsyncTileTerrainJob();
                                    sub_00000001410A91D0((LevelTranslationLayer*)pArg1, (Object_1410A91D0*)pLocal133->p08);
                                    break;
                                }
                            }
                        }
                        sub_00000001429969A0(16.0f);
                        sub_00000001429969A0(16.0f);
                    }
                }
                else
                {
                    Format(&tText117, (void*)"%d - no associated rooms loaded##%p", tLocal116.p00->n1F8, tLocal116.p00);
                    sub_0000000142959C00_CollapsingHeader((char const*)c_str(&tText117), 0);
                }
                FreeBuffer(*(Buffer*)(&tText117));
            }
            sub_00000001429969A0(16.0f);
            sub_000000014110B560(&tLocal96);
        }
        if (sub_0000000142959C00_CollapsingHeader("Terrain", 0))
        {
            Text((void*)"Height Tile Offset: (%d, %d)", *(int*)&g_000000014AA4C8F0, g_000000014AA4C8F4);
            sub_0000000142951850((void*)"Height Tile Offset Mode", &g_00000001499FA42C, 1.0f, 0, 2, (void*)"%d");
            if (g_000000014AA4C8EC)
            {
                sub_0000000142952520((void*)"Terrain Height", &g_000000014AA4C8F8, -128.0f, 128.0f, (void*)"%.3f", 1.0f);
            }
            else
            {
                Text((void*)"Terrain Height: %f", (double)g_000000014AA4C8E8);
            }
            sub_0000000142996790(0.0f, -1.0f);
            return sub_000000014294F280((void*)"Override", (Object_14294F280_5*)(&g_000000014AA4C8EC));
        }
    }
}
