// Source/D2Client/UI/SkillDesc.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 136 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <stdarg.h>
#include <new>
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Client/UIPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Class_1403BD260;
struct D2DifficultyLevelsTxt;
struct D2InventoryStrc;
struct D2UnitStrc;
struct LootFilterString;
struct Object_140384160_in485D0;
struct Object_140384160_in4A110;
struct Object_140384160_SKILLDESC_AppendScaledRange;
struct Object_14038C1A0;
struct Object_1408485D0;
struct Object_1408485D0_1;
struct Object_1408485D0_2;
struct Object_140848EA0;
struct Object_140848EA0_1;
struct Object_140848EA0_3;
struct Object_140848EA0_4;
struct Object_140849740;
struct Object_140849740_1;
struct Object_140849AB0;
struct Object_140849AB0_2;
struct Object_140849AB0_3;
struct Object_140849F70;
struct Object_14084A110;
struct Object_14084A110_1;
struct Object_14084A110_2;
struct Object_14084A110_3;
struct Object_14084A580;
struct Object_14084A5E0;
struct Object_14084A5E0_10;
struct Object_14084A5E0_11;
struct Object_14084A5E0_12;
struct Object_14084A5E0_13;
struct Object_14084A5E0_14;
struct Object_14084A5E0_15;
struct Object_14084A5E0_16;
struct Object_14084A5E0_17;
struct Object_14084A5E0_18;
struct Object_14084A5E0_1;
struct Object_14084A5E0_3;
struct Object_14084A5E0_4;
struct Object_14084A5E0_5;
struct Object_14084A5E0_6;
struct Object_14084A5E0_7;
struct Object_14084A5E0_8;
struct Object_14084A5E0_9;
struct Object_14084D660;
struct Object_14084D6C0;
struct Object_14084D720;
struct Object_14084DD60;
struct Object_14084E960;
struct Object_14084EB10;
struct Object_14084ECB0;
struct Object_14084EE90;
struct Object_14084EEF0;
struct Object_14084EEF0_1;
struct Object_14084EFC0;
struct Object_14084EFC0_1;
struct Object_14084F080;
struct Object_14084F1E0;
struct Object_14084F1E0_1;
struct Object_14084F2B0;
struct Object_14084F2B0_1;
struct Object_14084F370;
struct Object_14084F370_1;
struct Object_14084F450;
struct Object_14084F450_1;
struct Object_14084F450_2;
struct Object_14084F450_3;
struct Object_14084F680;
struct Object_14084F680_1;
struct Object_14084F760;
struct Object_14084F760_1;
struct Object_14084F8B0;
struct Object_14084F8B0_1;
struct Object_14084F9E0;
struct Object_14084F9E0_1;
struct Object_14084F9E0_2;
struct Object_14084FB30;
struct Object_14084FB30_1;
struct Object_14084FC30;
struct Object_14084FC30_1;
struct Object_14084FD70;
struct Object_14084FD70_1;
struct Object_14084FD70_2;
struct Object_14084FF70;
struct Object_14084FF70_1;
struct Object_1408500B0;
struct Object_1408500B0_1;
struct Object_1408500B0_2;
struct Object_140850AA0;
struct Object_140850AA0_1;
struct Object_140850AA0_2;
struct Object_140850AA0_3;
struct Object_140851630;
struct Object_140852560;
struct Object_140852560_1;
struct Object_140852560_2;
struct Object_140852890;
struct Object_140852890_1;
struct Object_140852890_2;
struct Object_140852890_3;
struct Object_140852C30_1;
struct Object_140852C30_2;
struct Object_140853010_1;
struct Object_140853260_1;
struct Object_1408534B0;
struct Object_1408534B0_1;
struct Object_140853860;
struct Object_140853860_1;
struct Object_140853F30;
struct Object_140854370;
struct Object_140854370_2;
struct Object_140854510;
struct Object_140854510_1;
struct Object_140854640;
struct Object_140854640_2;
struct Object_140854640_3;
struct Object_140854640_4;
struct Object_140854640_5;
struct Object_140854640_6;
struct Object_1408548D0;
struct Object_140854C00;
struct Object_140854CE0;
struct Object_140854CE0_1;
struct Object_140854F20;
struct Object_140854F20_1;
struct Object_140855270;
struct Object_140855270_1;
struct Object_140855270_2;
struct Object_140855270_3;
struct Object_1408554A0;
struct Object_1408554A0_1;
struct Object_1408554A0_2;
struct Object_1408554A0_3;
struct Object_1408554A0_4;
struct Object_1408554A0_5;
struct Object_1408554A0_6;
struct Object_1408554A0_7;
struct Object_1408558F0;
struct Object_1408558F0_1;
struct Object_1408558F0_2;
struct Object_140855B50;
struct Object_140855B50_1;
struct Object_140855D80;
struct Object_140856110;
struct Object_140856110_1;
struct Object_140856110_2;
struct Object_140856790;
struct Object_140856790_1;
struct Object_140856A00;
struct Object_140856BA0;
struct Object_140856BA0_1;
struct Object_140856BA0_2;
struct Object_140856E70;
struct Object_140856E70_1;
struct Object_140856E70_2;
struct Object_140857340;
struct Object_140857340_1;
struct Object_140857340_2;
struct Object_140857340_3;
struct Object_140857340_4;
struct Object_1408576D0;
struct Object_1408576D0_1;
struct Object_1408576D0_2;
struct Object_1408576D0_3;
struct Object_1408576D0_4;
struct Object_140857A50;
struct Object_140857A50_1;
struct Object_140857A50_2;
struct Object_140857D80;
struct Object_140857D80_1;
struct Object_140857D80_2;
struct Object_140857F40;
struct Object_1408581F0;
struct Object_140858420;
struct Object_140858920;
struct Object_140858920_1;
struct Object_140858920_2;
struct Object_140858920_3;
struct Object_140858920_4;
struct Object_140858920_5;
struct Object_140858B10;
struct Object_140858B10_1;
struct Object_140858B10_2;
struct Object_140858B10_3;
struct Object_140858B10_4;
struct Object_140858B10_5;
struct Object_140858D10;
struct Object_140858F10;
struct Object_140858F10_1;
struct Object_140858F10_2;
struct Object_140859030;
struct Object_140859030_1;
struct Object_140859030_2;
struct Object_140859030_3;
struct Object_140859030_4;
struct Object_140859030_5;
struct Object_140859220;
struct Object_140859220_1;
struct Object_140859220_2;
struct Object_140859220_3;
struct Object_140859410;
struct Object_140859410_1;
struct Object_1408594D0;
struct Object_1408594D0_1;
struct Object_1408594D0_2;
struct Object_1408597A0;
struct Object_1408597A0_2;
struct Object_1408597A0_3;
struct Object_140859960;
struct Object_140859B80;
struct Object_140859B80_1;
struct Object_140859B80_2;
struct Object_140859B80_3;
struct Object_140859FB0_1;
struct Object_14085A120;
struct Object_14085A120_10;
struct Object_14085A120_1;
struct Object_14085A120_2;
struct Object_14085A120_3;
struct Object_14085A120_4;
struct Object_14085A120_5;
struct Object_14085A120_6;
struct Object_14085A120_7;
struct Object_14085A120_8;
struct Object_14085A120_9;
struct Object_14085A630_1;
struct Object_14085A630_2;
struct Object_14085A630_3;
struct Object_14085F2F0;
struct Object_14085F5B0;
struct Object_14085F5B0_1;
struct Object_14085F5B0_2;
struct Object_14085FAF0;
struct Object_1408E0D90;
struct Object_1409D5AE0;
struct Object_1409F3E10;
struct Object_140A6CA10;
struct Registry_1409A3300;
struct sub_0000000140384160_Arg;

enum class Byte : unsigned char {};

typedef void (*Fn_01499897D8)(bool,void*,void*,void*,int,void*,void*,void*,void*);
typedef void (*Fn_140849F70)(bool, void*, void*, void*, int, void*, void*, void*, void*);
typedef void (*Fn_140851D60)(bool, void*, void*, void*, void*, int, int, void*, int, void*);
struct Buffer
{
    char _unk0x00[0x28];
};
struct Class_1403BD260
{
    bool operator==(void*);   // 0x00000001403BD260
    void* _unk0x00[1];
};
struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x18];
    int dwAiCurseDivisor;                   // 0x18
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_140384160_in485D0
{
    Object_140384160_in485D0(void*);   // 0x0000000140384160
    Object_140384160_in485D0(const Object_140384160_in485D0&);
    void* _unk0x00[2];
};
struct Object_140384160_in4A110
{
    Object_140384160_in4A110(void*);   // 0x0000000140384160
    Object_140384160_in4A110(const Object_140384160_in4A110&);
    int _unk0x00[3];
};
struct Object_140384160_SKILLDESC_AppendScaledRange
{
    Object_140384160_SKILLDESC_AppendScaledRange(void*);   // 0x0000000140384160
    Object_140384160_SKILLDESC_AppendScaledRange(const Object_140384160_SKILLDESC_AppendScaledRange&);
    short _unk0x00[5];
};
struct Object_1408485D0
{
    void* _unk0x00[256];
};
struct Object_1408485D0_1
{
    long long _unk0x00[256];
};
struct Object_1408485D0_2
{
    void* _unk0x00[128];
};
struct Object_140848EA0
{
    void* _unk0x00[256];
};
struct Object_140848EA0_1
{
    long long _unk0x00[256];
};
struct Object_140848EA0_3
{
    void* _unk0x00[32];
};
struct Object_140848EA0_4
{
    void* _unk0x00[128];
};
struct Object_140849740
{
    void* _unk0x00[256];
};
struct Object_140849740_1
{
    long long _unk0x00[256];
};
struct Object_140849AB0
{
    void* _unk0x00[256];
};
struct Object_140849AB0_2
{
    void* _unk0x00[256];
};
struct Object_140849AB0_3
{
    long long _unk0x00[256];
};
struct Object_140849F70
{
    char _unk0x00[0x12];
    unsigned short n12;                     // 0x12
};
struct Object_14084A110
{
    char _unk0x00[0x38];
};
struct Object_14084A110_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3];
    unsigned char nB4;                  // 0xB4
};
struct Object_14084A110_2
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
};
struct Object_14084A110_3
{
    long long _unk0x00[26];
};
struct Object_14084A580
{
    char _unk0x00[0x8];
    unsigned short an08[1];                 // 0x08
};
struct Object_14084A5E0
{
    char _unk0x00[0x38];
    unsigned short a38[3];
    unsigned char a3E[18];
    unsigned short a50[18];
    unsigned short a74[18];
    int a98[18];
    int aE0[1];
};
struct Object_14084A5E0_1
{
    ~Object_14084A5E0_1();   // 0x0000000140335510
    // iblis: differs a destructor
    long long _unk0x00[5];
};
struct Object_14084A5E0_10
{
    long long _unk0x00[128];
};
struct Object_14084A5E0_11
{
    long long _unk0x00[128];
};
struct Object_14084A5E0_12
{
    long long _unk0x00[26];
};
struct Object_14084A5E0_13
{
    long long _unk0x00[4];
};
struct Object_14084A5E0_14
{
    long long _unk0x00[4];
};
struct Object_14084A5E0_15
{
    long long _unk0x00[26];
};
struct Object_14084A5E0_16
{
    long long _unk0x00[26];
};
struct Object_14084A5E0_17
{
    long long _unk0x00[26];
};
struct Object_14084A5E0_18
{
    long long _unk0x00[26];
};
struct Object_14084A5E0_3
{
    long long _unk0x00[128];
};
struct Object_14084A5E0_4
{
    char _unk0x00[0xBC];
    unsigned int nBC;                   // 0xBC
};
struct Object_14084A5E0_5
{
    long long _unk0x00[128];
};
struct Object_14084A5E0_6
{
    char _unk0x00[0x5C];
    int a5C[1];
};
struct Object_14084A5E0_7
{
    char _unk0x00[0xBC];
    unsigned int nBC;                   // 0xBC
};
struct Object_14084A5E0_8
{
    char _unk0x00[0x3A];
    unsigned short a3A[65];
    unsigned int nBC;                   // 0xBC
};
struct Object_14084A5E0_9
{
    long long _unk0x00[4];
};
struct Object_14084D660
{
    char _unk0x00[0x8];
    unsigned short an08[1];                 // 0x08
};
struct Object_14084D6C0
{
    char _unk0x00[0x8];
    unsigned short a08[1];
};
struct Object_14084D720
{
    char _unk0x00[0x8];
    unsigned short a08[1];
};
struct Object_14084DD60
{
    char _unk0x00[0x1C];
    unsigned char an1C[1];                  // 0x1C
    char _unk0x1D[0x3];
    int an20[1];                            // 0x20
    char _unk0x24[0x8];
    int an2C[1];                            // 0x2C
};
struct Object_14084E960
{
    char _unk0x00[0x20];
};
struct Object_14084EB10
{
    char _unk0x00[0x20];
};
struct Object_14084ECB0
{
    long long _unk0x00[4];
};
struct Object_14084EE90
{
    void* _unk0x00[3];
};
struct Object_14084EEF0
{
    char _unk0x00[0x100];
};
struct Object_14084EEF0_1
{
    char _unk0x00[0x18];
};
struct Object_14084EFC0
{
    char _unk0x00[0x20];
};
struct Object_14084EFC0_1
{
    char _unk0x00[0x10];
};
struct Object_14084F080
{
    long long _unk0x00[4];
};
struct Object_14084F1E0
{
    char _unk0x00[0x20];
};
struct Object_14084F1E0_1
{
    char _unk0x00[0x10];
};
struct Object_14084F2B0
{
    char _unk0x00[0x20];
};
struct Object_14084F2B0_1
{
    char _unk0x00[0x10];
};
struct Object_14084F370
{
    char _unk0x00[0x20];
};
struct Object_14084F370_1
{
    char _unk0x00[0x10];
};
struct Object_14084F450
{
    char _unk0x00[0x100];
};
struct Object_14084F450_1
{
    char _unk0x00[0x100];
};
struct Object_14084F450_2
{
    char sz00[256];
};
struct Object_14084F450_3
{
    char _unk0x00[0x18];
};
struct Object_14084F680
{
    char _unk0x00[0x20];
};
struct Object_14084F680_1
{
    char _unk0x00[0x10];
};
struct Object_14084F760
{
    char _unk0x00[0x20];
};
struct Object_14084F760_1
{
    char _unk0x00[0x10];
};
struct Object_14084F8B0
{
    char _unk0x00[0x20];
};
struct Object_14084F8B0_1
{
    char _unk0x00[0x10];
};
struct Object_14084F9E0
{
    char _unk0x00[0x20];
};
struct Object_14084F9E0_1
{
    char _unk0x00[0x10];
};
struct Object_14084F9E0_2
{
    char _unk0x00[0x10];
};
struct Object_14084FB30
{
    char _unk0x00[0x20];
};
struct Object_14084FB30_1
{
    char _unk0x00[0x10];
};
struct Object_14084FC30
{
    char _unk0x00[0x20];
};
struct Object_14084FC30_1
{
    char _unk0x00[0x10];
};
struct Object_14084FD70
{
    char _unk0x00[0x800];
};
struct Object_14084FD70_1
{
    char _unk0x00[0x800];
};
struct Object_14084FD70_2
{
    void* _unk0x00[2];
};
struct Object_14084FF70
{
    char _unk0x00[0x20];
};
struct Object_14084FF70_1
{
    char _unk0x00[0x10];
};
struct Object_1408500B0
{
    char _unk0x00[0x20];
};
struct Object_1408500B0_1
{
    char _unk0x00[0x10];
};
struct Object_1408500B0_2
{
    char _unk0x00[0x10];
};
struct Object_140850AA0
{
    int _unk0x00[3];
};
struct Object_140850AA0_1
{
    int n00;                            // 0x00
};
struct Object_140850AA0_2
{
    int n00;                            // 0x00
};
struct Object_140850AA0_3
{
    int n00;                            // 0x00
};
struct Object_140851630
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    unsigned char an24[1];                  // 0x24
};
struct Object_140852560
{
    char _unk0x00[0x20];
};
struct Object_140852560_1
{
    char _unk0x00[0x20];
};
struct Object_140852560_2
{
    char _unk0x00[0x20];
};
struct Object_140852890
{
    short n00;                              // 0x00
    char _unk0x02[0x24B];
    unsigned char n24D;                     // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};
struct Object_140852890_1
{
    char _unk0x00[0x20];
};
struct Object_140852890_2
{
    char _unk0x00[0x20];
};
struct Object_140852890_3
{
    char _unk0x00[0x20];
};
struct Object_140852C30_1
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
};
struct Object_140852C30_2
{
    char _unk0x00[0x20];
};
struct Object_140853010_1
{
    char _unk0x00[0x14];
    int a14[1];
};
struct Object_140853260_1
{
    char _unk0x00[0x14];
    int a14[1];
};
struct Object_1408534B0
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
};
struct Object_1408534B0_1
{
    char _unk0x00[0x20];
};
struct Object_140853860
{
    char _unk0x00[0x24C];
    unsigned char n24C;                     // 0x24C
    char _unk0x24D[0x3];
    int n250;                               // 0x250
};
struct Object_140853860_1
{
    char _unk0x00[0x20];
};
struct Object_140853F30
{
    char _unk0x00[0x20];
};
struct Object_140854370
{
    int n00;                            // 0x00
};
struct Object_140854370_2
{
    long long _unk0x00[4];
};
struct Object_140854510
{
    int n00;                            // 0x00
};
struct Object_140854510_1
{
    long long _unk0x00[4];
};
struct Object_140854640
{
    int n00;                            // 0x00
};
struct Object_140854640_2
{
    int n00;                            // 0x00
};
struct Object_140854640_3
{
    void* _unk0x00[4];
};
struct Object_140854640_4
{
    void* _unk0x00[4];
};
struct Object_140854640_5
{
    void* _unk0x00[4];
};
struct Object_140854640_6
{
    long long _unk0x00[4];
};
struct Object_1408548D0
{
    short n00;                              // 0x00
    char _unk0x02[0x24B];
    unsigned char n24D;                     // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};
struct Object_140854C00
{
    char _unk0x00[0x20];
};
struct Object_140854CE0
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
};
struct Object_140854CE0_1
{
    char _unk0x00[0x20];
};
struct Object_140854F20
{
    short n00;                              // 0x00
    char _unk0x02[0x24B];
    unsigned char n24D;                     // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};
struct Object_140854F20_1
{
    char _unk0x00[0x20];
};
struct Object_140855270
{
    char _unk0x00[0x20];
};
struct Object_140855270_1
{
    char _unk0x00[0x20];
};
struct Object_140855270_2
{
    char _unk0x00[0x20];
};
struct Object_140855270_3
{
    char _unk0x00[0x20];
};
struct Object_1408554A0
{
    short n00;                          // 0x00
};
struct Object_1408554A0_1
{
    int n00;                            // 0x00
};
struct Object_1408554A0_2
{
    char _unk0x00[0x14];
    int a14[1];
};
struct Object_1408554A0_3
{
    int n00;                            // 0x00
};
struct Object_1408554A0_4
{
    void* _unk0x00[4];
};
struct Object_1408554A0_5
{
    void* _unk0x00[4];
};
struct Object_1408554A0_6
{
    void* _unk0x00[4];
};
struct Object_1408554A0_7
{
    long long _unk0x00[4];
};
struct Object_1408558F0
{
    short n00;                              // 0x00
    char _unk0x02[0x282];
    unsigned char n284;                     // 0x284
};
struct Object_1408558F0_1
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
};
struct Object_1408558F0_2
{
    char _unk0x00[0x20];
};
struct Object_140855B50
{
    short n00;                              // 0x00
    char _unk0x02[0x24A];
    unsigned char n24C;                     // 0x24C
    unsigned char n24D;                     // 0x24D
    char _unk0x24E[0x2];
    int n250;                               // 0x250
    int n254;                               // 0x254
    char _unk0x258[0x2C];
    unsigned char n284;                     // 0x284
};
struct Object_140855B50_1
{
    char _unk0x00[0x20];
};
struct Object_140855D80
{
    char _unk0x00[0x20];
};
struct Object_140856110
{
    short n00;                          // 0x00
    char _unk0x02[0x18E];
    int a190[47];
    char _unk0x24C[0x1];
    unsigned char n24D;                 // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                 // 0x284
};
struct Object_140856110_1
{
    int n00;                            // 0x00
};
struct Object_140856110_2
{
    long long _unk0x00[4];
};
struct Object_140856790
{
    char _unk0x00[0x20];
};
struct Object_140856790_1
{
    char _unk0x00[0x20];
};
struct Object_140856A00
{
    char _unk0x00[0x20];
};
struct Object_140856BA0
{
    short n00;                          // 0x00
};
struct Object_140856BA0_1
{
    int n00;                            // 0x00
};
struct Object_140856BA0_2
{
    long long _unk0x00[4];
};
struct Object_140856E70
{
    short n00;                          // 0x00
    char _unk0x02[0x18E];
    int a190[61];
    unsigned char n284;                 // 0x284
};
struct Object_140856E70_1
{
    int n00;                            // 0x00
};
struct Object_140856E70_2
{
    long long _unk0x00[4];
};
struct Object_140857340
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
};
struct Object_140857340_1
{
    char _unk0x00[0x20];
};
struct Object_140857340_2
{
    char _unk0x00[0x20];
};
struct Object_140857340_3
{
    char _unk0x00[0x20];
};
struct Object_140857340_4
{
    char _unk0x00[0x20];
};
struct Object_1408576D0
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
    char _unk0x18[0x20];
    short an38[1];                          // 0x38
};
struct Object_1408576D0_1
{
    char _unk0x00[0x20];
};
struct Object_1408576D0_2
{
    char _unk0x00[0x20];
};
struct Object_1408576D0_3
{
    char _unk0x00[0x20];
};
struct Object_1408576D0_4
{
    char _unk0x00[0x20];
};
struct Object_140857A50
{
    short n00;                              // 0x00
    char _unk0x02[0x24B];
    unsigned char n24D;                     // 0x24D
};
struct Object_140857A50_1
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
};
struct Object_140857A50_2
{
    char _unk0x00[0x20];
};
struct Object_140857D80
{
    char _unk0x00[0xFC];
    short anFC[1];                          // 0xFC
};
struct Object_140857D80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x30];
};
struct Object_140857D80_2
{
    char _unk0x00[0x100];
};
struct Object_140857F40
{
    char _unk0x00[0x20];
};
struct Object_1408581F0
{
    char _unk0x00[0x20];
};
struct Object_140858420
{
    char _unk0x00[0x20];
};
struct Object_140858920
{
    char _unk0x00[0x20];
};
struct Object_140858920_1
{
    char _unk0x00[0x10];
};
struct Object_140858920_2
{
    char _unk0x00[0x10];
};
struct Object_140858920_3
{
    char _unk0x00[0x10];
};
struct Object_140858920_4
{
    char _unk0x00[0x10];
};
struct Object_140858920_5
{
    char _unk0x00[0x10];
};
struct Object_140858B10
{
    char _unk0x00[0x20];
};
struct Object_140858B10_1
{
    char _unk0x00[0x10];
};
struct Object_140858B10_2
{
    char _unk0x00[0x10];
};
struct Object_140858B10_3
{
    char _unk0x00[0x10];
};
struct Object_140858B10_4
{
    char _unk0x00[0x10];
};
struct Object_140858B10_5
{
    char _unk0x00[0x10];
};
struct Object_140858D10
{
    char _unk0x00[0x20];
};
struct Object_140858F10
{
    void* _unk0x00[2];
};
struct Object_140858F10_1
{
    void* _unk0x00[2];
};
struct Object_140858F10_2
{
    void* _unk0x00[3];
};
struct Object_140859030
{
    char _unk0x00[0x20];
};
struct Object_140859030_1
{
    char _unk0x00[0x10];
};
struct Object_140859030_2
{
    char _unk0x00[0x10];
};
struct Object_140859030_3
{
    char _unk0x00[0x10];
};
struct Object_140859030_4
{
    char _unk0x00[0x10];
};
struct Object_140859030_5
{
    char _unk0x00[0x10];
};
struct Object_140859220
{
    char _unk0x00[0x100];
};
struct Object_140859220_1
{
    char sz00[256];
};
struct Object_140859220_2
{
    char _unk0x00[0xD0];
};
struct Object_140859220_3
{
    char _unk0x00[0x10];
};
struct Object_140859410
{
    char _unk0x00[0x100];
};
struct Object_140859410_1
{
    char _unk0x00[0x18];
};
struct Object_1408594D0
{
    char _unk0x00[0x74];
    unsigned short a74[10];
    int a88[12];
    char _unk0xB8[0x2];
    unsigned short aBA[15];
    int aD8[14];
    short n110;                         // 0x110
};
struct Object_1408594D0_1
{
    char _unk0x00[0xFC];
    unsigned short aFC[1];
};
struct Object_1408594D0_2
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x1C];
};
struct Object_1408597A0
{
    char _unk0x00[0xFC];
    short anFC[1];                          // 0xFC
};
struct Object_1408597A0_2
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x1C];
};
struct Object_1408597A0_3
{
    char _unk0x00[0x100];
};
struct Object_140859960
{
    void* _unk0x00[3];
};
struct Object_140859B80
{
    char _unk0x00[0x74];
    unsigned short a74[10];
    int a88[12];
    char _unk0xB8[0x2];
    unsigned short aBA[15];
    int aD8[14];
    short n110;                         // 0x110
};
struct Object_140859B80_1
{
    char _unk0x00[0xFC];
    unsigned short aFC[1];
};
struct Object_140859B80_2
{
    void* _unk0x00[2];
    int _unk0x10;
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
    void* _unk0x20[3];
};
struct Object_140859B80_3
{
    long long _unk0x00[32];
};
struct Object_140859FB0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14085A120
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    char _unk0x12[0x2];
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};
struct Object_14085A120_1
{
    char _unk0x00[0x18];
};
struct Object_14085A120_10
{
    char _unk0x00[0x10];
};
struct Object_14085A120_2
{
    char _unk0x00[0x18];
};
struct Object_14085A120_3
{
    char _unk0x00[0x8];
    unsigned short an08[1];                 // 0x08
    char _unk0x0A[0xA];
    int an14[1];                            // 0x14
    char _unk0x18[0x10];
    int an28[1];                            // 0x28
};
struct Object_14085A120_4
{
    char _unk0x00[0x10];
};
struct Object_14085A120_5
{
    char _unk0x00[0x100];
};
struct Object_14085A120_6
{
    char _unk0x00[0x10];
};
struct Object_14085A120_7
{
    char _unk0x00[0xD0];
};
struct Object_14085A120_8
{
    char _unk0x00[0x10];
};
struct Object_14085A120_9
{
    char _unk0x00[0x20];
};
struct Object_14085A630_1
{
    void* _unk0x00[2];
    unsigned short n10;                 // 0x10
    unsigned short _unk0x12;
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
};
struct Object_14085A630_2
{
    long long _unk0x00[2];
};
struct Object_14085A630_3
{
    void* _unk0x00[2];
};
struct Object_14085F2F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14085F5B0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_14085F5B0_1
{
    void* _unk0x00[3];
};
struct Object_14085F5B0_2
{
    void* _unk0x00[3];
};
struct Object_14085FAF0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};

extern char g_0000000145C99971[];   // 0x0000000145C99971
extern char g_0000000145C99972[];   // 0x0000000145C99972
extern char g_0000000145C99973[];   // 0x0000000145C99973
extern char g_0000000145C99974[];   // 0x0000000145C99974
extern char g_0000000145C99975[];   // 0x0000000145C99975
extern char g_0000000145C99976[];   // 0x0000000145C99976
extern char g_0000000145C99977[];   // 0x0000000145C99977
extern Fn_140849F70 g_00000001499897D8[];   // 0x00000001499897D8
// iblis: differs this file reads it as another type
extern char g_00000001499896F0[];   // 0x00000001499896F0
extern char g_0000000145C999C3[];   // 0x0000000145C999C3
extern char g_0000000145C99A17[];   // 0x0000000145C99A17
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000145C9C418[];   // 0x0000000145C9C418
extern Object_140850AA0 g_0000000145C9C3D8[];   // 0x0000000145C9C3D8
extern unsigned char g_0000000149E8E9D4;   // 0x0000000149E8E9D4


int sub_00000001404C72F0(char (&szTo)[1024], const char* szFormat, ...);   // 0x00000001404C72F0
// iblis: differs the caller's types
void sub_00000001405117D0(UNIT*, void (*)(void*, void*, void*), void*, int, unsigned char);   // 0x00000001405117D0
int sub_000000014085F530(char (&szTo)[200], const char* szFormat, ...);   // 0x000000014085F530
// iblis: differs the caller's types

static int sub_000000014084D660(unsigned char nArg1, int nArg2);
static int sub_000000014084D6C0(unsigned char nArg1, int nArg2);
static int sub_000000014084D720(unsigned char nArg1, int nArg2);
static int sub_000000014084D780(unsigned char nArg1, int nArg2);
static void SKILLDESC_ApplyFireMasteryBonus(D2SkillsTxt* pArg1, int* pArg2, int* pArg3);
static void SKILLDESC_ApplyLightningMasteryBonus(D2SkillsTxt* pArg1, int* pArg2, int* pArg3);
static int SKILLDESC_GetETypeDamageStr(int nIndex);
static int SKILLDESC_GetETypeColor(int nEType);
static int SKILLDESC_SumProgressiveBonus();
static void SKILLDESC_AddProgressiveDamage(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4);
static void SKILLDESC_GetElemDamage(unsigned char nArg1, void* pArg2, D2SkillsTxt* pArg3, int nArg4, int* pArg5, int* pArg6, int* pArg7);
static void sub_000000014084E3B0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int* pArg7, int* pArg8, int* pArg9);
static int sub_000000014084E5C0(void* pArg1, int nArg2, unsigned char nArg3);
static int SKILLDESC_FormatSignedDecimal(void* pArg1, int nArg2, int nArg3, unsigned char nArg4);
static int SKILLDESC_FormatIntOrDecimal(void* pArg1, int nArg2, int nArg3, unsigned char nArg4);
static void SKILLDESC_FormatDamageRange(void* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5);
static void SKILLDESC_FormatValueOrRange(void* pText, int nMin, int nMax, unsigned char bPrefixSign);
static int SKILLDESC_FormatDecimalRange(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6);
static void sub_000000014084E960(void* pArg1, unsigned short nArg2, int nArg3, unsigned char nArg4);
static void sub_000000014084EAD0(void* pArg1, unsigned short nArg2, int nArg3);
static void SKILLDESC_AppendFrameRange(void* pArg1, unsigned short nArg2, int nArg3, int nArg4);
static void* SKILLDESC_AppendScaledRange(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, int nArg6);
static void* sub_000000014084EE90(void* pArg1, unsigned short nArg2);
static void sub_000000014084EEF0(void* pArg1, unsigned short nArg2, int nArg3);
static void sub_000000014084EFC0(void* pArg1, unsigned short nArg2, int nArg3, unsigned char nArg4);
static void* SKILLDESC_AppendScaledValue(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6);
static void SKILLDESC_AppendLabelDecimal(void* pArg1, unsigned short nArg2, int nArg3, int nArg4, unsigned char nArg5);
static void sub_000000014084F2B0(void* pArg1, unsigned short nArg2, int nArg3, unsigned char nArg4);
static void sub_000000014084F370(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, unsigned char nArg5);
static void sub_000000014084F450(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5);
static void sub_000000014084F680(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, unsigned char nArg5);
static void sub_000000014084F760(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6);
static void sub_000000014084F8B0(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6);
static void sub_000000014084F9E0(void* pArg1, unsigned short nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6);
static void sub_000000014084FB30(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, int nArg5, unsigned char nArg6);
static void sub_000000014084FC30(void* pArg1, unsigned short nArg2, int nArg3);
static void sub_000000014084FD70(void* pArg1, void* pArg2);
static void sub_000000014084FF70(void* pArg1, unsigned short nArg2, int nArg3);
static void SKILLDESC_AppendManaValue(void* pArg1, int nArg2);
static void SKILLDESC_AppendManaCost(void* pArg1, unsigned short nArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5, int nArg6);
static void sub_00000001408503A0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6);
static void SKILLDESC_GetWeaponDamage(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4, int nArg5, int nArg6, void* pArg7, int nArg8, UNIT* pArg9, unsigned char nArg10);
static void SKILLDESC_GetElementalDamage(void* pArg1, Object_140850AA0_1* pArg2, Object_140850AA0_2* pArg3, Object_140850AA0_3* pArg4, void*, void* pArg6);
static void SKILLDESC_AddElementalStatDamage(UNIT* pArg1, int* pArg2, int* pArg3, unsigned char nArg4);
static void SKILLDESC_GetAttackRatingValues(UNIT* pArg1, int* pArg2, int* pArg3, int nArg4, void* pArg5, void* pArg6);
static void SKILLDESC_AttackRatingCallback(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void*, void*, int nArg7, void* pArg8, void*, void* pArg10);
static void SKILLDESC_SkillDescAttackRatingMain(unsigned char nArg1, UNIT* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6, int* pArg7);
void PLRSKILLS_DescAttackRating(unsigned char nArg1, UNIT* pArg2, void* pArg3, Object_140851630* pArg4, int nArg5, int* pArg6, int* pArg7);
static void SKILLDESC_GetAttackRateValues(UNIT* pArg1, int* pArg2, int* pArg3, int nArg4, void* pArg5, void* pArg6);
static void* SKILLDESC_MergeOtherHandWeapon(UNIT* pArg1);
static void* SKILLDESC_MergeWeaponPair(UNIT* pArg1);
static bool SKILLDESC_EvaluateForEachWeapon(unsigned char nArg1, UNIT* pArg2, int* pArg3, int* pArg4, void* pArg5, int* pArg6, int* pArg7, void* pArg8, void* pArg9, Fn_140851D60 pArg10, int nArg11, int nArg12);
static bool SKILLDESC_AttackRatingForEachWeapon(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9);
void sub_0000000140852120(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9);
void SKILLDESC_DescAttackRate(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6, int* pArg7);
void sub_0000000140852280(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6, int* pArg7, int* pArg8, int* pArg9);
static void SKILLDESC_WeaponDamageCallback(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, void* pArg8, int nArg9, void* pArg10);
static void SKILLDESC_AddScaledWeaponDamage(unsigned char nArg1, void* pArg2, int* pArg3, int* pArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8);
static void sub_0000000140852560(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, int nArg7, int nArg8, LootFilterString* pArg9, LootFilterString* pArg10, int* pArg11, int* pArg12, unsigned char nArg13);
void sub_0000000140852890(unsigned char nArg1, void* pArg2, void* pArg3, Object_140852890* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9);
static void sub_0000000140852C30(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8);
void sub_0000000140853010(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9);
void sub_0000000140853260(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9);
void sub_00000001408534B0(unsigned char nArg1, void* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8, void* pArg9);
void SKILLDESC_DrawKickBaseDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_140853860* pArg4, void* pArg5, LootFilterString* pArg6, void* pArg7, int* pArg8);
static void SKILLDESC_ThrowDamageCallback(unsigned char nArg1, UNIT* pArg2, int* pArg3, int* pArg4, int* pArg5, int nArg6, void* pArg7, void* pArg8, void* pArg9, UNIT* pArg10);
void SKILLDESC_DrawWeaponStatDamage(unsigned char nArg1, UNIT* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8);
void SKILLDESC_DrawSkillDamage(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void*, Object_140854370* pArg8);
void SKILLDESC_DrawOtherHandDamage(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void*, void* pArg6, void*, Object_140854510* pArg8);
void SKILLDESC_DrawThrowAndElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, Object_140854640* pArg8, Object_140854640_2* pArg9);
static void SKILLDESC_DrawWeaponPhysElemDamage(unsigned char nArg1, Object_1408548D0* pArg2, int** pArg3, void* pArg4, int* pArg5, int* pArg6, void* pArg7, int nArg8);
void sub_0000000140854C00(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, void* pArg8);
void sub_0000000140854CE0(unsigned char nArg1, void* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, void* pArg8);
void SKILLDESC_DrawPhysWeaponElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_140854F20* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8);
void sub_0000000140855270(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9);
void sub_00000001408554A0(unsigned char nArg1, void* pArg2, void* pArg3, Object_1408554A0* pArg4, int nArg5, void* pArg6, void* pArg7, Object_1408554A0_1* pArg8, Object_1408554A0_3* pArg9);
void SKILLDESC_DrawSkillWeaponDamage(unsigned char nArg1, UNIT* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9);
void SKILLDESC_DrawElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_1408558F0* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8);
void SKILLDESC_DrawElementalDamageLine(unsigned char nArg1, void* pArg2, void* pArg3, Object_140855B50* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8);
void SKILLDESC_DrawThrowDamage(unsigned char nArg1, UNIT* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8);
void SKILLDESC_DrawMasteryWeaponDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_140856110* pArg4, int nArg5, void* pArg6, void*, Object_140856110_1* pArg8);
void SKILLDESC_DrawBoostedElemDamage(unsigned char nArg1, UNIT* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8);
void SKILLDESC_DrawWeaponDamageWithParam(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, LootFilterString* pArg6, void* pArg7, int* pArg8);
void SKILLDESC_DrawKickDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_140856BA0* pArg4, int nArg5, void* pArg6, void*, Object_140856BA0_1* pArg8);
void SKILLDESC_DrawKickDamagePercent(unsigned char nArg1, void* pArg2, void* pArg3, Object_140856E70* pArg4, int nArg5, void* pArg6, void*, Object_140856E70_1* pArg8);
void sub_0000000140857340(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9);
void sub_0000000140857610(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9);
void sub_00000001408576D0(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9);
void sub_0000000140857A50(unsigned char nArg1, void* pArg2, void* pArg3, Object_140857A50* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8);
static void SKILLDESC_AddSummonLife(unsigned char nArg1, void* pArg2, unsigned short nArg3, int nArg4, int nArg5, int nArg6);
static void SKILLDESC_AddElemRange(void* pArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5);
static void SKILLDESC_AddSkillElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6, unsigned short nArg7);
static void SKILLDESC_AddMissileElemDamage(unsigned char nArg1, UNIT* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, int nArg7, unsigned short nArg8);
static void SKILLDESC_AddPhysDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, int nArg7, int nArg8);
static void SKILLDESC_AddToHit(UNIT* hUnit, void* pText, int nSkill, void* pSkill, int nLevel);
static void SKILLDESC_AddElemRatePerSecond(void* pArg1, int nArg2, int nArg3, unsigned short nArg4);
static void SKILLDESC_AddMissileElemRate(unsigned char nArg1, UNIT* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6, int nArg7);
static void SKILLDESC_AddSkillElemRate(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6);
static void sub_0000000140858760(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6);
static void SKILLDESC_AddSkillElemRateByType(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6);
static void sub_0000000140858920(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6);
static void sub_0000000140858B10(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6, unsigned char nArg7);
static void sub_0000000140858D10(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6);
static void* sub_0000000140858F10(void* pArg1, unsigned short nArg2, unsigned short nArg3);
static void sub_0000000140859030(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6);
static void sub_0000000140859220(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5);
static void sub_0000000140859410(void* pArg1, unsigned short nArg2, int nArg3);
static void SKILLDESC_AddSummonDamage(void* pArg1, void* pArg2, int nArg3, Object_1408594D0* pArg4, int nArg5);
static void sub_00000001408597A0(UNIT* pArg1, void* pArg2, int nArg3, D2SkillsTxt* pArg4, unsigned short nArg5, int nArg6, int nArg7, int nArg8);
static void* SKILLDESC_AddNextLevelParam(unsigned char nArg1, void* pArg2, int nArg3, int nArg4);
static void SKILLDESC_AddAttackInfo(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6);
static void sub_0000000140859B80(void* pArg1, void* pArg2, int nArg3, Object_140859B80* pArg4, unsigned short nArg5, int nArg6);
static void* sub_0000000140859FB0(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4);
static void sub_000000014085A120(UNIT* pArg1, UNIT* pArg2, Object_14085A120* pArg3);
static void sub_000000014085A630(void* pArg1, void* pArg2, D2SkillsTxt* pArg3, unsigned short nArg4, unsigned short nArg5, unsigned char nArg6);
static unsigned char sub_000000014085A7D0(UNIT* pArg1);
static bool sub_000000014085A8D0(void* pArg1, int nArg2);

extern "C" unsigned long long strlen(const char*);

// 0x00000001408485D0
void* sub_00000001408485D0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg2)
    {
        unsigned char nLocal1;
        String_143E5C680(pArg1, (void const*)"", (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    void* pLocal3 = (void*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg3);
    if (!pLocal3)
    {
        unsigned char nLocal4;
        String_143E5C680(pArg1, g_0000000145C99971, (unsigned long long)Allocator_143E5C680(&nLocal4));
        return pArg1;
    }
    unsigned char nLocal5 = (unsigned char)sub_000000014085A8D0(pArg2, nArg3);
    Object_1408485D0 tLocal6;
    sub_000000014040D2D0(&tLocal6, StrGetStringById(0x109C));
    void* pLocal7 = sub_00000001409D4A50(pArg2, nArg3, -1);
    int nLocal8 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal7, 0, 0);
    int nLocal9 = nArg4 > 1 ? nArg4 : 1;
    bool nLocal10 = pLocal7 && nLocal8 >= DataTablesGetSkillMax(nLocal2, nArg3);
    unsigned char nLocal11 = 0;
    int nLocal12 = 17;
    for (; nLocal12 >= 11; --nLocal12)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal6, (D2SkillsTxt*)pLocal3, nArg3, nLocal9, nArg5, nLocal12, 0, 0))
        {
            nLocal11 = 1;
        }
    }
    if (nLocal11)
    {
        sub_000000014040D240(&tLocal6, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    }
    if (!nLocal10)
    {
        unsigned char nLocal13 = 0;
        int nLocal14 = 0;
        for (; nLocal14 < 6; ++nLocal14)
        {
            if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal6, (D2SkillsTxt*)pLocal3, nArg3, nArg4 + 1, nArg5, nLocal14, 0, 0))
            {
                nLocal13 = 1;
            }
        }
        if (nLocal13)
        {
            if (nArg4)
            {
                sub_000000014040D240(&tLocal6, StrGetStringById(0x109D));
            }
            else
            {
                sub_000000014040D240(&tLocal6, StrGetStringById(0x10AD));
            }
            sub_000000014040D240(&tLocal6, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
            sub_000000014040D240(&tLocal6, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        }
    }
    if (nArg4 > 0)
    {
        unsigned char nLocal15 = 0;
        int nLocal16 = 0;
        for (; nLocal16 < 6; ++nLocal16)
        {
            if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal6, (D2SkillsTxt*)pLocal3, nArg3, nArg4, nArg5, nLocal16, 0, 0))
            {
                nLocal15 = 1;
            }
        }
        if (nLocal15)
        {
            Object_1408485D0_1 tLocal17;
            if (nLocal5)
            {
                bcSPrintf(&tLocal17, (void*)2048, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"StrSkill117")), nArg4);
            }
            else
            {
                if (nArg4 > nLocal8)
                {
                    bcSPrintf(&tLocal17, (void*)2048, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"TooltipSkillLevelBonus")), nArg4, nLocal8);
                }
                else
                {
                    bcSPrintf(&tLocal17, (void*)2048, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"StrSkill2")), nArg4);
                }
            }
            sub_000000014040D240(&tLocal6, &tLocal17);
            sub_000000014040D240(&tLocal6, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
            sub_000000014040D240(&tLocal6, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        }
    }
    unsigned char nLocal18 = 0;
    int nLocal19 = 6;
    for (; nLocal19 < 11; ++nLocal19)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal6, (D2SkillsTxt*)pLocal3, nArg3, nLocal9, nArg5, nLocal19, 0, 0))
        {
            nLocal18 = 1;
        }
    }
    if (nLocal18)
    {
        sub_000000014040D240(&tLocal6, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    }
    sub_000000014084FD70(&tLocal6, StrGetStringById((unsigned short)sub_000000014084D720(nLocal2, nArg3)));
    Object_1408485D0_2 tLocal20;
    sub_000000014040D2A0(&tLocal20, StrGetStringById((unsigned short)sub_000000014084D660(nLocal2, nArg3)));
    sub_0000000140406C30((char*)(&tLocal20), 2);
    sub_000000014040D240(&tLocal6, &tLocal20);
    if (nLocal5)
    {
        sub_000000014040D240(&tLocal6, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_000000014040D240(&tLocal6, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_000000014040D240(&tLocal6, StrGetStringById(0x1113));
    }
    if (!sub_000000014085A7D0((UNIT*)pArg2))
    {
        sub_000000014040D240(&tLocal6, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_000000014040D240(&tLocal6, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_000000014040D240(&tLocal6, StrGetStringById(0x1114));
    }
    unsigned char nLocal21;
    String_143E5C680(pArg1, &tLocal6, (unsigned long long)Allocator_143E5C680(&nLocal21));
    return pArg1;
}

// 0x0000000140848EA0
void* sub_0000000140848EA0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg2)
    {
        unsigned char nLocal1;
        String_143E5C680(pArg1, g_0000000145C99972, (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg3);
    if (!pLocal3)
    {
        unsigned char nLocal4;
        String_143E5C680(pArg1, g_0000000145C99973, (unsigned long long)Allocator_143E5C680(&nLocal4));
        return pArg1;
    }
    void* pLocal5 = sub_00000001409D4A50(pArg2, nArg3, -1);
    int nLocal6 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal5, 0, 0);
    int nLocal7 = nArg4 > 1 ? nArg4 : 1;
    unsigned char nLocal8 = (unsigned char)sub_000000014085A8D0(pArg2, nArg3);
    Object_140848EA0 tLocal9;
    sub_000000014040D2D0(&tLocal9, StrGetStringById(0x109C));
    unsigned char nLocal10 = 0;
    int nLocal11 = 17;
    for (; nLocal11 >= 11; --nLocal11)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal9, pLocal3, nArg3, nLocal7, nArg5, nLocal11, 1, 0))
        {
            nLocal10 = 1;
        }
    }
    if (nLocal10)
    {
        sub_000000014040D240(&tLocal9, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    }
    unsigned char nLocal12 = 0;
    int nLocal13 = 0;
    for (; nLocal13 < 6; ++nLocal13)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal9, pLocal3, nArg3, nLocal7, nArg5, nLocal13, 1, 0))
        {
            nLocal12 = 1;
        }
    }
    if (nLocal12)
    {
        if (nArg4 <= 0)
        {
            sub_000000014040D240(&tLocal9, StrGetStringById(0x10AD));
        }
        else
        {
            Object_140848EA0_1 tLocal14;
            if (nLocal8)
            {
                bcSPrintf(&tLocal14, (void*)2048, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"StrSkill117")), nArg4);
            }
            else
            {
                if (nArg4 > nLocal6)
                {
                    bcSPrintf(&tLocal14, (void*)2048, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"TooltipSkillLevelBonus")), nArg4, nLocal6);
                }
                else
                {
                    bcSPrintf(&tLocal14, (void*)2048, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"StrSkill2")), nArg4);
                }
            }
            sub_000000014040D240(&tLocal9, &tLocal14);
        }
        sub_000000014040D240(&tLocal9, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_000000014040D240(&tLocal9, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    }
    unsigned char nLocal15 = 0;
    int nLocal16 = 6;
    for (; nLocal16 < 11; ++nLocal16)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal9, pLocal3, nArg3, nLocal7, nArg5, nLocal16, 1, 0))
        {
            nLocal15 = 1;
        }
    }
    if (nLocal15)
    {
        sub_000000014040D240(&tLocal9, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    }
    if (pLocal5 && SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal5, 0, 0) >= DataTablesGetSkillMax(nLocal2, nArg3))
    {
        sub_000000014040D240(&tLocal9, StrGetStringById(0x1111));
        sub_000000014040D240(&tLocal9, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    }
    else
    {
        int nLocal17 = pLocal3->nAiRating + nArg4;
        void* pLocal18 = ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"skilldesc3"));
        Object_140848EA0_3 tLocal19;
        ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])&tLocal19, (char const*)pLocal18, nLocal17);
        sub_000000014040D240(&tLocal9, &tLocal19);
        sub_000000014040D240(&tLocal9, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    }
    sub_000000014084FD70(&tLocal9, StrGetStringById((unsigned short)sub_000000014084D720(nLocal2, nArg3)));
    Object_140848EA0_4 tLocal20;
    sub_000000014040D2A0(&tLocal20, StrGetStringById((unsigned short)sub_000000014084D660(nLocal2, nArg3)));
    sub_0000000140406C30((char*)(&tLocal20), 2);
    sub_000000014040D240(&tLocal9, &tLocal20);
    if (nLocal8)
    {
        sub_000000014040D240(&tLocal9, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_000000014040D240(&tLocal9, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_000000014040D240(&tLocal9, StrGetStringById(0x1113));
    }
    if (!sub_000000014085A7D0((UNIT*)pArg2))
    {
        sub_000000014040D240(&tLocal9, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_000000014040D240(&tLocal9, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_000000014040D240(&tLocal9, StrGetStringById(0x1114));
    }
    unsigned char nLocal21;
    String_143E5C680(pArg1, &tLocal9, (unsigned long long)Allocator_143E5C680(&nLocal21));
    return pArg1;
}

// 0x0000000140849740
void* sub_0000000140849740(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (!pArg2)
    {
        unsigned char nLocal1;
        String_143E5C680(pArg1, g_0000000145C99974, (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    void* pLocal3 = (void*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg3);
    if (!pLocal3)
    {
        unsigned char nLocal4;
        String_143E5C680(pArg1, g_0000000145C99975, (unsigned long long)Allocator_143E5C680(&nLocal4));
        return pArg1;
    }
    Object_140849740 tLocal5;
    sub_000000014040D2D0(&tLocal5, StrGetStringById(0x109C));
    unsigned char nLocal6 = 0;
    unsigned char nLocal7 = 1;
    int nLocal8 = 0;
    for (; nLocal8 < 11; ++nLocal8)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal5, (D2SkillsTxt*)pLocal3, nArg3, nArg4, nArg5, nLocal8, nArg6, 1))
        {
            nLocal6 = 1;
        }
    }
    if (nLocal6)
    {
        Object_140849740_1 tLocal9;
        bcSPrintf(&tLocal9, (void*)2048, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"StrSkill2")), nArg4);
        sub_000000014040D240(&tLocal5, &tLocal9);
        sub_000000014040D240(&tLocal5, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_000000014040D240(&tLocal5, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    }
    if (!nArg3 && !UnitGetType((UNIT*)pArg2) && UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x1219) == 6)
    {
        sub_000000014040D240(&tLocal5, StrGetStringById(0x5722));
    }
    sub_000000014084FD70(&tLocal5, StrGetStringById((unsigned short)sub_000000014084D6C0(nLocal2, nArg3)));
    sub_000000014040D240(&tLocal5, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    sub_000000014040D240(&tLocal5, StrGetStringById((unsigned short)sub_000000014084D660(nLocal2, nArg3)));
    unsigned char nLocal10;
    String_143E5C680(pArg1, &tLocal5, (unsigned long long)Allocator_143E5C680(&nLocal10));
    return pArg1;
}

// 0x0000000140849AB0
void* sub_0000000140849AB0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (!pArg2)
    {
        unsigned char nLocal1;
        String_143E5C680(pArg1, g_0000000145C99976, (unsigned long long)Allocator_143E5C680(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg3);
    if (!pLocal3)
    {
        unsigned char nLocal4;
        String_143E5C680(pArg1, g_0000000145C99977, (unsigned long long)Allocator_143E5C680(&nLocal4));
        return pArg1;
    }
    Object_140849AB0 tLocal5;
    sub_000000014040D2D0(&tLocal5, StrGetStringById(0x109C));
    bool nLocal6 = nArg5 >= pLocal3->nAiRating;
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 1;
    int nLocal9 = 0;
    for (; nLocal9 < 11; ++nLocal9)
    {
        if (sub_000000014084A5E0(nLocal2, pArg2, &tLocal5, pLocal3, nArg3, nArg4, nArg6, nLocal9, nArg7, 1))
        {
            nLocal7 = 1;
        }
    }
    if (nLocal7)
    {
        Object_140849AB0_2 tLocal10;
        if (nLocal6)
        {
            bcSPrintf(&tLocal10, (void*)2048, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"StrSkill2")), nArg4);
        }
        else
        {
            bcSPrintf(&tLocal10, (void*)2048, (void*)"%s", ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"StrSkill17")));
        }
        sub_000000014040D240(&tLocal5, &tLocal10);
        sub_000000014040D240(&tLocal5, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_000000014040D240(&tLocal5, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    }
    if (!nArg3 && !UnitGetType((UNIT*)pArg2) && UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x1255) == 6)
    {
        sub_000000014040D240(&tLocal5, StrGetStringById(0x5722));
    }
    if (!nLocal6)
    {
        int nLocal11 = pLocal3->nAiRating;
        void* pLocal12 = ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"skilldesc3"));
        Object_140849AB0_3 tLocal13;
        bcSPrintf(&tLocal13, (void*)2048, pLocal12, nLocal11);
        sub_000000014040D240(&tLocal5, &tLocal13);
        sub_000000014040D240(&tLocal5, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    }
    sub_000000014084FD70(&tLocal5, StrGetStringById((unsigned short)sub_000000014084D6C0(nLocal2, nArg3)));
    sub_000000014040D240(&tLocal5, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    sub_000000014040D240(&tLocal5, StrGetStringById((unsigned short)sub_000000014084D660(nLocal2, nArg3)));
    unsigned char nLocal14;
    String_143E5C680(pArg1, &tLocal5, (unsigned long long)Allocator_143E5C680(&nLocal14));
    return pArg1;
}

// 0x0000000140849F70
int sub_0000000140849F70(UNIT* pArg1, unsigned char nArg2)
{
    if (!pArg1)
        return 0;
    Object_1409D5AE0* pLocal1 = nArg2 ? (Object_1409D5AE0*)UNITS_GetLeftSkill(pArg1) : (Object_1409D5AE0*)UNITS_GetRightSkill(pArg1);
    short* pLocal2 = (short*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal1);
    if (!pLocal2)
        return 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140849F70* pLocal4 = (Object_140849F70*)sub_000000014038E6C0(nLocal3, *pLocal2);
    if (!pLocal4)
        return 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (pLocal4->n12 < 6 && g_00000001499897D8[(unsigned long long)(unsigned int)pLocal4->n12])
    {
        int nLocal7 = SkillsGetLevel(pArg1, pLocal1, 1, 0);
        int nLocal8;
        int nLocal9;
        g_00000001499897D8[(unsigned long long)(unsigned int)pLocal4->n12](*(bool*)&nLocal3, pArg1, pLocal1, pLocal2, nLocal7, &nLocal5, &nLocal8, &nLocal6, &nLocal9);
    }
    return nLocal5;
}

// 0x000000014084A110
void sub_000000014084A110(void* unit, void* pArg2, Object_14084A110_1* pArg3)
{
    void* pLocal1 = SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
    if (!pLocal1)
    {
        return;
    }
#line 4744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
    D2_ASSERT_TEXT(unit, "unit != nullptr");
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)unit);
    int nLocal3 = SkillsGetLevel((UNIT*)unit, (Object_1409D5AE0*)pArg2, 1, 0);
    int nLocal4 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x128C);
    Object_14084A110_2* pLocal5 = (Object_14084A110_2*)sub_000000014038E6C0(nLocal2, nLocal4);
    if (!pLocal5)
    {
        return;
    }
    Object_14084A110 tLocal6;
    sub_00000001406C7030((Registry_1409A3300*)(&tLocal6), sub_000000014085A950(nLocal2, pArg2));
    if (sub_0000000140F4C250() != 6)
    {
        sub_0000000140406BB0(&tLocal6);
    }
    sub_0000000140387B90((LootFilterString*)(&pArg3->n00), &tLocal6);
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 0;
    int nLocal9 = sub_000000014070C7A0((UNIT*)unit, pArg2);
    switch (nLocal9)
    {
    case 0:
    case 1:
    case 6:
    case 8:
    {
        nLocal7 = 1;
        nLocal8 = 1;
    }
    default:
    {
        if (pLocal5->n10 <= 0 || pLocal5->n10 >= 29 || !((long long*)g_00000001499896F0)[(unsigned int)pLocal5->n10])
        {
            nLocal7 = 0;
        }
        if (pLocal5->n12 <= 0 || pLocal5->n12 >= 6 || !((long long*)((Fn_01499897D8*)g_00000001499897D8))[(unsigned int)pLocal5->n12])
        {
            nLocal8 = 0;
        }
        if (nLocal7)
        {
            void* pLocal10 = pArg3;
            sub_000000014033D8E0(pLocal10, ((void*(*)(Object_140384160_in4A110))StrGetStringByKey)(Object_140384160_in4A110((void*)"newline")));
            void* pLocal11 = pArg3;
            sub_000000014033D8E0(pLocal11, ((void*(*)(Object_140384160_in4A110))StrGetStringByKey)(Object_140384160_in4A110((void*)"strchrskm")));
            ((void (*)(unsigned char, void*, void*, void*, int, void*, void*, void*, void*))((void*)((long long*)g_00000001499896F0)[(unsigned int)pLocal5->n10]))(nLocal2, unit, pArg2, pLocal1, nLocal3, &pArg3->n28, &pArg3->n50, &pArg3->n78, &pArg3->n7C);
        }
        if (!nLocal8)
        {
            break;
        }
        ((void (*)(unsigned char, void*, void*, void*, int, void*, void*, void*, void*))((void*)((long long*)((Fn_01499897D8*)g_00000001499897D8))[(unsigned int)pLocal5->n12]))(nLocal2, unit, pArg2, pLocal1, nLocal3, &pArg3->nA8, &pArg3->nB0, &pArg3->nAC, &pArg3->nB4);
        if (pArg3->nA8 || pArg3->nAC)
        {
                Object_14084A110_3 tLocal12;
            if (nLocal4)
            {
                sub_000000014085F530(*(char(*)[0xC8])&tLocal12, (char const*)StrGetStringById(0xFDF), &tLocal6);
            }
            else
            {
                sub_000000014085F530(*(char(*)[0xC8])&tLocal12, (char const*)StrGetStringById(0xFE1), &tLocal6);
            }
            sub_0000000140387B90((LootFilterString*)(&pArg3->n80), &tLocal12);
        }
    }
    }
}

// 0x000000014084A580
unsigned short sub_000000014084A580(unsigned char nArg1, int nArg2)
{
    Object_14084A580* pLocal1 = (Object_14084A580*)sub_000000014038E6C0(nArg1, nArg2);
    return (unsigned short)(pLocal1 ? pLocal1->an08[3] : 0x1506);
}

// 0x000000014084A5E0
bool sub_000000014084A5E0(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, unsigned char nArg10)
{
    if (!pArg4)
    {
        return false;
    }
    Object_14084A5E0* pLocal1 = (Object_14084A5E0*)sub_000000014038E6C0(nArg1, nArg5);
    if (!pLocal1)
    {
        return false;
    }
    int nLocal2 = sub_0000000140AE76A0(nArg1, pArg2, pLocal1->a98[nArg8], nArg5, nArg6);
    int nLocal3 = sub_0000000140AE76A0(nArg1, pArg2, pLocal1->aE0[nArg8], nArg5, nArg6);
    unsigned short nLocal4 = pLocal1->a50[nArg8];
    unsigned short nLocal5 = pLocal1->a74[nArg8];
    Object_14084A5E0_1 tLocal6;
    unsigned char nLocal7;
    String_143E5C680(&tLocal6, pArg3, (unsigned long long)Allocator_143E5C680(&nLocal7));
    switch ((int)pLocal1->a3E[nArg8])
    {
    case 1:
        SKILLDESC_AppendManaCost(pArg3, nLocal4, pArg4, nArg6, nLocal2, nArg7);
        break;
    case 2:
#line 3580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084F680(pArg3, nLocal4, nLocal5, nLocal2, 1);
        break;
    case 3:
#line 3584 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084F680(pArg3, nLocal4, nLocal5, nLocal2, 0);
        break;
    case 4:
#line 3588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084EFC0(pArg3, nLocal4, nLocal2, 1);
        break;
    case 5:
#line 3592 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084EFC0(pArg3, nLocal4, nLocal2, 0);
        break;
    case 6:
#line 3596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084F2B0(pArg3, nLocal4, nLocal2, 1);
        break;
    case 7:
#line 3600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084F2B0(pArg3, nLocal4, nLocal2, 0);
        break;
    case 8:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
        SKILLDESC_AddToHit((UNIT*)pArg2, pArg3, nArg5, pArg4, nArg6);
        break;
    case 9:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
        SKILLDESC_AddPhysDamage(nArg1, pArg2, pArg3, nArg5, pArg4, nArg6, nLocal2, nLocal3);
        break;
    case 10:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
        SKILLDESC_AddSkillElemDamage(nArg1, pArg2, pArg3, nArg5, pArg4, nArg6, 0);
        break;
    case 11:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
        sub_00000001408503A0(nArg1, pArg2, pArg3, nArg5, pArg4, nArg6);
        break;
    case 12:
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
#line 3652 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084E960(pArg3, nLocal4, nLocal2, 0);
        break;
    case 13:
    {
#line 3656 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(pArg4->wSummon >= 0, "skillData->wSummon >= 0");
#line 3657 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        SKILLDESC_AddSummonLife(nArg1, pArg3, nLocal4, pArg4->wSummon, nLocal2, nLocal3);
        break;
    }
    case 14:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
        sub_0000000140858760(nArg1, pArg2, pArg3, nArg5, pArg4, nArg6);
        break;
    case 15:
#line 3676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"colon")));
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"space")));
        sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        break;
    case 16:
        SKILLDESC_AppendFrameRange(pArg3, 0x10B0, nLocal2, nLocal3);
        break;
    case 17:
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
#line 3691 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084F760(pArg3, nLocal4, 0x10BE, nLocal2, nLocal3, 0);
        break;
    case 18:
#line 3695 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        Object_14084A5E0_3 tLocal9;
        sub_000000014040D2A0(&tLocal9, StrGetStringById(nLocal4));
        if (nLocal2 > 0)
        {
            sub_0000000140406C30((char*)(&tLocal9), nLocal2);
        }
        sub_000000014040D240(pArg3, &tLocal9);
        sub_000000014040D2A0(&tLocal9, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_0000000140406C30((char*)(&tLocal9), nArg9);
        sub_000000014040D240(pArg3, &tLocal9);
        break;
    case 19:
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
#line 3714 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084FC30(pArg3, nLocal4, nLocal2);
        break;
    case 20:
#line 3718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084FB30(pArg3, nLocal4, 0x10B3, nLocal5, nLocal2, 1);
        break;
    case 21:
#line 3722 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084FB30(pArg3, nLocal4, 0x10B3, nLocal5, nLocal2, 0);
        break;
    case 22:
#line 3726 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT((short)pLocal1->a38[0] >= 0, "skillDesc->wDescMissile[0] >= 0");
        SKILLDESC_AddMissileElemRate(nArg1, (UNIT*)pArg2, pArg3, nArg5, pArg4, (short)pLocal1->a38[0], nArg6);
        break;
    case 23:
    {
        int nLocal10 = (short)pLocal1->a38[0];
        Object_14084A5E0_8* missileStats = (Object_14084A5E0_8*)((D2MissilesTxt*)DataTables_GetMissileTxt(nArg1, nLocal10));
#line 3733 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(missileStats, "missileStats");
        if (!missileStats)
        {
            return false;
        }
        int nLocal13 = sub_0000000140AE7410(nArg1, 0, pArg2, missileStats->nBC, nLocal10, nArg6);
#line 3739 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084E960(pArg3, nLocal4, nLocal13, 0);
        break;
    }
    case 24:
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
#line 3748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        SKILLDESC_AddSkillElemDamage(nArg1, pArg2, pArg3, nArg5, pArg4, nArg6, nLocal4);
        break;
    case 25:
#line 3752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        Object_14084A5E0_5 tLocal14;
        sub_000000014040D2A0(&tLocal14, StrGetStringById(nLocal4));
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D210(&tLocal14, StrGetStringById(nLocal5));
        }
        if (nLocal2 > 0)
        {
            sub_0000000140406C30((char*)(&tLocal14), nLocal2);
        }
        sub_000000014040D240(pArg3, &tLocal14);
        sub_000000014040D2A0(&tLocal14, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_0000000140406C30((char*)(&tLocal14), nArg9);
        sub_000000014040D240(pArg3, &tLocal14);
        break;
    case 26:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
        SKILLDESC_AddSkillElemRateByType(nArg1, pArg2, pArg3, nArg5, pArg4, nArg6);
        break;
    case 27:
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        }
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
        SKILLDESC_AddSkillElemRate(nArg1, pArg2, pArg3, nArg5, pArg4, nArg6);
        break;
    case 28:
    {
        Object_14084A5E0_8* missileStats = (Object_14084A5E0_8*)((D2MissilesTxt*)DataTables_GetMissileTxt(nArg1, (short)pLocal1->a38[0]));
#line 3795 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(missileStats, "missileStats");
        if (!missileStats)
        {
            return false;
        }
        sub_000000014084FC30(pArg3, 0x10AE, ((Object_14084A5E0_6*)missileStats)->a5C[0]);
        break;
    }
    case 29:
    {
        int nLocal17 = (short)pLocal1->a38[0];
        Object_14084A5E0_8* missileStats = (Object_14084A5E0_8*)((D2MissilesTxt*)DataTables_GetMissileTxt(nArg1, nLocal17));
#line 3807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(missileStats, "missileStats");
        if (!missileStats)
        {
            return false;
        }
        if (nLocal4 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        }
        int nLocal20 = (sub_0000000140AE7410(nArg1, 0, pArg2, missileStats->nBC, nLocal17, nArg6 - 1) << 1) / 3;
        sub_000000014084F2B0(pArg3, 0x10B6, nLocal20, 0);
        break;
    }
    case 30:
    {
        Object_14084A5E0_8* missileStats = (Object_14084A5E0_8*)((D2MissilesTxt*)DataTables_GetMissileTxt(nArg1, (short)pLocal1->a38[0]));
#line 3823 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(missileStats, "missileStats");
        if (!missileStats)
        {
            return false;
        }
        int nLocal23 = (short)missileStats->a3A[0];
        void* pLocal24 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nArg1, nLocal23));
        if (!pLocal24)
        {
            return false;
        }
        int nLocal26 = sub_0000000140AE7410(nArg1, 0, pArg2, missileStats->nBC, nLocal23, nArg6);
#line 3835 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084E960(pArg3, nLocal4, nLocal26, 0);
        break;
    }
    case 31:
    {
        int nLocal27 = sub_000000014084D780(nArg1, nLocal2);
#line 3842 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        sub_000000014084F450(pArg3, nLocal4, nLocal5, nLocal27, nLocal3);
        break;
        break;
    }
    case 32:
#line 3853 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        sub_000000014084F680(pArg3, nLocal5, 0x10B3, nLocal2, 1);
        break;
    case 33:
#line 3860 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nArg6 > 1)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
            sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        }
        break;
    case 34:
    {
#line 3870 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        sub_0000000140859B80(pArg2, pArg3, nArg5, (Object_140859B80*)pArg4, nLocal4, nArg6);
        break;
    }
    case 35:
#line 3879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"colon")));
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"space")));
        Object_14084A5E0_9 tLocal30;
        SKILLDESC_FormatDamageRange(&tLocal30, nLocal2, nLocal3, 0, 0);
        sub_000000014040D240(pArg3, &tLocal30);
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        break;
    case 36:
    {
#line 3892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        sub_000000014084F450(pArg3, nLocal4, nLocal5, nLocal2, nLocal3);
        break;
    }
    case 37:
#line 3900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084FF70(pArg3, nLocal4, nLocal2);
        break;
    case 38:
#line 3904 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084F760(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 0);
        break;
    case 39:
        ((void(*)(void*, void*, int, Object_1408594D0*, int, int))SKILLDESC_AddSummonDamage)(pArg2, pArg3, nArg5, (Object_1408594D0*)pArg4, nArg6, nArg7);
        break;
    case 40:
    {
#line 3912 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        void* pLocal33 = StrGetStringById(nLocal5);
        void* pLocal34 = StrGetStringById(nLocal4);
            Object_14084A5E0_10 tLocal35;
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal35, (char const*)pLocal34, pLocal33);
        if (nLocal2 > 0)
        {
            sub_0000000140406C30((char*)(&tLocal35), nLocal2);
        }
        sub_000000014040D240(pArg3, &tLocal35);
        sub_000000014040D2A0(&tLocal35, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_0000000140406C30((char*)(&tLocal35), nArg9);
        sub_000000014040D240(pArg3, &tLocal35);
        break;
    }
    case 41:
    {
#line 3930 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(pArg4->wSummon >= 0, "skillData->wSummon >= 0");
#line 3931 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        sub_00000001408597A0((UNIT*)pArg2, pArg3, nArg5, pArg4, nLocal4, pArg4->wSummon, nLocal2, nLocal3);
        break;
    }
    case 42:
#line 3939 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140858B10(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 1, 0);
        break;
    case 43:
        SKILLDESC_AppendScaledRange(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 10);
        break;
    case 44:
        SKILLDESC_AppendScaledRange(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 100);
        break;
    case 45:
        SKILLDESC_AddNextLevelParam(nArg1, pArg3, nArg5, nArg6);
        break;
    case 46:
    {
        if (!nLocal3)
        {
            return false;
        }
#line 3958 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        void* pLocal39 = StrGetStringById(nLocal5);
        void* pLocal40 = StrGetStringById(nLocal4);
            Object_14084A5E0_11 tLocal41;
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal41, (char const*)pLocal40, pLocal39);
        if (nLocal2 > 0)
        {
            sub_0000000140406C30((char*)(&tLocal41), nLocal2);
        }
        sub_000000014040D240(pArg3, &tLocal41);
        sub_000000014040D2A0(&tLocal41, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        sub_0000000140406C30((char*)(&tLocal41), nArg9);
        sub_000000014040D240(pArg3, &tLocal41);
        break;
    }
    case 47:
#line 3976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084F9E0(pArg3, nLocal4, nLocal2, nLocal3, 0, 0);
        break;
    case 48:
        SKILLDESC_AddAttackInfo(nArg1, pArg2, pArg3, nArg5, pArg4, nArg6);
        break;
    case 49:
    {
        int nLocal42 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nArg5, nArg6, 1) >> 8;
        int nLocal43 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nArg5, nArg6, 1) >> 8;
#line 3986 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084F9E0(pArg3, nLocal4, nLocal42, nLocal43, 1, 1);
        break;
    }
    case 50:
#line 3991 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        SKILLDESC_AddMissileElemDamage(nArg1, (UNIT*)pArg2, pArg3, nArg5, pArg4, (short)pLocal1->a38[0], nArg6, nLocal4);
        break;
    case 51:
        sub_000000014084EEF0(pArg3, nLocal4, nLocal2);
        break;
    case 52:
        sub_000000014084F760(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 1);
        break;
    case 53:
    case 54:
    case 55:
    case 56:
    {
#line 4005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140859FB0(pArg3, pArg2, nArg5, nLocal4);
        return false;
    }
    case 57:
#line 4009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014084EAD0(pArg3, nLocal4, nLocal2);
        break;
    case 58:
#line 4013 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084F8B0(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 1);
        break;
    case 59:
        if (nLocal5 != 0x1506)
        {
            sub_000000014040D240(pArg3, StrGetStringById(nLocal5));
        }
#line 4021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        SKILLDESC_AddElemRange(pArg3, nLocal2, nLocal3, pArg4->n284, nLocal4);
        break;
    case 60:
    {
        if (!nLocal3)
        {
            nLocal3 = 10;
        }
        SKILLDESC_AppendScaledValue(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 1);
        break;
    }
    case 61:
    {
        if (!nLocal3)
        {
            nLocal3 = 10;
        }
        SKILLDESC_AppendScaledValue(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 0);
        break;
    }
    case 62:
#line 4039 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014084F8B0(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 0);
        break;
    case 63:
#line 4043 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140858920(pArg3, nLocal4, nLocal5, nLocal2, 1, 1);
        break;
    case 64:
#line 4047 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140858D10(pArg3, nLocal4, nLocal5, nLocal2, nLocal3, 1);
        break;
    case 65:
#line 4051 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_0000000140858F10(pArg3, nLocal4, nLocal5);
        break;
    case 66:
        sub_0000000140859410(pArg3, nLocal4, nLocal2);
        break;
    case 67:
        sub_0000000140858920(pArg3, nLocal4, nLocal5, nLocal2, 1, 0);
        break;
    case 68:
        sub_000000014084F370(pArg3, nLocal4, nLocal5, nLocal2, 0);
        break;
    case 69:
#line 4064 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_0000000140859030(pArg3, nLocal4, nLocal5, nLocal2, 0, 0);
        break;
    case 70:
#line 4069 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        sub_000000014084EFC0(pArg3, nLocal5, nLocal2, 1);
        break;
    case 71:
    {
#line 4076 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506 || nLocal5 == 0x1506)
        {
            return false;
        }
            Object_14084A5E0_12 tLocal46;
        sub_000000014085F530(*(char(*)[0xC8])&tLocal46, (char const*)StrGetStringById(nLocal5), nLocal2);
        sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"colon")));
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"space")));
        sub_000000014040D240(pArg3, &tLocal46);
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        break;
    }
    case 72:
    {
#line 4094 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (!nLocal2 || nLocal3 <= 0)
        {
            return false;
        }
            Object_14084A5E0_13 tLocal48;
        sub_000000014084E5C0(&tLocal48, nLocal2, 1);
        sub_000000014040D240(pArg3, &tLocal48);
        sub_000000014040D240(pArg3, StrGetStringById(0xFA0));
        sub_000000014084E5C0(&tLocal48, nLocal3, 0);
        sub_000000014040D240(pArg3, &tLocal48);
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"space")));
        sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        break;
    }
    case 73:
    {
#line 4113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (!nLocal2 || nLocal3 <= 0)
        {
            return false;
        }
            Object_14084A5E0_14 tLocal50;
        sub_000000014084E5C0(&tLocal50, nLocal2, 0);
        sub_000000014040D240(pArg3, &tLocal50);
        sub_000000014040D240(pArg3, StrGetStringById(0xFA0));
        sub_000000014084E5C0(&tLocal50, nLocal3, 0);
        sub_000000014040D240(pArg3, &tLocal50);
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"space")));
        sub_000000014040D240(pArg3, StrGetStringById(nLocal4));
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        break;
    }
    case 74:
    {
#line 4132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
        if (!nLocal2)
        {
            return false;
        }
            Object_14084A5E0_15 tLocal53;
        sub_000000014085F530(*(char(*)[0xC8])&tLocal53, (char const*)StrGetStringById(nLocal4), nLocal2);
        sub_000000014040D240(pArg3, &tLocal53);
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        break;
    }
    case 75:
    {
#line 4151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        if (nLocal4 == 0x1506)
        {
            return false;
        }
            Object_14084A5E0_16 tLocal55;
        sub_000000014085F4E0(&tLocal55, StrGetStringById(nLocal4), nLocal2, nLocal3);
        sub_000000014040D240(pArg3, &tLocal55);
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        break;
    }
    case 76:
    {
#line 4165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506 || nLocal5 == 0x1506)
        {
            return false;
        }
        void* pLocal57 = StrGetStringById(nLocal5);
        void* pLocal58 = StrGetStringById(nLocal4);
            Object_14084A5E0_17 tLocal59;
        sub_000000014085F430(&tLocal59, pLocal58, pLocal57, nLocal2);
        sub_000000014040D240(pArg3, &tLocal59);
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        break;
    }
    case 77:
    {
#line 4179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506 || nLocal5 == 0x1506)
        {
            return false;
        }
        void* pLocal61 = StrGetStringById(nLocal5);
        void* pLocal62 = StrGetStringById(nLocal4);
            Object_14084A5E0_18 tLocal63;
        sub_000000014085F480(&tLocal63, pLocal62, pLocal61, nLocal2, nLocal3);
        sub_000000014040D240(pArg3, &tLocal63);
        sub_000000014040D240(pArg3, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
        break;
    }
    case 78:
#line 4193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506, "stringIndex1 != strdummy");
        sub_000000014085A630(pArg3, pArg2, pArg4, nLocal4, nLocal5, nArg10);
        break;
    case 79:
    {
#line 4198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(nLocal4 != 0x1506 && nLocal5 != 0x1506, "stringIndex1 != strdummy && stringIndex2 != strdummy");
        if (nLocal4 == 0x1506 || nLocal5 == 0x1506)
        {
            return false;
        }
        sub_0000000140859220(pArg3, nLocal4, nLocal5, nLocal2, nLocal3);
        break;
    }
    default:
    {
        return false;
    }
    }
    if (((Class_1403BD260*)(&tLocal6))->operator==(pArg3))
    {
        return false;
    }
    return true;
}

// 0x000000014084D660
static int sub_000000014084D660(unsigned char nArg1, int nArg2)
{
    Object_14084D660* pLocal1 = (Object_14084D660*)sub_000000014038E6C0(nArg1, nArg2);
    return (unsigned short)(pLocal1 ? pLocal1->an08[0] : 0x1506);
}

// 0x000000014084D6C0
static int sub_000000014084D6C0(unsigned char nArg1, int nArg2)
{
    Object_14084D6C0* pLocal2 = (Object_14084D6C0*)sub_000000014038E6C0(nArg1, nArg2);
    int nLocal1;
    if (pLocal2)
    {
        nLocal1 = pLocal2->a08[1];
    }
    else
    {
        nLocal1 = 0x1506;
    }
    return *(unsigned short*)((char*)&nLocal1 + 0);
}

// 0x000000014084D720
static int sub_000000014084D720(unsigned char nArg1, int nArg2)
{
    Object_14084D720* pLocal2 = (Object_14084D720*)sub_000000014038E6C0(nArg1, nArg2);
    int nLocal1;
    if (pLocal2)
    {
        nLocal1 = pLocal2->a08[2];
    }
    else
    {
        nLocal1 = 0x1506;
    }
    return *(unsigned short*)((char*)&nLocal1 + 0);
}

// 0x000000014084D780
static int sub_000000014084D780(unsigned char nArg1, int nArg2)
{
    D2DifficultyLevelsTxt* pLocal1 = DATATBLS_GetDifficultyLevelsTxtRecord(nArg1, sub_000000014036AEC0());
    if (pLocal1->dwAiCurseDivisor <= 0)
        return nArg2;
    return nArg2 / pLocal1->dwAiCurseDivisor;
}

// 0x000000014084D7D0
static void SKILLDESC_ApplyFireMasteryBonus(D2SkillsTxt* pArg1, int* pArg2, int* pArg3)
{
    if (!pArg1 || pArg1->n284 != 1)
        return;
    int nLocal1 = StatsGetCurrentStat((UNIT*)(UnitGetControl(UnitGetControlIndex())), 329, 0);
    if (nLocal1 != 0)
    {
        int nLocal2 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(*pArg2, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 94);
        int nLocal3 = *pArg2;
        *pArg2 = nLocal3 + nLocal2;
        int nLocal4 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(*pArg3, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 95);
        int nLocal5 = *pArg3;
        *pArg3 = nLocal5 + nLocal4;
    }
}

// 0x000000014084D8D0
static void SKILLDESC_ApplyLightningMasteryBonus(D2SkillsTxt* pArg1, int* pArg2, int* pArg3)
{
    if (!pArg1 || pArg1->n284 != 2)
        return;
    int nLocal1 = StatsGetCurrentStat((UNIT*)(UnitGetControl(UnitGetControlIndex())), 330, 0);
    if (nLocal1 != 0)
    {
        int nLocal2 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(*pArg2, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 109);
        int nLocal3 = *pArg2;
        *pArg2 = nLocal3 + nLocal2;
        int nLocal4 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(*pArg3, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 110);
        int nLocal5 = *pArg3;
        *pArg3 = nLocal5 + nLocal4;
    }
}

// 0x000000014084D9D0
static int SKILLDESC_GetETypeDamageStr(int nIndex)
{
    switch (nIndex)
    {
    case 1:
        return 0x10A1;
    case 2:
        return 0x10A3;
    case 4:
        return 0x10A2;
    case 3:
        return 0x10C3;
    case 5:
        return 0x10A4;
    case 6:
        return 0xDC4;
    }
    return 0;
}

// 0x000000014084DA60
static int SKILLDESC_GetETypeColor(int nEType)
{
    switch (nEType)
    {
    case 1:
        return 1;
    case 2:
        return 9;
    case 4:
        return 3;
    case 3:
        return 3;
    case 5:
        return 2;
    default:
        return 0;
    }
}

// 0x000000014084DAC0
static int SKILLDESC_SumProgressiveBonus()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal2);
    int nLocal4 = 0;
    Object_140420460* pLocal5 = (Object_140420460*)(&pLocal3->tChargeStates);
    short* pLocal6 = (short*)sub_000000014070C780(pLocal5);
    for (short* pLocal7 = (short*)sub_0000000140420460(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        short nLocal8 = *pLocal6;
        if (!StatsGetState(pLocal1, nLocal8))
            continue;
        D2StatListStrc* pLocal9 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal1, nLocal8);
        if (!pLocal9)
            continue;
        int nLocal10 = STATLIST_GetStatValue(nLocal2, pLocal9, 350, 0);
        if (nLocal10 <= 0 || nLocal10 >= DataTablesGetNumSkills(nLocal2))
            continue;
        D2SkillsTxt* pLocal11 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal10);
        if (!pLocal11)
            continue;
        int nLocal12 = STATLIST_GetStatValue(nLocal2, pLocal9, 351, 0);
        if (nLocal12 <= 0)
            continue;
        if (pLocal11->n64 == 1)
        {
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
            D2_ASSERT_TEXT(((short*)&pLocal11->wAuraStat)[0] >= 0 && ((short*)&pLocal11->wAuraStat)[0] < DataTablesGetNumStats(nLocal2), "skillData->wAuraStat[0] >= 0 && skillData->wAuraStat[0] < DataTablesGetNumStats(ver)");
            if (((short*)&pLocal11->wAuraStat)[0] < 0 || ((short*)&pLocal11->wAuraStat)[0] >= DataTablesGetNumStats(nLocal2))
                continue;
            int nLocal13 = STATLIST_GetStatValue(nLocal2, pLocal9, ((short*)&pLocal11->wAuraStat)[0], 0);
            if (nLocal13 <= 0)
                continue;
            int nLocal14 = sub_0000000140860C00(nLocal2, nLocal10, nLocal12);
            nLocal4 += nLocal14 * nLocal13;
        }
    }
    return nLocal4;
}

// 0x000000014084DD60
static void SKILLDESC_AddProgressiveDamage(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    Object_140420460* pLocal3 = (Object_140420460*)(&pLocal2->tChargeStates);
    short* pLocal4 = (short*)sub_000000014070C780(pLocal3);
    for (short* pLocal5 = (short*)sub_0000000140420460(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        short nLocal6 = *pLocal4;
        if (!StatsGetState(pArg1, nLocal6))
            continue;
        D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal6);
        if (!pLocal7)
            continue;
        int nLocal8 = STATLIST_GetStatValue(nLocal1, pLocal7, 350, 0);
        if (nLocal8 <= 0 || nLocal8 >= DataTablesGetNumSkills(nLocal1))
            continue;
        D2SkillsTxt* pLocal9 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal8);
        if (!pLocal9)
            continue;
        int nLocal10 = STATLIST_GetStatValue(nLocal1, pLocal7, 351, 0);
        if (nLocal10 <= 0)
            continue;
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(((short*)&pLocal9->wAuraStat)[0] >= 0 && ((short*)&pLocal9->wAuraStat)[0] < DataTablesGetNumStats(nLocal1), "skillData->wAuraStat[0] >= 0 && skillData->wAuraStat[0] < DataTablesGetNumStats(ver)");
        if (((short*)&pLocal9->wAuraStat)[0] < 0 || ((short*)&pLocal9->wAuraStat)[0] >= DataTablesGetNumStats(nLocal1))
            continue;
        int nLocal11 = STATLIST_GetStatValue(nLocal1, pLocal7, ((short*)&pLocal9->wAuraStat)[0], 0);
        if (nLocal11 <= 0)
            continue;
        Object_14084DD60* pLocal12 = (Object_14084DD60*)sub_000000014038E6C0(nLocal1, nLocal8);
        if (!pLocal12)
        {
            int nLocal13 = SKILLS_GetMinElemDamage(nLocal1, pArg1, nLocal8, nLocal10, 1) >> 8;
            int nLocal14 = *pArg2;
            *pArg2 = nLocal14 + nLocal13;
            int nLocal15 = SKILLS_GetMaxElemDamage(nLocal1, pArg1, nLocal8, nLocal10, 1) >> 8;
            int nLocal16 = *pArg3;
            *pArg3 = nLocal16 + nLocal15;
            continue;
        }
        nLocal11 = ((nLocal11 > 1 ? nLocal11 : 1) < 3 ? nLocal11 > 1 ? nLocal11 : 1 : 3) - 1;
        int nLocal17 = sub_0000000140AE76A0(nLocal1, pArg1, (unsigned int)(pLocal12->an20[nLocal11]), nLocal8, nLocal10);
        int nLocal18 = *pArg2;
        *pArg2 = nLocal18 + nLocal17;
        int nLocal19 = sub_0000000140AE76A0(nLocal1, pArg1, (unsigned int)(pLocal12->an2C[nLocal11]), nLocal8, nLocal10);
        int nLocal20 = *pArg3;
        *pArg3 = nLocal20 + nLocal19;
        if (pLocal12->an1C[nLocal11] > 0 && pLocal12->an1C[nLocal11] < 13)
            *pArg4 = SKILLDESC_GetETypeColor(pLocal12->an1C[nLocal11]);
    }
}

// 0x000000014084E200
static void SKILLDESC_GetElemDamage(unsigned char nArg1, void* pArg2, D2SkillsTxt* pArg3, int nArg4, int* pArg5, int* pArg6, int* pArg7)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (pArg3->n284 == 5)
    {
        int nLocal3 = SKILLS_GetElementalLength(nArg1, pArg2, pArg3->n00, nArg4, 1);
        *pArg7 = 2;
        nLocal1 = SKILLS_GetMinElemDamage(nArg1, pArg2, pArg3->n00, nArg4, 1);
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, pArg3->n00, nArg4, 1);
        nLocal1 = nLocal1 * nLocal3 >> 8;
        nLocal2 = nLocal2 * nLocal3 >> 8;
    }
    else
    {
        nLocal1 = SKILLS_GetMinElemDamage(nArg1, pArg2, pArg3->n00, nArg4, 1) >> 8;
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, pArg3->n00, nArg4, 1) >> 8;
    }
    if (pArg7)
    {
        int nLocal4 = SKILLDESC_GetETypeColor(pArg3->n284);
        if (nLocal4 != 0)
            *pArg7 = nLocal4;
    }
    *pArg5 += nLocal1;
    *pArg6 += nLocal2;
}

// 0x000000014084E3B0
static void sub_000000014084E3B0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int* pArg7, int* pArg8, int* pArg9)
{
    *pArg7 = MISSILE_GetMinElemDamage(nArg1, nullptr, pArg2, nArg3, nArg4);
    *pArg8 = MISSILE_GetMaxElemDamage(nArg1, nullptr, pArg2, nArg3, nArg4);
    D2MissilesTxt* pLocal1 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nArg1, nArg3));
    if (pLocal1)
    {
        if (pArg2)
        {
            int nLocal2 = SKILLS_CalculateMasteryBonus(pArg2, pLocal1->n10C);
            int nLocal3 = *pArg7;
            int nLocal4 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal2, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 317);
            int nLocal5 = *pArg7;
            *pArg7 = nLocal5 + nLocal4;
            int nLocal6 = SKILLS_CalculateMasteryBonus(pArg2, pLocal1->n10C);
            int nLocal7 = *pArg8;
            int nLocal8 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal7, nLocal6, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 318);
            int nLocal9 = *pArg8;
            *pArg8 = nLocal9 + nLocal8;
        }
        *pArg9 = SKILLDESC_GetETypeColor(pLocal1->n10C);
    }
    else
        *pArg9 = 0;
    *pArg7 = *pArg7 * nArg5 / nArg6 >> 8;
    *pArg8 = *pArg8 * nArg5 / nArg6 >> 8;
}

// 0x000000014084E5C0
static int sub_000000014084E5C0(void* pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg3 && nArg2 >= 0)
    {
        return sub_00000001404E7DE0(pArg1, (void*)"+%d", nArg2);
    }
    return sub_00000001404E7DE0(pArg1, (void*)"%d", nArg2);
}

// 0x000000014084E620
static int SKILLDESC_FormatSignedDecimal(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (nArg4 && nArg2 >= 0)
        return sub_00000001404E7DE0(pArg1, (void*)"+%d.%d", nArg2, nArg3);
    return sub_00000001404E7DE0(pArg1, (void*)"%d.%d", nArg2, nArg3);
}

// 0x000000014084E690
static int SKILLDESC_FormatIntOrDecimal(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (nArg2 != 0 || nArg3 != 0)
    {
        if (nArg3 != 0)
            return SKILLDESC_FormatSignedDecimal(pArg1, nArg2, nArg3, nArg4);
        return sub_000000014084E5C0(pArg1, nArg2, nArg4);
    }
}

// 0x000000014084E700
static void SKILLDESC_FormatDamageRange(void* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5)
{
    if (nArg5 && (nArg2 >= 0x2710 || nArg3 >= 0x2710))
    {
        if (nArg2 >= 0x2710)
        {
            int nLocal1 = (nArg3 + 500) / 1000;
            sub_00000001404E7DE0(pArg1, (void*)"%s%dK-%dK", nArg4 ? (void*)"+" : g_0000000145C999C3, ((nArg2 + 500) / 1000), nLocal1);
        }
        else
        {
            sub_00000001404E7DE0(pArg1, (void*)"%s%d-%dK", nArg4 ? (void*)"+" : g_0000000145C99A17, nArg2, ((nArg3 + 500) / 1000));
        }
        return;
    }
    if (nArg4)
    {
        sub_00000001404E7DE0(pArg1, (void*)"+%d-%d", nArg2, nArg3);
        return;
    }
    sub_00000001404E7DE0(pArg1, (void*)"%d-%d", nArg2, nArg3);
}

// 0x000000014084E870
static void SKILLDESC_FormatValueOrRange(void* pText, int nMin, int nMax, unsigned char bPrefixSign)
{
    if (nMin == nMax)
        sub_000000014084E5C0(pText, nMin, bPrefixSign);
    else
        SKILLDESC_FormatDamageRange(pText, nMin, nMax, bPrefixSign, 1);
}

// 0x000000014084E8D0
static int SKILLDESC_FormatDecimalRange(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    if (nArg6)
        return sub_00000001404E7DE0(pArg1, (void*)"+%d.%d-%d.%d", nArg2, nArg3, nArg4, nArg5);
    return sub_00000001404E7DE0(pArg1, (void*)"%d.%d-%d.%d", nArg2, nArg3, nArg4, nArg5);
}

// 0x000000014084E960
static void sub_000000014084E960(void* pArg1, unsigned short nArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg3 / 25;
    int nLocal2 = nArg3 % 25 * 10 / 25;
    if (nLocal1 != 0 || nLocal2 != 0)
    {
        Object_14084E960 tLocal3;
        if (nLocal2 != 0)
            SKILLDESC_FormatSignedDecimal(&tLocal3, nLocal1, nLocal2, nArg4);
        else
            sub_000000014084E5C0(&tLocal3, nLocal1, nArg4);
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        sub_000000014040D240(pArg1, &tLocal3);
        if (nLocal1 == 1 && nLocal2 == 0)
            sub_000000014040D240(pArg1, StrGetStringById(0x10AB));
        else
            sub_000000014040D240(pArg1, StrGetStringById(0x10AC));
        sub_000000014040D240(pArg1, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
    }
}

// 0x000000014084EAD0
static void sub_000000014084EAD0(void* pArg1, unsigned short nArg2, int nArg3)
{
    sub_000000014084E960(pArg1, nArg2, nArg3, 1);
}

// 0x000000014084EB10
static void SKILLDESC_AppendFrameRange(void* pArg1, unsigned short nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg3 / 25;
    int nLocal2 = nArg3 % 25 * 10 / 25;
    int nLocal3 = nArg4 / 25;
    int nLocal4 = nArg4 % 25 * 10 / 25;
    if (nLocal1 != 0 || nLocal2 != 0 || nLocal3 != 0 || nLocal4 != 0)
    {
        Object_14084EB10 tLocal5;
        if (nLocal2 != 0 || nLocal4 != 0)
            SKILLDESC_FormatDecimalRange(&tLocal5, nLocal1, nLocal2, nLocal3, nLocal4, 0);
        else
            SKILLDESC_FormatDamageRange(&tLocal5, nLocal1, nLocal3, 0, 0);
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        sub_000000014040D240(pArg1, &tLocal5);
        sub_000000014040D240(pArg1, StrGetStringById(0x10AC));
        sub_000000014040D240(pArg1, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
    }
}

// 0x000000014084ECB0
static void* SKILLDESC_AppendScaledRange(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = nArg4 / 256;
    int nLocal2 = nArg4 % 256 * nArg6 / 256;
    int nLocal3 = nArg5 / 256;
    int nLocal4 = nArg5 % 256 * nArg6 / 256;
    if (nLocal1 || nLocal3 || nLocal2 || nLocal4)
    {
        Object_14084ECB0 tLocal5;
        if (nLocal2 || nLocal4)
        {
            SKILLDESC_FormatDecimalRange(&tLocal5, nLocal1, nLocal2, nLocal3, nLocal4, 0);
        }
        else
        {
            SKILLDESC_FormatDamageRange(&tLocal5, nLocal1, nLocal3, 0, 0);
        }
        if (nArg2 != 0x1506)
        {
            sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        }
        sub_000000014040D240(pArg1, &tLocal5);
        if (nArg3 != 0x1506)
        {
            sub_000000014040D240(pArg1, StrGetStringById(nArg3));
        }
        return sub_000000014040D240(pArg1, ((void*(*)(Object_140384160_SKILLDESC_AppendScaledRange))StrGetStringByKey)(Object_140384160_SKILLDESC_AppendScaledRange((void*)"newline")));
    }
}

// 0x000000014084EE90
static void* sub_000000014084EE90(void* pArg1, unsigned short nArg2)
{
    sub_000000014040D240(pArg1, StrGetStringById(nArg2));
    Object_14084EE90 tLocal1;
    Object_14084EE90* pLocal2 = &tLocal1;
    return sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal2, (void*)"newline")));
}

// 0x000000014084EEF0
static void sub_000000014084EEF0(void* pArg1, unsigned short nArg2, int nArg3)
{
    if (nArg2 == 0x1506)
    {
        sub_000000014084EE90(pArg1, nArg2);
        return;
    }
    Object_14084EEF0 tLocal1;
    sub_0000000140381040(&tLocal1, StrGetStringById(nArg2), nArg3);
    Object_14084EEF0_1 tLocal2;
    Object_14084EEF0_1* pLocal3 = &tLocal2;
    sub_000000014040D1B0(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"newline")));
    sub_000000014040D240(pArg1, &tLocal1);
}

// 0x000000014084EFC0
static void sub_000000014084EFC0(void* pArg1, unsigned short nArg2, int nArg3, unsigned char nArg4)
{
    if (nArg3 != 0)
    {
        Object_14084EFC0 tLocal1;
        sub_000000014084E5C0(&tLocal1, nArg3, nArg4);
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        sub_000000014040D240(pArg1, &tLocal1);
        Object_14084EFC0_1 tLocal2;
        Object_14084EFC0_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"newline")));
    }
}

// 0x000000014084F080
static void* SKILLDESC_AppendScaledValue(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    if (nArg4)
    {
        int nLocal1 = nArg4 % 256 * nArg5 / 256;
        nArg4 = nArg4 / 256;
        Object_14084F080 tLocal2;
        SKILLDESC_FormatIntOrDecimal(&tLocal2, nArg4, nLocal1, nArg6);
        if (nArg2 != 0x1506)
        {
            sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        }
        sub_000000014040D240(pArg1, &tLocal2);
        if (nArg3 != 0x1506)
        {
            sub_000000014040D240(pArg1, StrGetStringById(nArg3));
        }
        return sub_000000014040D240(pArg1, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    }
}

// 0x000000014084F1E0
static void SKILLDESC_AppendLabelDecimal(void* pArg1, unsigned short nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (nArg3 != 0 || nArg4 > 0)
    {
        Object_14084F1E0 tLocal1;
        SKILLDESC_FormatIntOrDecimal(&tLocal1, nArg3, nArg4, nArg5);
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        sub_000000014040D240(pArg1, &tLocal1);
        Object_14084F1E0_1 tLocal2;
        Object_14084F1E0_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"newline")));
    }
}

// 0x000000014084F2B0
static void sub_000000014084F2B0(void* pArg1, unsigned short nArg2, int nArg3, unsigned char nArg4)
{
    if (nArg3 != 0)
    {
        Object_14084F2B0 tLocal1;
        sub_000000014084E5C0(&tLocal1, nArg3, nArg4);
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        Object_14084F2B0_1 tLocal2;
        Object_14084F2B0_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"newline")));
    }
}

// 0x000000014084F370
static void sub_000000014084F370(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, unsigned char nArg5)
{
    if (nArg4 != 0)
    {
        Object_14084F370 tLocal1;
        sub_000000014084E5C0(&tLocal1, nArg4, nArg5);
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        sub_000000014040D240(pArg1, StrGetStringById(nArg3));
        Object_14084F370_1 tLocal2;
        Object_14084F370_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"newline")));
    }
}

// 0x000000014084F450
static void sub_000000014084F450(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5)
{
    long long nLocal1 = 0;
    if (nArg4 == 0)
        return;
    if (nArg5 == 0)
        nArg5 = 1;
    int nLocal2 = nArg4 / nArg5;
    int nLocal3 = sub_0000000143AAECE0(nArg4 % nArg5 * 10 / nArg5);
    Object_14084F450 tLocal4;
    if (nLocal2 == 1 && nLocal3 == 0)
        sub_00000001403BE0C0(&tLocal4, StrGetStringById(nArg2));
    else if (nArg3 == 0x1506)
        sub_00000001403BE0C0(&tLocal4, StrGetStringById(nArg2));
    else
        sub_00000001403BE0C0(&tLocal4, StrGetStringById(nArg3));
    Object_14084F450_1 tLocal5;
    if (nLocal3 == 0)
        sub_0000000140381040(&tLocal5, &tLocal4, nLocal2);
    else
    {
        Object_14084F450_2 tLocal6 = { ".%d" };
        nLocal1 = (long long)sub_0000000143776810(&tLocal4, (void*)"%d");
        if (nLocal1 != 0)
        {
            nLocal1 = nLocal1 + strlen("%d");
            sub_000000014040D1B0(&tLocal6, (void*)nLocal1);
            ((void*(*)(void*, void*, void*))bcStrCopy)((void*)nLocal1, (void*)256, &tLocal6);
        }
        sub_0000000140381040(&tLocal5, &tLocal4, nLocal2, nLocal3);
    }
    sub_000000014040D240(pArg1, &tLocal5);
    Object_14084F450_3 tLocal7;
    Object_14084F450_3* pLocal8 = &tLocal7;
    sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal8, (void*)"newline")));
}

// 0x000000014084F680
static void sub_000000014084F680(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, unsigned char nArg5)
{
    if (nArg4 != 0)
    {
        Object_14084F680 tLocal1;
        sub_000000014084E5C0(&tLocal1, nArg4, nArg5);
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, StrGetStringById(nArg3));
        Object_14084F680_1 tLocal2;
        Object_14084F680_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"newline")));
    }
}

// 0x000000014084F760
static void sub_000000014084F760(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    if (nArg4 == nArg5)
    {
        sub_000000014084F680(pArg1, nArg2, nArg3, nArg4, 0);
        return;
    }
    Object_14084F760 tLocal1;
    ((int(*)(void*, int, int, unsigned char, unsigned char))SKILLDESC_FormatDamageRange)(&tLocal1, nArg4, nArg5, nArg6, 0);
    if (nArg2 != 0x1506)
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
    sub_000000014040D240(pArg1, &tLocal1);
    if (nArg3 != 0x1506)
        sub_000000014040D240(pArg1, StrGetStringById(nArg3));
    Object_14084F760_1 tLocal2;
    Object_14084F760_1* pLocal3 = &tLocal2;
    sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"newline")));
}

// 0x000000014084F8B0
static void sub_000000014084F8B0(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    if (nArg4 == nArg5)
    {
        sub_000000014084F680(pArg1, nArg2, nArg3, nArg4, 0);
        return;
    }
    Object_14084F8B0 tLocal1;
    ((int(*)(void*, int, int, unsigned char, unsigned char))SKILLDESC_FormatDamageRange)(&tLocal1, nArg4, nArg5, nArg6, 0);
    sub_000000014040D240(pArg1, StrGetStringById(nArg2));
    sub_000000014040D240(pArg1, StrGetStringById(nArg3));
    sub_000000014040D240(pArg1, &tLocal1);
    Object_14084F8B0_1 tLocal2;
    Object_14084F8B0_1* pLocal3 = &tLocal2;
    sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"newline")));
}

// 0x000000014084F9E0
static void sub_000000014084F9E0(void* pArg1, unsigned short nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (nArg3 == nArg4)
    {
        sub_000000014084EFC0(pArg1, nArg2, nArg3, nArg5);
        return;
    }
    Object_14084F9E0 tLocal1;
    ((int(*)(void*, int, int, unsigned char, unsigned char))SKILLDESC_FormatDamageRange)(&tLocal1, nArg3, nArg4, nArg5, 0);
    sub_000000014040D240(pArg1, StrGetStringById(nArg2));
    if (nArg6)
    {
        Object_14084F9E0_1 tLocal2;
        Object_14084F9E0_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"space")));
    }
    sub_000000014040D240(pArg1, &tLocal1);
    Object_14084F9E0_2 tLocal4;
    Object_14084F9E0_2* pLocal5 = &tLocal4;
    sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"newline")));
}

// 0x000000014084FB30
static void sub_000000014084FB30(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, int nArg5, unsigned char nArg6)
{
    if (nArg5 != 0)
    {
        Object_14084FB30 tLocal1;
        sub_000000014084E5C0(&tLocal1, nArg5, nArg6);
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, StrGetStringById(nArg3));
        sub_000000014040D240(pArg1, StrGetStringById(nArg4));
        Object_14084FB30_1 tLocal2;
        Object_14084FB30_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"newline")));
    }
}

// 0x000000014084FC30
static void sub_000000014084FC30(void* pArg1, unsigned short nArg2, int nArg3)
{
    int nLocal1 = (nArg3 * 10 << 1) / 3;
    int nLocal2 = nLocal1 % 10;
    nLocal1 /= 10;
    if (nLocal1 < 1)
        nLocal1 = 1;
    Object_14084FC30 tLocal3;
    SKILLDESC_FormatIntOrDecimal(&tLocal3, nLocal1, nLocal2, 0);
    sub_000000014040D240(pArg1, StrGetStringById(nArg2));
    sub_000000014040D240(pArg1, &tLocal3);
    if (nLocal1 == 1)
        sub_000000014040D240(pArg1, StrGetStringById(0x10C0));
    else
        sub_000000014040D240(pArg1, StrGetStringById(0x10B6));
    Object_14084FC30_1 tLocal4;
    Object_14084FC30_1* pLocal5 = &tLocal4;
    sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"newline")));
}

// 0x000000014084FD70
static void sub_000000014084FD70(void* pArg1, void* pArg2)
{
    LootFilterString tLocal1;
    InlineString16(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    Object_14084FD70 tLocal3;
    sub_000000014040D2D0(&tLocal3, pArg2);
    sub_0000000140387B90(&tLocal1, &tLocal3);
    long long nLocal4 = (long long)sub_0000000140363840(&tLocal1);
    if (nLocal4 != 0)
    {
        long long nLocal5 = nLocal4;
        for (long long nLocal6 = nLocal4 - 1; ; --nLocal6)
        {
            if (*(char*)sub_000000014033AC50(&tLocal1, (void*)nLocal6) == 10)
            {
                Buffer tLocal7;
                sub_000000014038C1A0(&tLocal2, (Object_14038C1A0*)sub_0000000140583050(((void*(*)(void*, void*, void*, void*))sub_000000014039A230)(&tLocal1, &tLocal7, (void*)(nLocal6 + 1), (void*)(nLocal5 - (nLocal6 + 1))), (void*)"\n"));
                FreeBuffer(tLocal7);
                nLocal5 = nLocal6;
            }
            if (nLocal6 == 0)
            {
                Buffer tLocal8;
                sub_000000014038C1A0(&tLocal2, (Object_14038C1A0*)((void*(*)(void*, void*, void*, void*))sub_000000014039A230)(&tLocal1, &tLocal8, (void*)nLocal6, (void*)nLocal5));
                FreeBuffer(tLocal8);
                break;
            }
        }
        Object_14084FD70_1 tLocal9;
        sub_000000014040D2D0(&tLocal9, c_str(&tLocal2));
        sub_000000014040D240(pArg1, &tLocal9);
    }
    Object_14084FD70_2 tLocal10;
    Object_14084FD70_2* pLocal11 = &tLocal10;
    sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal11, (void*)"newline")));
    FreeBuffer(tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal1));
}

// 0x000000014084FF70
static void sub_000000014084FF70(void* pArg1, unsigned short nArg2, int nArg3)
{
    int nLocal1 = (nArg3 * 5 << 1) / 3;
    int nLocal2 = nLocal1 % 10;
    nLocal1 /= 10;
    if (nLocal1 < 1)
        nLocal1 = 1;
    Object_14084FF70 tLocal3;
    SKILLDESC_FormatIntOrDecimal(&tLocal3, nLocal1, nLocal2, 0);
    sub_000000014040D240(pArg1, StrGetStringById(nArg2));
    sub_000000014040D240(pArg1, &tLocal3);
    if (nLocal1 == 1)
        sub_000000014040D240(pArg1, StrGetStringById(0x10C0));
    else
        sub_000000014040D240(pArg1, StrGetStringById(0x10B6));
    Object_14084FF70_1 tLocal4;
    Object_14084FF70_1* pLocal5 = &tLocal4;
    sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"newline")));
}

// 0x00000001408500B0
static void SKILLDESC_AppendManaValue(void* pArg1, int nArg2)
{
    Object_1408500B0 tLocal1;
    sub_000000014084E5C0(&tLocal1, nArg2, 0);
    sub_000000014040D240(pArg1, StrGetStringById(0x5304));
    sub_000000014040D240(pArg1, &tLocal1);
    Object_1408500B0_1 tLocal2;
    Object_1408500B0_1* pLocal3 = &tLocal2;
    sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"space")));
    sub_000000014040D240(pArg1, StrGetStringById(0x5300));
    sub_000000014040D240(pArg1, StrGetStringById(0x5305));
    Object_1408500B0_2 tLocal4;
    Object_1408500B0_2* pLocal5 = &tLocal4;
    sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"newline")));
}

// 0x00000001408501D0
static void SKILLDESC_AppendManaCost(void* pArg1, unsigned short nArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5, int nArg6)
{
    if (!pArg3->nMana && !pArg3->nLevelMana)
    {
        return;
    }
    if (nArg6)
    {
        SKILLDESC_AppendManaValue(pArg1, nArg6);
        return;
    }
    if (nArg2)
    {
        int nLocal1 = pArg3->nLevelMana << pArg3->nManaShift;
        int nLocal2 = pArg3->nMana + (nArg4 - 1) * pArg3->nLevelMana << pArg3->nManaShift;
        nLocal2 = pArg3->n226 << 8 > nLocal2 ? pArg3->n226 << 8 : nLocal2;
        if (pArg3->nManaShift == 8 || nLocal1 > 256 || nLocal2 > 0x1900)
        {
            sub_000000014084EFC0(pArg1, nArg2, nLocal2 >> 8, 0);
            return;
        }
        if (nArg5 <= 10)
        {
            int nLocal3 = nLocal2 % 256 * 10 / 256;
            nLocal2 = nLocal2 / 256;
            SKILLDESC_AppendLabelDecimal(pArg1, nArg2, nLocal2, nLocal3, 0);
            return;
        }
        SKILLDESC_AppendScaledValue(pArg1, nArg2, 0x1506, nLocal2, nArg5, 0);
    }
}

// 0x00000001408503A0
static void sub_00000001408503A0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6)
{
    int nLocal1 = SKILLS_GetElementalLength(nArg1, pArg2, nArg4, nArg6, 0);
    if (nLocal1 != 0)
    {
        switch (Byte(pArg5->n284))
        {
        case Byte(4):
            sub_000000014084E960(pArg3, 0x10A9, nLocal1, 0);
            break;
        case Byte(5):
            sub_000000014084E960(pArg3, 0x10AA, nLocal1, 0);
        }
    }
}

// 0x0000000140850440
static void SKILLDESC_GetWeaponDamage(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4, int nArg5, int nArg6, void* pArg7, int nArg8, UNIT* pArg9, unsigned char nArg10)
{
    if (!pArg7)
        return;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg7);
    if (!pLocal1)
        return;
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 935);
    if (!pLocal2)
        return;
    if (!pArg9)
        pArg9 = (UNIT*)INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal2);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal4 = nullptr;
    if (pArg9)
        pLocal4 = DataTables_GetItemsTxt(nLocal3, UnitGetClassEx(pArg9, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 950));
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (pArg9)
    {
        if (nArg10)
        {
            nLocal5 += sub_0000000140916460(pArg1, pArg9, 21);
            nLocal6 += sub_0000000140916460(pArg1, pArg9, 22);
        }
        else
        {
            unsigned char nLocal7 = 0;
            if (INVENTORY_GetWieldType(pArg1, pLocal2, 0) != 2)
            {
                nLocal5 = nLocal5 + (int)((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 21, 0);
                nLocal6 = nLocal6 + (int)((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 22, 0);
            }
            else
            {
                nLocal5 = nLocal5 + (int)((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 23, 0);
                nLocal6 = nLocal6 + (int)((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 24, 0);
            }
        }
    }
    else
    {
        nLocal5 = nLocal5 + (int)((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 21, 0) + 1;
        nLocal6 = nLocal6 + (int)((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 22, 0) + 2;
    }
    int nLocal8 = ((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 185, 0);
    int nLocal9 = ((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 186, 0);
    nLocal5 += nLocal8;
    nLocal6 += nLocal9;
    if (nArg8 == 0)
        nArg8 = pLocal1->nSrcDamage;
    if (nArg8 != 128)
    {
        nLocal5 = nLocal5 * nArg8 / 128;
        nLocal6 = nLocal6 * nArg8 / 128;
    }
    if (nArg8 != 0)
    {
        *pArg2 += nLocal5 < 1 ? 1 : nLocal5;
        *pArg3 += nLocal6 < 2 ? 2 : nLocal6;
    }
    nArg5 = nArg5 + (int)((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 25, 0);
    nArg5 += SKILLS_GetWeaponMasteryBonus(pArg1, pArg9, pArg7, 1);
    int nLocal10 = ((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 18, 0);
    int nLocal11 = ((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 17, 0);
    if (((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[3])
    {
        int nLocal12 = SKILLDESC_SumProgressiveBonus();
        if (nLocal12 != 0)
        {
            nArg5 += nLocal12;
            *pArg4 = 3;
        }
    }
    int nLocal13 = 0;
    if (pArg9)
    {
        int nLocal14 = (short)ITEMS_GetStrengthBonus(pArg9);
        if (nLocal14 != 0)
            nArg5 += (int)((int)((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 0, 0) * nLocal14) / 100;
        nLocal14 = (short)ITEMS_GetDexBonus(pArg9);
        if (nLocal14 != 0)
            nArg5 += (int)((int)((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 2, 0) * nLocal14) / 100;
        nLocal13 = sub_0000000140912590(pArg9, 111, 0);
    }
    else
        nArg5 = nArg5 + (int)((unsigned long long(*)(UNIT*, int, unsigned short))StatsGetCurrentStat)(pArg1, 0, 0);
    if (sub_00000001409D2890(pArg1))
        *pArg4 = 3;
    if (sub_00000001409D2AC0(pArg1))
        *pArg4 = 1;
    nArg5 = nArg5 > -90 ? nArg5 : -90;
    *pArg2 = *pArg2 * (nArg5 + nLocal10 + 100) / 100;
    *pArg2 = nArg6 + nLocal13 + *pArg2;
    *pArg3 = *pArg3 * (nArg5 + nLocal11 + 100) / 100;
    *pArg3 = nArg6 + nLocal13 + *pArg3;
}

// 0x0000000140850AA0
static void SKILLDESC_GetElementalDamage(void* pArg1, Object_140850AA0_1* pArg2, Object_140850AA0_2* pArg3, Object_140850AA0_3* pArg4, void*, void* pArg6)
{
    int nLocal1 = 4;
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        int nLocal3 = StatsGetCurrentStat((UNIT*)pArg1, ((int*)(g_0000000145C9C3D8 + nLocal2))[0], 0);
        int nLocal4 = StatsGetCurrentStat((UNIT*)pArg1, ((int*)(g_0000000145C9C3D8 + nLocal2))[1], 0);
        if (((int*)(g_0000000145C9C3D8 + nLocal2))[2] != -1)
        {
            int nLocal5 = StatsGetCurrentStat((UNIT*)pArg1, ((int*)(g_0000000145C9C3D8 + nLocal2))[2], 0);
            if (nLocal5)
            {
                nLocal3 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x43A);
                nLocal4 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x43B);
            }
        }
        nLocal3 = nLocal3 < nLocal4 ? nLocal3 : nLocal4;
        nLocal4 = nLocal3 > nLocal4 ? nLocal3 : nLocal4;
        pArg2->n00 += nLocal3;
        pArg3->n00 += nLocal4;
        if (nLocal3 || nLocal4)
        {
            pArg4->n00 = ((int*)g_0000000145C9C418)[nLocal2];
        }
    }
    int nLocal6 = StatsGetCurrentStat((UNIT*)pArg1, 57, 0);
    int nLocal7 = StatsGetCurrentStat((UNIT*)pArg1, 58, 0);
    if (nLocal7)
    {
        int nLocal8 = StatsGetCurrentStat((UNIT*)pArg1, 332, 0);
        if (nLocal8)
        {
            nLocal6 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal6, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x44E);
            nLocal7 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal7, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x44F);
        }
        int nLocal9 = StatsGetCurrentStat((UNIT*)pArg1, 101, 0);
        if (nLocal9 <= 0)
        {
            int nLocal10 = StatsGetCurrentStat((UNIT*)pArg1, 326, 0);
            nLocal10 = nLocal10 > 1 ? nLocal10 : 1;
            nLocal9 = StatsGetCurrentStat((UNIT*)pArg1, 59, 0) / nLocal10;
        }
        nLocal6 = nLocal6 * nLocal9 >> 8;
        nLocal7 = nLocal7 * nLocal9 >> 8;
        pArg4->n00 = 2;
        pArg2->n00 += nLocal6;
        pArg3->n00 += nLocal7;
    }
    if (pArg3->n00 > 0)
    {
        pArg2->n00 = pArg2->n00 < 1 ? 1 : pArg2->n00;
        pArg3->n00 = pArg2->n00 + 1 > pArg3->n00 ? pArg2->n00 + 1 : pArg3->n00;
    }
    if (pArg6)
    {
        D2SkillsTxt* pLocal11 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg6);
        if (pLocal11 && ((unsigned char*)&pLocal11->anFlags)[0] & ((int*)gdwBitMasks)[3])
        {
            SKILLDESC_AddProgressiveDamage((UNIT*)pArg1, (int*)pArg2, (int*)pArg3, (int*)pArg4);
        }
    }
    if (sub_00000001409D2890(pArg1))
    {
        pArg4->n00 = 3;
    }
    if (sub_00000001409D2AC0(pArg1))
    {
        pArg4->n00 = 1;
    }
}

// 0x0000000140850F90
static void SKILLDESC_AddElementalStatDamage(UNIT* pArg1, int* pArg2, int* pArg3, unsigned char nArg4)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    int nLocal15;
    int nLocal16;
    int nLocal17;
    int nLocal18;
    int nLocal19;
    switch (nArg4)
    {
    case 1:
        nLocal16 = StatsGetCurrentStat(pArg1, 48, 0);
        nLocal15 = *pArg2;
        *pArg2 = nLocal15 + nLocal16;
        nLocal14 = StatsGetCurrentStat(pArg1, 49, 0);
        nLocal13 = *pArg3;
        *pArg3 = nLocal13 + nLocal14;
        break;
    case 2:
        nLocal12 = StatsGetCurrentStat(pArg1, 50, 0);
        nLocal11 = *pArg2;
        *pArg2 = nLocal11 + nLocal12;
        nLocal10 = StatsGetCurrentStat(pArg1, 51, 0);
        nLocal9 = *pArg3;
        *pArg3 = nLocal9 + nLocal10;
        break;
    case 4:
    case 12:
        nLocal8 = StatsGetCurrentStat(pArg1, 54, 0);
        nLocal7 = *pArg2;
        *pArg2 = nLocal7 + nLocal8;
        nLocal6 = StatsGetCurrentStat(pArg1, 55, 0);
        nLocal5 = *pArg3;
        *pArg3 = nLocal5 + nLocal6;
        break;
    case 3:
        nLocal4 = StatsGetCurrentStat(pArg1, 52, 0);
        nLocal3 = *pArg2;
        *pArg2 = nLocal3 + nLocal4;
        nLocal2 = StatsGetCurrentStat(pArg1, 53, 0);
        nLocal1 = *pArg3;
        *pArg3 = nLocal1 + nLocal2;
        break;
    case 5:
        nLocal19 = StatsGetCurrentStat(pArg1, 101, 0);
        if (nLocal19 <= 0)
        {
            int nLocal20 = StatsGetCurrentStat(pArg1, 326, 0);
            nLocal20 = nLocal20 > 1 ? nLocal20 : 1;
            nLocal19 = StatsGetCurrentStat(pArg1, 59, 0) / nLocal20;
        }
        nLocal18 = StatsGetCurrentStat(pArg1, 57, 0);
        nLocal17 = StatsGetCurrentStat(pArg1, 58, 0);
        nLocal18 = nLocal18 * nLocal19 >> 8;
        nLocal17 = nLocal17 * nLocal19 >> 8;
        *pArg2 += nLocal18;
        *pArg3 += nLocal17;
    }
}

// 0x0000000140851320
static void SKILLDESC_GetAttackRatingValues(UNIT* pArg1, int* pArg2, int* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    if (!pArg1 || !pArg5)
        return;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg5);
    if (!pLocal1)
        return;
    *pArg3 = 0;
    *pArg2 = UNITS_GetAttackRate(pArg1);
    if (!pArg6)
    {
        D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x4B2);
        if (pLocal2)
            pArg6 = INVENTORY_GetLeftHandWeapon(pLocal2);
    }
    if (pArg6 && ITEMSGetType(pArg6) == 38)
    {
        *pArg2 = 0;
        *pArg3 = 0;
    }
    int nLocal3 = SKILLS_GetWeaponMasteryBonus(pArg1, pArg6, pArg5, 0);
    nLocal3 += sub_0000000140912590(pArg1, 119, 0);
    nLocal3 += SKILLS_GetToHitFactor(pArg1, pLocal1->n00, nArg4);
    if (pLocal1 && ((unsigned char*)&pLocal1->anFlags)[0] & gdwBitMasks[3])
    {
        int nLocal4 = StatsGetCurrentStat(pArg1, 325, 0);
        if (nLocal4 != 0)
        {
            nLocal3 += nLocal4;
            *pArg3 = 3;
        }
    }
    *pArg2 = *pArg2 * nLocal3 / 100 + *pArg2;
    if (sub_00000001409D2840(pArg1))
        *pArg3 = 3;
    if (sub_00000001409D2A70(pArg1))
        *pArg3 = 1;
}

// 0x0000000140851520
static void SKILLDESC_AttackRatingCallback(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void*, void*, int nArg7, void* pArg8, void*, void* pArg10)
{
    SKILLDESC_GetAttackRatingValues((UNIT*)pArg2, (int*)pArg3, (int*)pArg4, nArg7, pArg8, pArg10);
}

// 0x0000000140851580
static void SKILLDESC_SkillDescAttackRatingMain(unsigned char nArg1, UNIT* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6, int* pArg7)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x4E0);
    void* pLocal2 = nullptr;
    if (pLocal1)
        pLocal2 = INVENTORY_GetLeftHandWeapon(pLocal1);
    *pArg6 = 0;
    *pArg7 = 0;
    SKILLDESC_GetAttackRatingValues(pArg2, pArg6, pArg7, nArg5, pArg3, pLocal2);
}

// 0x0000000140851630
void PLRSKILLS_DescAttackRating(unsigned char nArg1, UNIT* pArg2, void* pArg3, Object_140851630* pArg4, int nArg5, int* pArg6, int* pArg7)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x4ED);
    UNIT* pLocal2 = nullptr;
    if (pLocal1)
        pLocal2 = (UNIT*)INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal1);
    *pArg6 = 0;
    *pArg7 = 0;
    if (!pArg2 || !pArg3)
        return;
    if (pLocal2)
    {
        int nLocal3 = 0;
        bool bLocal4 = sub_0000000140913120(pLocal2, &nLocal3) != nullptr;
        sub_0000000140912FC0(pArg2, pLocal2, 0);
        *pArg6 = UNITS_GetAttackRate(pArg2);
        if (bLocal4)
            sub_0000000140912FC0(pArg2, pLocal2, nLocal3);
        else
            sub_0000000140916380(pArg2, pLocal2);
    }
    else
        *pArg6 = UNITS_GetAttackRate(pArg2);
    int nLocal5 = sub_0000000140912590(pArg2, 119, 0);
    nLocal5 += SKILLS_GetToHitFactor(pArg2, pArg4->n00, nArg5);
    if (pArg4 && pArg4->an24[0] & gdwBitMasks[3])
    {
        int nLocal6 = StatsGetCurrentStat(pArg2, 325, 0);
        if (nLocal6 != 0)
        {
            nLocal5 += nLocal6;
            *pArg7 = 3;
        }
    }
    *pArg6 = *pArg6 * nLocal5 / 100 + *pArg6;
    if (sub_00000001409D2840(pArg2))
        *pArg7 = 3;
    if (sub_00000001409D2A70(pArg2))
        *pArg7 = 1;
}

// 0x0000000140851880
static void SKILLDESC_GetAttackRateValues(UNIT* pArg1, int* pArg2, int* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    if (!pArg5)
        return;
    short* pLocal1 = (short*)SKILLS_GetSkillsTxtRecordFromSkill(pArg5);
    if (!pLocal1)
        return;
    *pArg2 = UNITS_GetAttackRate(pArg1);
    if (!pArg6)
    {
        D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x538);
        if (pLocal2)
            pArg6 = INVENTORY_GetLeftHandWeapon(pLocal2);
    }
    if (pArg6 && ITEMSGetType(pArg6) == 38)
    {
        *pArg2 = 0;
        *pArg3 = 0;
    }
    int nLocal3 = 0;
    if (StatsGetState(pArg1, 78))
        nLocal3 += SKILLS_GetWeaponMasteryBonus(pArg1, pArg6, pArg5, 0);
    nLocal3 += sub_0000000140912590(pArg1, 119, 0);
    nLocal3 += SKILLS_GetToHitFactor(pArg1, *pLocal1, nArg4);
    *pArg2 = *pArg2 * nLocal3 / 100 + *pArg2;
    *pArg3 = 0;
    if (sub_00000001409D2840(pArg1))
        *pArg3 = 3;
    if (sub_00000001409D2A70(pArg1))
        *pArg3 = 1;
}

// 0x0000000140851A30
static void* SKILLDESC_MergeOtherHandWeapon(UNIT* pArg1)
{
    if (!sub_00000001409FF3C0(pArg1))
        return nullptr;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x560);
    if (!pLocal1)
        return nullptr;
    UNIT* pLocal2 = (UNIT*)INVENTORY_GetLeftHandWeapon(pLocal1);
    if (!pLocal2)
        return nullptr;
    int nLocal3 = ItemGetBodyLoc(pLocal2);
    UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nLocal3 == 4 ? 5 : 4);
    if (!pLocal4 || pLocal4 == pLocal2)
        return nullptr;
    if (!ITEMSIsA(pLocal4, 45))
        return nullptr;
    if (!ITEMS_CanBeEquipped(pLocal2) || !ITEMS_CanBeEquipped(pLocal4))
        return nullptr;
    if (pLocal2 && sub_0000000140913120(pLocal2, nullptr))
        sub_0000000140912FC0(pArg1, pLocal2, 0);
    if (pLocal4 && sub_0000000140913120(pLocal4, nullptr))
        sub_0000000140912FC0(pArg1, pLocal4, 1);
    return pLocal4;
}

// 0x0000000140851B90
static void* SKILLDESC_MergeWeaponPair(UNIT* pArg1)
{
    if (!sub_00000001409FF3C0(pArg1))
        return nullptr;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x58E);
    if (!pLocal1)
        return nullptr;
    UNIT* pLocal2 = (UNIT*)INVENTORY_GetLeftHandWeapon(pLocal1);
    if (!pLocal2)
        return nullptr;
    int nLocal3 = ItemGetBodyLoc(pLocal2);
    UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nLocal3 == 4 ? 5 : 4);
    if (!pLocal4 || pLocal4 == pLocal2)
    {
        if (pLocal2 && ITEMS_CanBeEquipped(pLocal2))
            sub_0000000140912FC0(pArg1, pLocal2, 1);
        return pLocal2;
    }
    if (!ITEMSIsA(pLocal4, 45))
    {
        if (pLocal2 && ITEMS_CanBeEquipped(pLocal2))
            sub_0000000140912FC0(pArg1, pLocal2, 1);
        return pLocal2;
    }
    if (!ITEMS_CanBeEquipped(pLocal2) || !ITEMS_CanBeEquipped(pLocal4))
    {
        if (pLocal2 && ITEMS_CanBeEquipped(pLocal2))
            sub_0000000140912FC0(pArg1, pLocal2, 1);
        return pLocal2;
    }
    if (pLocal4)
        sub_0000000140912FC0(pArg1, pLocal4, 0);
    if (pLocal2)
        sub_0000000140912FC0(pArg1, pLocal2, 1);
    return pLocal2;
}

// 0x0000000140851D60
static bool SKILLDESC_EvaluateForEachWeapon(unsigned char nArg1, UNIT* pArg2, int* pArg3, int* pArg4, void* pArg5, int* pArg6, int* pArg7, void* pArg8, void* pArg9, Fn_140851D60 pArg10, int nArg11, int nArg12)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x5C5);
    if (!pLocal1)
        return false;
    if (!sub_00000001409FF520(pArg2))
        return false;
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 4);
    if (!ITEMS_CanBeEquipped(pLocal2) || ITEMSIsA(pLocal2, 38))
        pLocal2 = nullptr;
    UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 5);
    if (!ITEMS_CanBeEquipped(pLocal3) || ITEMSIsA(pLocal3, 38))
        pLocal3 = nullptr;
    if (pLocal2 && pLocal3)
    {
        void* pLocal4 = SKILLDESC_MergeOtherHandWeapon(pArg2);
        if (pLocal4)
            pArg10(*(bool*)&nArg1, pArg2, pArg6, pArg7, pArg8, nArg11, nArg12, pArg9, 0, pLocal4);
        else
        {
            *pArg6 = 0;
            *pArg7 = 0;
        }
        pLocal4 = SKILLDESC_MergeWeaponPair(pArg2);
        if (pLocal4)
            pArg10(*(bool*)&nArg1, pArg2, pArg3, pArg4, pArg5, nArg11, nArg12, pArg9, 0, pLocal4);
        else
        {
            *pArg3 = 0;
            *pArg4 = 0;
        }
    }
    else
    {
        UNIT* pLocal5 = (UNIT*)INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal1);
        if (pLocal5 && ITEMS_CanBeEquipped(pLocal5))
            sub_0000000140912FC0(pArg2, pLocal5, 1);
        pArg10(*(bool*)&nArg1, pArg2, pArg3, pArg4, pArg5, nArg11, nArg12, pArg9, 0, nullptr);
    }
    return true;
}

// 0x0000000140852080
static bool SKILLDESC_AttackRatingForEachWeapon(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    return SKILLDESC_EvaluateForEachWeapon(nArg1, (UNIT*)pArg2, (int*)pArg6, (int*)pArg7, 0, (int*)pArg8, (int*)pArg9, 0, pArg3, (Fn_140851D60)((void(*)(bool,void*,void*,void*,void*,int,int,void*,int,void*))SKILLDESC_AttackRatingCallback), 0, nArg5);
}

// 0x0000000140852120
void sub_0000000140852120(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    if (sub_00000001409FF520(pArg2))
    {
        SKILLDESC_AttackRatingForEachWeapon(nArg1, pArg2, pArg3, pArg4, nArg5, pArg6, pArg7, pArg8, pArg9);
        return;
    }
    ((void(*)(unsigned char, UNIT*, void*, void*, int, int*, int*, void*, void*))SKILLDESC_SkillDescAttackRatingMain)(nArg1, (UNIT*)pArg2, pArg3, pArg4, nArg5, (int*)pArg6, (int*)pArg7, pArg8, pArg9);
}

// 0x0000000140852210
void SKILLDESC_DescAttackRate(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6, int* pArg7)
{
    *pArg6 = 0;
    *pArg7 = 0;
    SKILLDESC_GetAttackRateValues((UNIT*)pArg2, pArg6, pArg7, nArg5, pArg3, nullptr);
}

// 0x0000000140852280
void sub_0000000140852280(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6, int* pArg7, int* pArg8, int* pArg9)
{
    ((bool(*)(unsigned char, void*, void*, void*, void*, void*, void*, void*, void*, void*, int, int))SKILLDESC_EvaluateForEachWeapon)(nArg1, pArg2, pArg6, pArg7, nullptr, pArg8, pArg9, nullptr, pArg3, (void*)SKILLDESC_AttackRatingCallback, 0, nArg5);
    *pArg6 = *pArg8;
    *pArg7 = *pArg9;
    *pArg8 = 0;
    *pArg9 = 0;
}

// 0x0000000140852360
static void SKILLDESC_WeaponDamageCallback(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, void* pArg8, int nArg9, void* pArg10)
{
    SKILLDESC_GetWeaponDamage((UNIT*)pArg2, (int*)pArg3, (int*)pArg4, (int*)pArg5, nArg6, nArg7, pArg8, nArg9, (UNIT*)pArg10, 0);
    SKILLDESC_GetElementalDamage(pArg2, (Object_140850AA0_1*)pArg3, (Object_140850AA0_2*)pArg4, (Object_140850AA0_3*)pArg5, pArg10, pArg8);
}

// 0x0000000140852420
static void SKILLDESC_AddScaledWeaponDamage(unsigned char nArg1, void* pArg2, int* pArg3, int* pArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8)
{
    if (nArg6 != 0)
    {
        int nLocal1 = 0;
        int nLocal2 = 0;
        SKILLDESC_WeaponDamageCallback(nArg1, pArg2, &nLocal1, &nLocal2, pArg5, 0, 0, pArg7, 128, pArg8);
        *pArg3 = nLocal1 * nArg6 / 128 + *pArg3;
        *pArg4 = nLocal2 * nArg6 / 128 + *pArg4;
    }
}

// 0x0000000140852510
int sub_0000000140852510(int nArg1, int nArg2, void* pArg3)
{
    if (nArg1 >= nArg2)
    {
        nArg2 = nArg1 + 1;
    }
    return ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(pArg3, nArg1, nArg2, 0);
}

// 0x0000000140852560
static void sub_0000000140852560(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, int nArg7, int nArg8, LootFilterString* pArg9, LootFilterString* pArg10, int* pArg11, int* pArg12, unsigned char nArg13)
{
    if (!pArg3 || !pArg4 || !pArg6)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    *pArg11 = 0;
    *pArg12 = 0;
    if (nArg13)
        SKILLDESC_GetElemDamage(nArg1, pArg2, pArg4, nArg5, &nLocal1, &nLocal2, pArg11);
    *pArg12 = *pArg11;
    int nLocal3 = pArg4->nSrcDamage;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    ((bool(*)(unsigned char, void*, void*, void*, void*, void*, void*, void*, void*, void*, int, int))SKILLDESC_EvaluateForEachWeapon)(nArg1, pArg2, &nLocal4, &nLocal5, pArg11, &nLocal6, &nLocal7, pArg12, pArg3, pArg6, nArg7, nArg8);
    if (nLocal4 != 0 && nLocal5 != 0)
    {
        nLocal4 = nLocal1 + nLocal4 * nLocal3 / 128;
        nLocal5 = nLocal2 + nLocal5 * nLocal3 / 128;
    }
    if (nLocal6 != 0 && nLocal7 != 0)
    {
        nLocal6 = nLocal1 + nLocal6 * nLocal3 / 128;
        nLocal7 = nLocal2 + nLocal7 * nLocal3 / 128;
    }
    Object_140852560 tLocal8;
    if (nLocal4 == 0 && nLocal5 == 0)
    {
        sub_0000000140852510(nLocal6, nLocal7, &tLocal8);
        sub_0000000140387B90(pArg9, &tLocal8);
        *pArg11 = *pArg12;
        return;
    }
    if (nLocal6 == 0 && nLocal7 == 0)
    {
        sub_0000000140852510(nLocal4, nLocal5, &tLocal8);
        sub_0000000140387B90(pArg9, &tLocal8);
        return;
    }
    Object_140852560_1 tLocal9;
    ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(&tLocal9, nLocal4, nLocal5, 0);
    sub_0000000140387B90(pArg9, &tLocal9);
    Object_140852560_2 tLocal10;
    ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(&tLocal10, nLocal6, nLocal7, 0);
    sub_0000000140387B90(pArg10, &tLocal10);
}

// 0x0000000140852890
void sub_0000000140852890(unsigned char nArg1, void* pArg2, void* pArg3, Object_140852890* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = pArg4->n24D;
    *pArg8 = 0;
    SKILLDESC_AddScaledWeaponDamage(nArg1, pArg2, &nLocal1, &nLocal2, pArg8, nLocal3, pArg3, nullptr);
    int nLocal4 = 0;
    int nLocal5 = 0;
    *pArg9 = SKILLDESC_GetETypeColor(pArg4->n284);
    int nLocal6 = SKILLS_GetMinPhysDamage(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal7 = nLocal4;
    nLocal4 = nLocal7 + nLocal6;
    int nLocal8 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal9 = nLocal5;
    nLocal5 = nLocal9 + nLocal8;
    int nLocal10 = SKILLS_GetMinElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1) >> 8;
    int nLocal11 = nLocal4;
    nLocal4 = nLocal11 + nLocal10;
    int nLocal12 = SKILLS_GetMaxElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1) >> 8;
    int nLocal13 = nLocal5;
    nLocal5 = nLocal13 + nLocal12;
    SKILLDESC_AddElementalStatDamage((UNIT*)pArg2, (int*)(&nLocal4), (int*)(&nLocal5), pArg4->n284);
    Object_140852890_1 tLocal14;
    if (nLocal1 == 0 && nLocal2 == 0)
    {
        if (nLocal5 < nLocal4)
            sub_000000014084E5C0(&tLocal14, nLocal4, 0);
        else
            sub_0000000140852510(nLocal4, nLocal5, &tLocal14);
        sub_0000000140387B90(pArg6, &tLocal14);
        *pArg8 = *pArg9;
        return;
    }
    if (nLocal4 == 0 && nLocal5 == 0)
    {
        if (nLocal2 < nLocal1)
            sub_000000014084E5C0(&tLocal14, nLocal1, 0);
        else
            sub_0000000140852510(nLocal1, nLocal2, &tLocal14);
        sub_0000000140387B90(pArg6, &tLocal14);
        return;
    }
    Object_140852890_2 tLocal15;
    ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(&tLocal15, nLocal1, nLocal2, 0);
    sub_0000000140387B90(pArg6, &tLocal15);
    Object_140852890_3 tLocal16;
    ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(&tLocal16, nLocal4, nLocal5, 0);
    sub_0000000140387B90(pArg7, &tLocal16);
}

// 0x0000000140852C30
static void sub_0000000140852C30(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    Object_140852C30_1* pLocal1 = (Object_140852C30_1*)sub_000000014038E6C0(nArg1, pArg4->n00);
    if (!pLocal1)
        return;
    int nLocal2 = 0;
    int nLocal3 = 0;
    *pArg8 = 0;
    int nLocal4 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x6CC);
    int nLocal5 = pLocal1->an14[0];
    int nLocal6 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal5, nLocal4, nArg5);
    int nLocal7 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x6CD);
    int nLocal8 = pLocal1->an14[1];
    int nLocal9 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal8, nLocal7, nArg5);
    SKILLDESC_WeaponDamageCallback(nArg1, pArg2, &nLocal2, &nLocal3, pArg8, nLocal6, nLocal9, pArg3, 128, nullptr);
    if (pArg4->nSrcDamage != 128)
    {
        nLocal2 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, pArg4->nSrcDamage, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x6D1);
        nLocal3 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, pArg4->nSrcDamage, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x6D2);
    }
    int nLocal10 = SKILLS_GetMinPhysDamage(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal11 = nLocal2;
    nLocal2 = nLocal11 + nLocal10;
    int nLocal12 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal13 = nLocal3;
    nLocal3 = nLocal13 + nLocal12;
    int nLocal14 = SKILLS_GetMinElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1) >> 8;
    int nLocal15 = nLocal2;
    nLocal2 = nLocal15 + nLocal14;
    int nLocal16 = SKILLS_GetMaxElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1) >> 8;
    int nLocal17 = nLocal3;
    nLocal3 = nLocal17 + nLocal16;
    Object_140852C30_2 tLocal18;
    sub_0000000140852510(nLocal2, nLocal3, &tLocal18);
    sub_0000000140387B90(pArg6, &tLocal18);
}

// 0x0000000140853010
void sub_0000000140853010(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    Object_140853010_1* pLocal1 = (Object_140853010_1*)sub_000000014038E6C0(nArg1, pArg4->n00);
    if (!pLocal1)
    {
        return;
    }
    if (sub_00000001409FF520(pArg2))
    {
        int nLocal2 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x6EF);
        unsigned int nLocal3 = pLocal1->a14[0];
        int nLocal4 = sub_0000000140AE76A0(nArg1, pArg2, nLocal3, nLocal2, nArg5);
        int nLocal5 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x6F0);
        unsigned int nLocal6 = pLocal1->a14[1];
        int nLocal7 = sub_0000000140AE76A0(nArg1, pArg2, nLocal6, nLocal5, nArg5);
        sub_0000000140852560(nArg1, pArg2, pArg3, pArg4, nArg5, (void*)SKILLDESC_WeaponDamageCallback, nLocal4, nLocal7, (LootFilterString*)pArg6, (LootFilterString*)pArg7, (int*)pArg8, (int*)pArg9, 1);
        return;
    }
    ((void(*)(unsigned char, void*, void*, D2SkillsTxt*, int, LootFilterString*, void*, int*, void*))sub_0000000140852C30)(nArg1, pArg2, pArg3, pArg4, nArg5, (LootFilterString*)pArg6, pArg7, (int*)pArg8, pArg9);
}

// 0x0000000140853260
void sub_0000000140853260(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    Object_140853260_1* pLocal1 = (Object_140853260_1*)sub_000000014038E6C0(nArg1, pArg4->n00);
    if (!pLocal1)
    {
        return;
    }
    if (sub_00000001409FF520(pArg2))
    {
        int nLocal2 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x709);
        unsigned int nLocal3 = pLocal1->a14[0];
        int nLocal4 = sub_0000000140AE76A0(nArg1, pArg2, nLocal3, nLocal2, nArg5);
        int nLocal5 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x70A);
        unsigned int nLocal6 = pLocal1->a14[1];
        int nLocal7 = sub_0000000140AE76A0(nArg1, pArg2, nLocal6, nLocal5, nArg5);
        sub_0000000140852560(nArg1, pArg2, pArg3, pArg4, nArg5, (void*)SKILLDESC_WeaponDamageCallback, nLocal4, nLocal7, (LootFilterString*)pArg6, (LootFilterString*)pArg7, (int*)pArg8, (int*)pArg9, 0);
        return;
    }
    ((void(*)(unsigned char, void*, void*, D2SkillsTxt*, int, LootFilterString*, void*, int*, void*))sub_0000000140852C30)(nArg1, pArg2, pArg3, pArg4, nArg5, (LootFilterString*)pArg6, pArg7, (int*)pArg8, pArg9);
}

// 0x00000001408534B0
void sub_00000001408534B0(unsigned char nArg1, void* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8, void* pArg9)
{
    if (!pArg3 || !pArg4)
        return;
    Object_1408534B0* pLocal1 = (Object_1408534B0*)sub_000000014038E6C0(nArg1, *pArg4);
    if (!pLocal1)
        return;
    if (sub_00000001409FF520(pArg2))
    {
        int nLocal2 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x723);
        int nLocal3 = pLocal1->an14[0];
        int nLocal4 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal3, nLocal2, nArg5);
        int nLocal5 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x724);
        int nLocal6 = pLocal1->an14[1];
        int nLocal7 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal6, nLocal5, nArg5);
        sub_0000000140852560(nArg1, pArg2, pArg3, (D2SkillsTxt*)pArg4, nArg5, (void*)SKILLDESC_WeaponDamageCallback, nLocal4, nLocal7, pArg6, (LootFilterString*)pArg7, pArg8, (int*)pArg9, 1);
        return;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    *pArg8 = 0;
    int nLocal10 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x72D);
    int nLocal11 = pLocal1->an14[0];
    int nLocal12 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal11, nLocal10, nArg5);
    int nLocal13 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x72E);
    int nLocal14 = pLocal1->an14[1];
    int nLocal15 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal14, nLocal13, nArg5);
    SKILLDESC_WeaponDamageCallback(nArg1, pArg2, &nLocal8, &nLocal9, pArg8, nLocal12, nLocal15, pArg3, 0, nullptr);
    Object_1408534B0_1 tLocal16;
    sub_0000000140852510(nLocal8, nLocal9, &tLocal16);
    sub_0000000140387B90(pArg6, &tLocal16);
}

// 0x0000000140853860
void SKILLDESC_DrawKickBaseDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_140853860* pArg4, void* pArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = pArg4->n250 << pArg4->n24C - 8;
    *pArg8 = 0;
    nLocal1 += sub_0000000140912590((UNIT*)pArg2, 137, 0);
    Object_140853860_1 tLocal2;
    sub_0000000140852510(nLocal1, nLocal1, &tLocal2);
    sub_0000000140387B90(pArg6, &tLocal2);
}

// 0x0000000140853940
static void SKILLDESC_ThrowDamageCallback(unsigned char nArg1, UNIT* pArg2, int* pArg3, int* pArg4, int* pArg5, int nArg6, void* pArg7, void* pArg8, void* pArg9, UNIT* pArg10)
{
    *pArg3 = 0;
    *pArg4 = 0;
    if (!pArg8)
        return;
    if (!pArg10)
    {
        D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x752);
        if (!pLocal1)
            return;
        pArg10 = (UNIT*)INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal1);
    }
    if (!pArg10 || !ITEMS_CheckIfThrowable(pArg10))
        return;
    if (ITEMSIsA(pArg10, 38))
    {
        int nLocal2 = ITEMS_GetMissileType(pArg10);
        *pArg5 = 0;
        int nLocal3 = MISSILE_GetMinDamage(nArg1, nullptr, pArg2, nLocal2, 1);
        int nLocal4 = nLocal3 + MISSILE_GetMinElemDamage(nArg1, nullptr, pArg2, nLocal2, 1);
        int nLocal5 = MISSILE_GetMaxDamage(nArg1, nullptr, pArg2, nLocal2, 1);
        int nLocal6 = nLocal5 + MISSILE_GetMaxElemDamage(nArg1, nullptr, pArg2, nLocal2, 1);
        int nLocal7;
        switch (Byte(sub_0000000140AF3C80(nArg1, nLocal2)))
        {
        case Byte(5):
            *pArg5 = 2;
            nLocal7 = MISSILE_GetElementalLength(nArg1, nullptr, pArg2, nLocal2, 1) / 25;
            if (nLocal7 <= 0)
                nLocal7 = 1;
            nLocal4 /= nLocal7;
            nLocal6 /= nLocal7;
            break;
        case Byte(4):
            *pArg5 = 3;
            break;
        case Byte(1):
            *pArg5 = 1;
            break;
        case Byte(2):
            *pArg5 = 4;
        }
        nLocal4 >>= 8;
        nLocal6 >>= 8;
        nLocal6 = nLocal6 > nLocal4 ? nLocal6 : nLocal4;
        *pArg3 = nLocal4;
        *pArg4 = nLocal6;
        return;
    }
    int nLocal8 = 0;
    int nLocal9 = (short)ITEMS_GetStrengthBonus(pArg10);
    if (nLocal9 != 0)
        nLocal8 += StatsGetCurrentStat(pArg2, 0, 0) * nLocal9 / 100;
    nLocal9 = (short)ITEMS_GetDexBonus(pArg10);
    if (nLocal9 != 0)
        nLocal8 += StatsGetCurrentStat(pArg2, 2, 0) * nLocal9 / 100;
    *pArg3 = StatsGetCurrentStat(pArg2, 159, 0);
    *pArg4 = StatsGetCurrentStat(pArg2, 160, 0);
    nLocal8 += StatsGetCurrentStat(pArg2, 25, 0);
    int nLocal10 = StatsGetCurrentStat(pArg2, 18, 0);
    int nLocal11 = StatsGetCurrentStat(pArg2, 17, 0);
    nLocal8 += nArg6;
    if (StatsGetState(pArg2, 78))
        nLocal8 += SKILLS_GetWeaponMasteryBonus(pArg2, pArg10, pArg8, 1);
    nLocal8 = nLocal8 > -90 ? nLocal8 : -90;
    int nLocal12 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(*pArg3, nLocal8 + nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7A3);
    int nLocal13 = *pArg3;
    *pArg3 = nLocal13 + nLocal12;
    int nLocal14 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(*pArg4, nLocal8 + nLocal11, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7A4);
    int nLocal15 = *pArg4;
    *pArg4 = nLocal15 + nLocal14;
    if (*pArg4 < *pArg3)
        *pArg4 = *pArg3;
    int nLocal16 = 0;
    int nLocal17 = 0;
    SKILLDESC_GetElementalDamage(pArg2, (Object_140850AA0_1*)(&nLocal16), (Object_140850AA0_2*)(&nLocal17), (Object_140850AA0_3*)pArg5, pArg10, pArg8);
    if (nLocal17 < nLocal16)
        nLocal17 = nLocal16;
    *pArg3 += nLocal16;
    *pArg4 += nLocal17;
}

// 0x0000000140853F30
void SKILLDESC_DrawWeaponStatDamage(unsigned char nArg1, UNIT* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    *pArg8 = 0;
    UNIT* pLocal3 = nullptr;
    if (!pLocal3)
    {
        D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x7C7);
        if (!pLocal4)
            return;
        pLocal3 = (UNIT*)INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal4);
    }
    if (!pLocal3 || !ITEMS_CheckIfThrowable(pLocal3))
        return;
    int nLocal5 = 0;
    int nLocal6 = (short)ITEMS_GetStrengthBonus(pLocal3);
    if (nLocal6 != 0)
        nLocal5 += StatsGetCurrentStat(pArg2, 0, 0) * nLocal6 / 100;
    nLocal6 = (short)ITEMS_GetDexBonus(pLocal3);
    if (nLocal6 != 0)
        nLocal5 += StatsGetCurrentStat(pArg2, 2, 0) * nLocal6 / 100;
    nLocal1 = StatsGetCurrentStat(pArg2, 159, 0);
    nLocal2 = StatsGetCurrentStat(pArg2, 160, 0);
    nLocal5 += StatsGetCurrentStat(pArg2, 25, 0);
    int nLocal7 = StatsGetCurrentStat(pArg2, 18, 0);
    int nLocal8 = StatsGetCurrentStat(pArg2, 17, 0);
    nLocal5 = nLocal5 > -90 ? nLocal5 : -90;
    nLocal1 += nLocal1 * (nLocal5 + nLocal7) / 100;
    nLocal2 += nLocal2 * (nLocal5 + nLocal8) / 100;
    nLocal5 = 0;
    if (StatsGetState(pArg2, 78))
        nLocal5 += SKILLS_GetWeaponMasteryBonus(pArg2, pLocal3, pArg3, 1);
    int nLocal9 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal1, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7F1);
    int nLocal10 = nLocal1;
    nLocal1 = nLocal10 + nLocal9;
    int nLocal11 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7F2);
    int nLocal12 = nLocal2;
    nLocal2 = nLocal12 + nLocal11;
    SKILLDESC_AddElementalStatDamage(pArg2, &nLocal1, &nLocal2, pArg4->n284);
    if (nLocal2 < nLocal1)
        nLocal2 = nLocal1;
    SKILLDESC_GetElemDamage(nArg1, pArg2, pArg4, nArg5, &nLocal1, &nLocal2, pArg8);
    int nLocal13 = pArg4->nSrcDamage;
    nLocal1 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal1, nLocal13, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7FD);
    nLocal2 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal13, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7FE);
    Object_140853F30 tLocal14;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal14);
    sub_0000000140387B90(pArg6, &tLocal14);
}

// 0x0000000140854370
void SKILLDESC_DrawSkillDamage(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void*, Object_140854370* pArg8)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    pArg8->n00 = 0;
    int nLocal3 = pArg4->nSrcDamage;
    int nLocal4;
    int nLocal5;
    ((void(*)(unsigned char, UNIT*, int*, int*, int*, int, int, void*, int, UNIT*))SKILLDESC_ThrowDamageCallback)(nArg1, (UNIT*)pArg2, &nLocal4, &nLocal5, (int*)pArg8, 0, 0, pArg3, 0, 0);
    nLocal1 += nLocal4 * nLocal3 / 128;
    nLocal2 += nLocal5 * nLocal3 / 128;
    SKILLDESC_GetElemDamage(nArg1, pArg2, pArg4, nArg5, &nLocal1, &nLocal2, (int*)pArg8);
    Object_140854370_2 tLocal6;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal6);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal6);
}

// 0x0000000140854510
void SKILLDESC_DrawOtherHandDamage(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void*, void* pArg6, void*, Object_140854510* pArg8)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    pArg8->n00 = 0;
    void* pLocal3 = SKILLDESC_MergeOtherHandWeapon((UNIT*)pArg2);
    if (pLocal3)
    {
        ((void(*)(unsigned char, UNIT*, int*, int*, int*, int, int, void*, int, UNIT*))SKILLDESC_ThrowDamageCallback)(nArg1, (UNIT*)pArg2, &nLocal1, &nLocal2, (int*)pArg8, 0, 0, pArg3, 0, (UNIT*)pLocal3);
        SKILLDESC_MergeWeaponPair((UNIT*)pArg2);
        Object_140854510_1 tLocal4;
        sub_0000000140852510(nLocal1, nLocal2, &tLocal4);
        sub_0000000140387B90((LootFilterString*)pArg6, &tLocal4);
    }
}

// 0x0000000140854640
void SKILLDESC_DrawThrowAndElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, Object_140854640* pArg8, Object_140854640_2* pArg9)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    pArg8->n00 = 0;
    int nLocal3 = pArg4->nSrcDamage;
    ((void(*)(unsigned char, UNIT*, int*, int*, int*, int, int, void*, int, UNIT*))SKILLDESC_ThrowDamageCallback)(nArg1, (UNIT*)pArg2, &nLocal1, &nLocal2, (int*)pArg8, 0, 0, pArg3, 0, 0);
    nLocal1 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal1, nLocal3, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x842);
    nLocal2 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal3, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x843);
    int nLocal4 = 0;
    int nLocal5 = 0;
    pArg9->n00 = 0;
    SKILLDESC_GetElemDamage(nArg1, pArg2, pArg4, nArg5, &nLocal4, &nLocal5, (int*)pArg9);
    if (!nLocal1 && !nLocal2)
    {
        Object_140854640_3 tLocal6;
        sub_0000000140852510(nLocal4, nLocal5, &tLocal6);
        sub_0000000140387B90((LootFilterString*)pArg6, &tLocal6);
        pArg8->n00 = pArg9->n00;
        return;
    }
    if (!nLocal4 && !nLocal5)
    {
        Object_140854640_4 tLocal7;
        SKILLDESC_FormatValueOrRange(&tLocal7, nLocal1, nLocal2, 0);
        sub_0000000140387B90((LootFilterString*)pArg6, &tLocal7);
        return;
    }
    Object_140854640_5 tLocal8;
    SKILLDESC_FormatValueOrRange(&tLocal8, nLocal1, nLocal2, 0);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal8);
    Object_140854640_6 tLocal9;
    SKILLDESC_FormatValueOrRange(&tLocal9, nLocal4, nLocal5, 0);
    sub_0000000140387B90((LootFilterString*)pArg7, &tLocal9);
}

// 0x00000001408548D0
static void SKILLDESC_DrawWeaponPhysElemDamage(unsigned char nArg1, Object_1408548D0* pArg2, int** pArg3, void* pArg4, int* pArg5, int* pArg6, void* pArg7, int nArg8)
{
    int nLocal1 = pArg2->n24D;
    **pArg3 = SKILLDESC_GetETypeColor(pArg2->n284);
    SKILLDESC_AddScaledWeaponDamage(nArg1, pArg4, pArg5, pArg6, *pArg3, nLocal1, pArg7, nullptr);
    int nLocal2 = SKILLS_GetMinPhysDamage(nArg1, pArg4, pArg2->n00, nArg8, 0) >> 8;
    int nLocal3 = *pArg5;
    *pArg5 = nLocal3 + nLocal2;
    int nLocal4 = SKILLS_GetMaxPhysDamage(nArg1, pArg4, pArg2->n00, nArg8, 0) >> 8;
    int nLocal5 = *pArg6;
    *pArg6 = nLocal5 + nLocal4;
    if (pArg2->n284 == 5)
    {
        int nLocal6 = SKILLS_GetElementalLength(nArg1, pArg4, pArg2->n00, nArg8, 1);
        int nLocal7 = SKILLS_GetMinElemDamage(nArg1, pArg4, pArg2->n00, nArg8, 1);
        int nLocal8 = SKILLS_GetMaxElemDamage(nArg1, pArg4, pArg2->n00, nArg8, 1);
        *pArg5 = (nLocal7 * nLocal6 >> 8) + *pArg5;
        *pArg6 = (nLocal8 * nLocal6 >> 8) + *pArg6;
        return;
    }
    int nLocal9 = SKILLS_GetMinElemDamage(nArg1, pArg4, pArg2->n00, nArg8, 1) >> 8;
    int nLocal10 = *pArg5;
    *pArg5 = nLocal10 + nLocal9;
    int nLocal11 = SKILLS_GetMaxElemDamage(nArg1, pArg4, pArg2->n00, nArg8, 1) >> 8;
    int nLocal12 = *pArg6;
    *pArg6 = nLocal12 + nLocal11;
}

// 0x0000000140854C00
void sub_0000000140854C00(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, void* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    SKILLDESC_DrawWeaponPhysElemDamage(nArg1, (Object_1408548D0*)pArg4, (int**)(&pArg8), pArg2, (int*)(&nLocal1), (int*)(&nLocal2), pArg3, nArg5);
    Object_140854C00 tLocal3;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal3);
    sub_0000000140387B90(pArg6, &tLocal3);
}

// 0x0000000140854CE0
void sub_0000000140854CE0(unsigned char nArg1, void* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, void* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    SKILLDESC_DrawWeaponPhysElemDamage(nArg1, (Object_1408548D0*)pArg4, (int**)(&pArg8), pArg2, (int*)(&nLocal1), (int*)(&nLocal2), pArg3, nArg5);
    Object_140854CE0* pLocal3 = (Object_140854CE0*)sub_000000014038E6C0(nArg1, *pArg4);
    if (pLocal3)
    {
        int nLocal4 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x89A);
        int nLocal5 = pLocal3->an14[0];
        float fLocal6 = (float)sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal5, nLocal4, nArg5);
        int nLocal7 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x89B);
        int nLocal8 = pLocal3->an14[1];
        float fLocal9 = (float)sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal8, nLocal7, nArg5);
        nLocal1 = (int)((float)nLocal1 * ((1e+02f + fLocal6) / 1e+02f));
        nLocal2 = (int)((float)nLocal2 * ((1e+02f + fLocal9) / 1e+02f));
    }
    Object_140854CE0_1 tLocal10;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal10);
    sub_0000000140387B90(pArg6, &tLocal10);
}

// 0x0000000140854F20
void SKILLDESC_DrawPhysWeaponElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_140854F20* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = pArg4->n24D;
    *pArg8 = SKILLDESC_GetETypeColor(pArg4->n284);
    int nLocal4 = SKILLS_GetMinPhysDamage(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal5 = nLocal1;
    nLocal1 = nLocal5 + nLocal4;
    int nLocal6 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal7 = nLocal2;
    nLocal2 = nLocal7 + nLocal6;
    SKILLDESC_AddScaledWeaponDamage(nArg1, pArg2, &nLocal1, &nLocal2, pArg8, nLocal3, pArg3, nullptr);
    if (pArg4->n284 == 5)
    {
        int nLocal8 = SKILLS_GetElementalLength(nArg1, pArg2, pArg4->n00, nArg5, 1);
        int nLocal9 = SKILLS_GetMinElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1);
        int nLocal10 = SKILLS_GetMaxElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1);
        nLocal1 += nLocal9 * nLocal8 >> 8;
        nLocal2 += nLocal10 * nLocal8 >> 8;
    }
    else
    {
        int nLocal11 = SKILLS_GetMinElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1) >> 8;
        int nLocal12 = nLocal1;
        nLocal1 = nLocal12 + nLocal11;
        int nLocal13 = SKILLS_GetMaxElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1) >> 8;
        int nLocal14 = nLocal2;
        nLocal2 = nLocal14 + nLocal13;
    }
    Object_140854F20_1 tLocal15;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal15);
    sub_0000000140387B90(pArg6, &tLocal15);
}

// 0x0000000140855270
void sub_0000000140855270(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    *pArg8 = 0;
    SKILLDESC_WeaponDamageCallback(nArg1, pArg2, &nLocal1, &nLocal2, pArg8, 0, 0, pArg3, 128, nullptr);
    int nLocal3 = 0;
    int nLocal4 = 0;
    *pArg9 = 0;
    SKILLDESC_GetElemDamage(nArg1, pArg2, (D2SkillsTxt*)pArg4, nArg5, (int*)(&nLocal3), (int*)(&nLocal4), pArg9);
    if (nLocal1 == 0 && nLocal2 == 0)
    {
        Object_140855270 tLocal5;
        sub_0000000140852510(nLocal3, nLocal4, &tLocal5);
        sub_0000000140387B90(pArg6, &tLocal5);
        *pArg8 = *pArg9;
        return;
    }
    if (nLocal3 == 0 && nLocal4 == 0)
    {
        Object_140855270_1 tLocal6;
        sub_0000000140852510(nLocal1, nLocal2, &tLocal6);
        sub_0000000140387B90(pArg6, &tLocal6);
        return;
    }
    Object_140855270_2 tLocal7;
    ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(&tLocal7, nLocal1, nLocal2, 0);
    sub_0000000140387B90(pArg6, &tLocal7);
    Object_140855270_3 tLocal8;
    ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(&tLocal8, nLocal3, nLocal4, 0);
    sub_0000000140387B90(pArg7, &tLocal8);
}

// 0x00000001408554A0
void sub_00000001408554A0(unsigned char nArg1, void* pArg2, void* pArg3, Object_1408554A0* pArg4, int nArg5, void* pArg6, void* pArg7, Object_1408554A0_1* pArg8, Object_1408554A0_3* pArg9)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    Object_1408554A0_2* pLocal1 = (Object_1408554A0_2*)sub_000000014038E6C0(nArg1, pArg4->n00);
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = 0;
    int nLocal3 = 0;
    pArg8->n00 = 0;
    int nLocal4 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x902);
    unsigned int nLocal5 = pLocal1->a14[0];
    int nLocal6 = sub_0000000140AE76A0(nArg1, pArg2, nLocal5, nLocal4, nArg5);
    int nLocal7 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x903);
    unsigned int nLocal8 = pLocal1->a14[1];
    int nLocal9 = sub_0000000140AE76A0(nArg1, pArg2, nLocal8, nLocal7, nArg5);
    SKILLDESC_WeaponDamageCallback(nArg1, pArg2, &nLocal2, &nLocal3, pArg8, nLocal6, nLocal9, pArg3, 0, 0);
    int nLocal10 = 0;
    int nLocal11 = SKILLS_GetMinPhysDamage(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal12 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    pArg9->n00 = 0;
    if (!nLocal2 && !nLocal3)
    {
        Object_1408554A0_4 tLocal13;
        sub_0000000140852510(nLocal11, nLocal12, &tLocal13);
        sub_0000000140387B90((LootFilterString*)pArg6, &tLocal13);
        pArg8->n00 = pArg9->n00;
        return;
    }
    if (!nLocal11 && !nLocal12)
    {
        Object_1408554A0_5 tLocal14;
        sub_0000000140852510(nLocal2, nLocal3, &tLocal14);
        sub_0000000140387B90((LootFilterString*)pArg6, &tLocal14);
        return;
    }
    Object_1408554A0_6 tLocal15;
    SKILLDESC_FormatValueOrRange(&tLocal15, nLocal2, nLocal3, 0);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal15);
    Object_1408554A0_7 tLocal16;
    SKILLDESC_FormatValueOrRange(&tLocal16, nLocal11, nLocal12, 0);
    sub_0000000140387B90((LootFilterString*)pArg7, &tLocal16);
}

// 0x00000001408557F0
void SKILLDESC_DrawSkillWeaponDamage(unsigned char nArg1, UNIT* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    int nLocal1 = sub_0000000140AE7590(nArg1, pArg2, (unsigned int)(((int*)&pArg4->dwCalc)[0]), pArg4->n00, nArg5);
    sub_0000000140852560(nArg1, pArg2, pArg3, pArg4, nArg5, (void*)((void(*)(unsigned char, void*, void*, void*, void*, int, void*, void*, void*, void*))SKILLDESC_ThrowDamageCallback), nLocal1, 0, (LootFilterString*)pArg6, (LootFilterString*)pArg7, (int*)pArg8, (int*)pArg9, 1);
}

// 0x00000001408558F0
void SKILLDESC_DrawElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_1408558F0* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    int nLocal1 = 12;
    if (!pArg3 || !pArg4)
        return;
    Object_1408558F0_1* pLocal2 = (Object_1408558F0_1*)sub_000000014038E6C0(nArg1, pArg4->n00);
    if (pLocal2)
    {
        int nLocal3 = SKILLS_GetMinElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1);
        int nLocal4 = SKILLS_GetMaxElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1);
        *pArg8 = SKILLDESC_GetETypeColor(pArg4->n284);
        int nLocal5 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x93B);
        int nLocal6 = pLocal2->an14[0];
        int nLocal7 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal6, nLocal5, nArg5);
        if (nLocal7 == 0)
            nLocal7 = 1;
        int nLocal8 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x940);
        int nLocal9 = pLocal2->an14[1];
        int nLocal10 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal9, nLocal8, nArg5);
        if (nLocal10 == 0)
            nLocal10 = 1;
        nLocal3 = nLocal3 * 12 * nLocal7 / nLocal10 >> 8;
        nLocal4 = nLocal4 * 12 * nLocal7 / nLocal10 >> 8;
        Object_1408558F0_2 tLocal11;
        sub_0000000140852510(nLocal3, nLocal4, &tLocal11);
        sub_0000000140387B90(pArg6, &tLocal11);
    }
}

// 0x0000000140855B50
void SKILLDESC_DrawElementalDamageLine(unsigned char nArg1, void* pArg2, void* pArg3, Object_140855B50* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = pArg4->n250 << pArg4->n24C;
    int nLocal2 = pArg4->n254 << pArg4->n24C;
    nLocal1 += SKILLS_GetMinElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1);
    nLocal2 += SKILLS_GetMaxElemDamage(nArg1, pArg2, pArg4->n00, nArg5, 1);
    int nLocal3 = pArg4->n24D;
    *pArg8 = SKILLDESC_GetETypeColor(pArg4->n284);
    nLocal1 = nLocal1 * 3 * 25 >> 8;
    nLocal2 = nLocal2 * 3 * 25 >> 8;
    SKILLDESC_AddScaledWeaponDamage(nArg1, pArg2, &nLocal1, &nLocal2, pArg8, nLocal3, pArg3, nullptr);
    Object_140855B50_1 tLocal4;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal4);
    sub_0000000140387B90(pArg6, &tLocal4);
}

// 0x0000000140855D80
void SKILLDESC_DrawThrowDamage(unsigned char nArg1, UNIT* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    UNIT* pLocal1;
    if (!INVENTORY_GetEquippedShield(UnitGetInventoryEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x96D), &pLocal1))
        return;
    D2ItemsTxt* pLocal2 = DataTables_GetItemsTxt(nArg1, UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x972));
    int nLocal3 = pLocal2->nMinDamage;
    int nLocal4 = pLocal2->nMaxDamage;
    Object_1409D5AE0* pLocal5 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, 117, -1);
    if (pLocal5 && StatsGetState(pArg2, 101))
    {
        int nLocal6 = SkillsGetLevel(pArg2, pLocal5, 1, 0);
        nLocal3 += SKILLS_GetMinPhysDamage(nArg1, pArg2, 117, nLocal6, 1) >> 8;
        nLocal4 += SKILLS_GetMaxPhysDamage(nArg1, pArg2, 117, nLocal6, 1) >> 8;
    }
    *pArg8 = 0;
    int nLocal7 = MISSILE_GetSkillMissileRange(nArg1, *pArg4, nArg5);
    int nLocal8 = (short)ITEMS_GetStrengthBonus(pLocal1);
    if (nLocal8 != 0)
        nLocal7 += StatsGetCurrentStat(pArg2, 0, 0) * nLocal8 / 100;
    nLocal8 = (short)ITEMS_GetDexBonus(pLocal1);
    if (nLocal8 != 0)
        nLocal7 += StatsGetCurrentStat(pArg2, 2, 0) * nLocal8 / 100;
    nLocal7 += StatsGetCurrentStat(pArg2, 25, 0);
    int nLocal9 = StatsGetCurrentStat(pArg2, 18, 0);
    int nLocal10 = StatsGetCurrentStat(pArg2, 17, 0);
    if (sub_00000001409D2890(pArg2))
        *pArg8 = 3;
    if (sub_00000001409D2AC0(pArg2))
        *pArg8 = 1;
    nLocal7 = nLocal7 > -90 ? nLocal7 : -90;
    nLocal3 += (nLocal3 * nLocal7 + nLocal9) / 100;
    nLocal4 += (nLocal4 * nLocal7 + nLocal10) / 100;
    Object_140855D80 tLocal11;
    sub_0000000140852510(nLocal3, nLocal4, &tLocal11);
    sub_0000000140387B90(pArg6, &tLocal11);
}

// 0x0000000140856110
void SKILLDESC_DrawMasteryWeaponDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_140856110* pArg4, int nArg5, void* pArg6, void*, Object_140856110_1* pArg8)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = pArg4->n24D;
    pArg8->n00 = SKILLDESC_GetETypeColor(pArg4->n284);
    SKILLDESC_AddScaledWeaponDamage(nArg1, pArg2, &nLocal1, &nLocal2, pArg8, nLocal3, pArg3, 0);
    int nLocal4 = 0;
    int nLocal5 = 0;
    void* pLocal6 = Weapon((UNIT*)pArg2);
    if (pLocal6)
    {
        unsigned char nLocal7 = 0;
        if (INVENTORY_GetWieldType(pArg2, UnitGetInventoryEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9B6), 0) == 2)
        {
            nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, 23, 0);
            nLocal5 = StatsGetCurrentStat((UNIT*)pArg2, 24, 0);
        }
        else
        {
            nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
            nLocal5 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
        }
    }
    else
    {
        nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
        nLocal5 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
    }
    int nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 185, 0);
    int nLocal9 = StatsGetCurrentStat((UNIT*)pArg2, 186, 0);
    nLocal4 += nLocal8;
    nLocal5 += nLocal9;
    nLocal4 = nLocal4 > 1 ? nLocal4 : 1;
    nLocal5 = nLocal5 > 2 ? nLocal5 : 2;
    if (nLocal5 < nLocal4)
    {
        nLocal5 = nLocal4;
    }
    int nLocal10 = pArg4->n00;
    int nLocal11 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pArg4->a190[0], nLocal10, nArg5);
    if (nLocal11)
    {
        int nLocal12 = StatsGetCurrentStat((UNIT*)pArg2, 329, 0);
        if (nLocal12)
        {
            nLocal11 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal11, nLocal12, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9DA);
        }
    }
    int nLocal13 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, nLocal11, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9DD);
    int nLocal14 = nLocal1;
    nLocal1 = nLocal14 + nLocal13;
    int nLocal15 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal5, nLocal11, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9DE);
    int nLocal16 = nLocal2;
    nLocal2 = nLocal16 + nLocal15;
    int nLocal17 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pArg4->a190[1], nLocal10, nArg5);
    if (nLocal17)
    {
        int nLocal18 = StatsGetCurrentStat((UNIT*)pArg2, 331, 0);
        if (nLocal18)
        {
            nLocal17 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal17, nLocal18, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9E6);
        }
    }
    int nLocal19 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, nLocal17, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9E9);
    int nLocal20 = nLocal1;
    nLocal1 = nLocal20 + nLocal19;
    int nLocal21 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal5, nLocal17, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9EA);
    int nLocal22 = nLocal2;
    nLocal2 = nLocal22 + nLocal21;
    int nLocal23 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pArg4->a190[2], nLocal10, nArg5);
    if (nLocal23)
    {
        int nLocal24 = StatsGetCurrentStat((UNIT*)pArg2, 330, 0);
        if (nLocal24)
        {
            nLocal23 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal23, nLocal24, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9F2);
        }
    }
    int nLocal25 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, nLocal23, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9F5);
    int nLocal26 = nLocal1;
    nLocal1 = nLocal26 + nLocal25;
    int nLocal27 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal5, nLocal23, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x9F6);
    int nLocal28 = nLocal2;
    nLocal2 = nLocal28 + nLocal27;
    if (!pArg8->n00)
    {
        pArg8->n00 = 3;
    }
    Object_140856110_2 tLocal29;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal29);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal29);
}

// 0x0000000140856790
void SKILLDESC_DrawBoostedElemDamage(unsigned char nArg1, UNIT* pArg2, void* pArg3, short* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    if (!sub_000000014036B040())
    {
        int nLocal1 = 0;
        int nLocal2 = 0;
        *pArg8 = 0;
        SKILLDESC_GetElemDamage(nArg1, pArg2, (D2SkillsTxt*)pArg4, nArg5, (int*)(&nLocal1), (int*)(&nLocal2), pArg8);
        int nLocal3 = SKILLS_GetConcentrationDamageBonus(pArg2, *pArg4, nArg5);
        nLocal1 += nLocal1 * nLocal3 / 100;
        nLocal2 += nLocal2 * nLocal3 / 100;
        Object_140856790 tLocal4;
        sub_0000000140852510(nLocal1, nLocal2, &tLocal4);
        sub_0000000140387B90(pArg6, &tLocal4);
        return;
    }
    int nLocal5 = 0;
    int nLocal6 = 0;
    *pArg8 = 0;
    SKILLDESC_GetElemDamage(nArg1, pArg2, (D2SkillsTxt*)pArg4, nArg5, (int*)(&nLocal5), (int*)(&nLocal6), pArg8);
    int nLocal7 = StatsGetCurrentStat(pArg2, 25, 0);
    nLocal7 = nLocal7 > -90 ? nLocal7 : -90;
    nLocal5 += nLocal5 * nLocal7 / 100;
    nLocal6 += nLocal6 * nLocal7 / 100;
    Object_140856790_1 tLocal8;
    sub_0000000140852510(nLocal5, nLocal6, &tLocal8);
    sub_0000000140387B90(pArg6, &tLocal8);
}

// 0x0000000140856A00
void SKILLDESC_DrawWeaponDamageWithParam(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    *pArg8 = 0;
    SKILLDESC_GetWeaponDamage((UNIT*)pArg2, (int*)(&nLocal1), (int*)(&nLocal2), pArg8, 0, 0, pArg3, 0, nullptr, 0);
    int nLocal3 = sub_0000000140860CA0(nArg1, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA32));
    nLocal1 += nLocal1 * nLocal3 / 100;
    nLocal2 += nLocal2 * nLocal3 / 100;
    SKILLDESC_GetElementalDamage(pArg2, (Object_140850AA0_1*)(&nLocal1), (Object_140850AA0_2*)(&nLocal2), (Object_140850AA0_3*)pArg8, nullptr, pArg3);
    Object_140856A00 tLocal4;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal4);
    sub_0000000140387B90(pArg6, &tLocal4);
}

// 0x0000000140856BA0
void SKILLDESC_DrawKickDamage(unsigned char nArg1, void* pArg2, void* pArg3, Object_140856BA0* pArg4, int nArg5, void* pArg6, void*, Object_140856BA0_1* pArg8)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = pArg4->n00;
    pArg8->n00 = 0;
    int nLocal2 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nLocal1, nArg5, 1) >> 8;
    int nLocal3 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nLocal1, nArg5, 1) >> 8;
    int nLocal4 = SKILLDESC_SumProgressiveBonus();
    nLocal4 += sub_0000000140860C00(nArg1, nLocal1, nArg5);
    if (nLocal4)
    {
        pArg8->n00 = 3;
    }
    nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA50);
    nLocal3 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA51);
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = nLocal4;
    SKILLS_CalculateKickDamage((UNIT*)pArg2, &nLocal5, &nLocal6, &nLocal7);
    int nLocal8 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal5, nLocal7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA57);
    int nLocal9 = nLocal5;
    nLocal5 = nLocal9 + nLocal8;
    int nLocal10 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal6, nLocal7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA58);
    int nLocal11 = nLocal6;
    nLocal6 = nLocal11 + nLocal10;
    nLocal5 += nLocal2;
    nLocal6 += nLocal3;
    int nLocal12 = 0;
    int nLocal13 = 0;
    SKILLDESC_AddProgressiveDamage((UNIT*)pArg2, &nLocal12, &nLocal13, (int*)pArg8);
    nLocal5 += nLocal12;
    nLocal6 += nLocal13;
    Object_140856BA0_2 tLocal14;
    sub_0000000140852510(nLocal5, nLocal6, &tLocal14);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal14);
}

// 0x0000000140856E70
void SKILLDESC_DrawKickDamagePercent(unsigned char nArg1, void* pArg2, void* pArg3, Object_140856E70* pArg4, int nArg5, void* pArg6, void*, Object_140856E70_1* pArg8)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    int nLocal1 = pArg4->n00;
    pArg8->n00 = 0;
    pArg8->n00 = SKILLDESC_GetETypeColor(pArg4->n284);
    int nLocal2 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nLocal1, nArg5, 0) >> 8;
    int nLocal3 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nLocal1, nArg5, 0) >> 8;
    int nLocal4 = SKILLDESC_SumProgressiveBonus();
    nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA77);
    nLocal3 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA78);
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = nLocal4;
    SKILLS_CalculateKickDamage((UNIT*)pArg2, &nLocal5, &nLocal6, &nLocal7);
    int nLocal8 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal5, nLocal7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA7E);
    int nLocal9 = nLocal5;
    nLocal5 = nLocal9 + nLocal8;
    int nLocal10 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal6, nLocal7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA7F);
    int nLocal11 = nLocal6;
    nLocal6 = nLocal11 + nLocal10;
    nLocal5 += nLocal2;
    nLocal6 += nLocal3;
    int nLocal12 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pArg4->a190[0], nLocal1, nArg5);
    int nLocal13 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal5, nLocal12, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA85);
    int nLocal14 = nLocal5;
    nLocal5 = nLocal14 + nLocal13;
    int nLocal15 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal6, nLocal12, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA86);
    int nLocal16 = nLocal6;
    nLocal6 = nLocal16 + nLocal15;
    void* pLocal17 = UnitGetInventoryEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xA88);
    if (pLocal17)
    {
        void* pLocal18 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal17);
        void* pLocal19 = 0;
        if (pLocal18)
        {
            int nLocal20 = ItemGetBodyLoc((UNIT*)pLocal18);
            pLocal19 = sub_0000000140A6C8B0(pLocal17, nLocal20 == 4 ? 5 : 4);
        }
        if (ITEMSIsA((UNIT*)pLocal18, 45) && ITEMS_CanBeEquipped(pLocal18) && sub_0000000140913120((UNIT*)pLocal18, 0))
        {
            sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)pLocal18, 0);
        }
        else
        {
            pLocal18 = 0;
        }
        if (pLocal19 && pLocal19 != pLocal18 && ITEMSIsA((UNIT*)pLocal19, 45) && ITEMS_CanBeEquipped(pLocal19) && sub_0000000140913120((UNIT*)pLocal19, 0))
        {
            sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)pLocal19, 0);
        }
        SKILLDESC_GetElementalDamage(pArg2, (Object_140850AA0_1*)(&nLocal5), (Object_140850AA0_2*)(&nLocal6), (Object_140850AA0_3*)pArg8, 0, pArg3);
        if (pLocal18)
        {
            sub_0000000140912FC0((UNIT*)pArg2, (UNIT*)pLocal18, 1);
        }
    }
    Object_140856E70_2 tLocal21;
    sub_0000000140852510(nLocal5, nLocal6, &tLocal21);
    sub_0000000140387B90((LootFilterString*)pArg6, &tLocal21);
}

// 0x0000000140857340
void sub_0000000140857340(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = pArg4->n00;
    Object_140857340* pLocal2 = (Object_140857340*)sub_000000014038E6C0(nArg1, nLocal1);
    if (pLocal2)
    {
        int nLocal3 = 0;
        int nLocal4 = 0;
        *pArg8 = 0;
        int nLocal5 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)(pLocal2->an14[0]), nLocal1, nArg5);
        int nLocal6 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)(pLocal2->an14[1]), nLocal1, nArg5);
        SKILLDESC_WeaponDamageCallback(nArg1, pArg2, &nLocal3, &nLocal4, pArg8, nLocal5, nLocal6, pArg3, 128, nullptr);
        int nLocal7 = 0;
        int nLocal8 = 0;
        *pArg9 = 0;
        SKILLDESC_GetElemDamage(nArg1, pArg2, pArg4, nArg5, &nLocal7, &nLocal8, pArg9);
        if (nLocal3 == 0 && nLocal4 == 0)
        {
            Object_140857340_1 tLocal9;
            sub_0000000140852510(nLocal7, nLocal8, &tLocal9);
            sub_0000000140387B90(pArg6, &tLocal9);
            *pArg8 = *pArg9;
            return;
        }
        if (nLocal7 == 0 && nLocal8 == 0)
        {
            Object_140857340_2 tLocal10;
            sub_0000000140852510(nLocal3, nLocal4, &tLocal10);
            sub_0000000140387B90(pArg6, &tLocal10);
            return;
        }
        Object_140857340_3 tLocal11;
        ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(&tLocal11, nLocal3, nLocal4, 0);
        sub_0000000140387B90(pArg6, &tLocal11);
        Object_140857340_4 tLocal12;
        ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(&tLocal12, nLocal7, nLocal8, 0);
        sub_0000000140387B90(pArg7, &tLocal12);
    }
}

// 0x0000000140857610
void sub_0000000140857610(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    if (!pArg3 || !pArg4)
    {
        return;
    }
    void* pLocal1 = sub_000000014038E6C0(nArg1, pArg4->n00);
    if (pLocal1)
    {
        ((void(*)(unsigned char, void*, void*, D2SkillsTxt*, int, LootFilterString*, void*, int*, void*))sub_0000000140852C30)(nArg1, pArg2, pArg3, pArg4, nArg5, (LootFilterString*)pArg6, pArg7, (int*)pArg8, pArg9);
    }
}

// 0x00000001408576D0
void sub_00000001408576D0(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xAF4);
    Object_1408576D0* pLocal2 = (Object_1408576D0*)sub_000000014038E6C0(nArg1, nLocal1);
    if (!pLocal2)
        return;
    int nLocal3 = 0;
    int nLocal4 = 0;
    *pArg8 = 0;
    SKILLDESC_GetElemDamage(nArg1, pArg2, pArg4, nArg5, &nLocal3, &nLocal4, pArg8);
    int nLocal5 = 0;
    int nLocal6 = 0;
    *pArg9 = 0;
    if (pLocal2->an38[0] >= 0)
    {
        int nLocal7 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB06);
        int nLocal8 = pLocal2->an14[0];
        int nLocal9 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal8, nLocal7, nArg5);
        if (nLocal9 == 0)
            nLocal9 = 1;
        int nLocal10 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB0B);
        int nLocal11 = pLocal2->an14[1];
        int nLocal12 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal11, nLocal10, nArg5);
        if (nLocal12 == 0)
            nLocal12 = 1;
        sub_000000014084E3B0(nArg1, pArg2, pLocal2->an38[0], nArg5, nLocal9, nLocal12, (int*)(&nLocal5), (int*)(&nLocal6), pArg9);
    }
    if (nLocal3 == 0 && nLocal4 == 0)
    {
        Object_1408576D0_1 tLocal13;
        sub_0000000140852510(nLocal5, nLocal6, &tLocal13);
        sub_0000000140387B90(pArg6, &tLocal13);
        *pArg8 = *pArg9;
        return;
    }
    if (nLocal5 == 0 && nLocal6 == 0)
    {
        Object_1408576D0_2 tLocal14;
        ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(&tLocal14, nLocal3, nLocal4, 0);
        sub_0000000140387B90(pArg6, &tLocal14);
        return;
    }
    Object_1408576D0_3 tLocal15;
    ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(&tLocal15, nLocal3, nLocal4, 0);
    sub_0000000140387B90(pArg6, &tLocal15);
    Object_1408576D0_4 tLocal16;
    ((int(*)(void*, int, int, unsigned char))SKILLDESC_FormatValueOrRange)(&tLocal16, nLocal5, nLocal6, 0);
    sub_0000000140387B90(pArg7, &tLocal16);
}

// 0x0000000140857A50
void sub_0000000140857A50(unsigned char nArg1, void* pArg2, void* pArg3, Object_140857A50* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    Object_140857A50_1* pLocal1 = (Object_140857A50_1*)sub_000000014038E6C0(nArg1, pArg4->n00);
    if (!pLocal1)
        return;
    int nLocal2 = SKILLS_GetMinPhysDamage(nArg1, pArg2, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB3C), nArg5, 0) >> 8;
    int nLocal3 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB3D), nArg5, 0) >> 8;
    int nLocal4 = SKILLS_GetMinElemDamage(nArg1, pArg2, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB3F), nArg5, 1) >> 8;
    int nLocal5 = nLocal2;
    nLocal2 = nLocal5 + nLocal4;
    int nLocal6 = SKILLS_GetMaxElemDamage(nArg1, pArg2, sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB40), nArg5, 1) >> 8;
    int nLocal7 = nLocal3;
    nLocal3 = nLocal7 + nLocal6;
    *pArg8 = 0;
    SKILLDESC_WeaponDamageCallback(nArg1, pArg2, &nLocal2, &nLocal3, pArg8, 0, 0, pArg3, pArg4->n24D, nullptr);
    int nLocal8 = sub_00000001409D54B0(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB45);
    int nLocal9 = pLocal1->an14[0];
    int nLocal10 = sub_0000000140AE76A0(nArg1, pArg2, (unsigned int)nLocal9, nLocal8, nArg5);
    nLocal2 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB46);
    nLocal3 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xB47);
    Object_140857A50_2 tLocal11;
    sub_0000000140852510(nLocal2, nLocal3, &tLocal11);
    sub_0000000140387B90(pArg6, &tLocal11);
}

// 0x0000000140857D80
static void SKILLDESC_AddSummonLife(unsigned char nArg1, void* pArg2, unsigned short nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140857D80* pLocal1 = (Object_140857D80*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg4));
    if (!pLocal1)
        return;
    int nLocal2 = sub_000000014036AEC0();
    Object_140857D80_1 tLocal3 = {};
    int nLocal4 = pLocal1->anFC[nLocal2];
    int nLocal5 = sub_000000014036B170();
    if (!DATATBLS_CalculateMonsterStatsByLevel(nArg1, nArg4, nLocal5, nLocal2, nLocal4, 1, &tLocal3, 0))
        return;
    int nLocal6 = (tLocal3.n00 + tLocal3.n04) / 2;
    nLocal6 += nLocal6 * nArg5 / 100;
    nLocal6 += nArg6;
    if (nLocal6 != 0)
    {
        Object_140857D80_2 tLocal7;
        sub_0000000140381040(&tLocal7, StrGetStringById(nArg3), nLocal6);
        sub_000000014040D240(pArg2, &tLocal7);
        sub_000000014040D240(pArg2, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
    }
}

// 0x0000000140857F40
static void SKILLDESC_AddElemRange(void* pArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5)
{
    if (!nArg5)
        nArg5 = SKILLDESC_GetETypeDamageStr(nArg4);
    if (nArg5)
    {
        Object_140857F40 tLocal1;
        if ((nArg2 != 0 || nArg3 != 0) && nArg2 != nArg3)
            ((int(*)(void*, int, int, unsigned char, unsigned char))SKILLDESC_FormatDamageRange)(&tLocal1, nArg2, nArg3, 0, 0);
        else
            sub_000000014084E5C0(&tLocal1, nArg2, 0);
        sub_000000014040D240(pArg1, StrGetStringById(nArg5));
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
    }
}

// 0x0000000140858070
static void SKILLDESC_AddSkillElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6, unsigned short nArg7)
{
    int nLocal1 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    int nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    if (nLocal1 != 0 || nLocal2 != 0)
    {
        nLocal1 >>= 8;
        nLocal2 >>= 8;
        SKILLDESC_AddElemRange(pArg3, nLocal1, nLocal2, pArg5->n284, nArg7);
    }
}

// 0x0000000140858130
static void SKILLDESC_AddMissileElemDamage(unsigned char nArg1, UNIT* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, int nArg7, unsigned short nArg8)
{
    int nLocal1 = MISSILE_GetMinElemDamage(nArg1, nullptr, pArg2, nArg6, nArg7) >> 8;
    int nLocal2 = MISSILE_GetMaxElemDamage(nArg1, nullptr, pArg2, nArg6, nArg7) >> 8;
    if (nLocal1 != 0 || nLocal2 != 0)
        SKILLDESC_AddElemRange(pArg3, nLocal1, nLocal2, sub_0000000140AF3C80(UnitGetGameVersion((UNIT const*)pArg2), nArg6), nArg8);
}

// 0x00000001408581F0
static void SKILLDESC_AddPhysDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, int nArg7, int nArg8)
{
    int nLocal1 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nArg4, nArg6, 0) >> 8;
    int nLocal2 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nArg4, nArg6, 0) >> 8;
    nLocal1 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal1, nArg7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xBA5) + nArg8;
    nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nArg7, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xBA6) + nArg8;
    if (nLocal1 != 0 || nLocal2 != 0)
    {
        Object_1408581F0 tLocal3;
        if (nLocal1 != nLocal2)
            SKILLDESC_FormatDamageRange(&tLocal3, nLocal1, nLocal2, 0, 0);
        else
            sub_000000014084E5C0(&tLocal3, nLocal1, 1);
        sub_000000014040D240(pArg3, StrGetStringById(0x10A0));
        sub_000000014040D240(pArg3, &tLocal3);
        sub_000000014040D240(pArg3, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
    }
}

// 0x00000001408583C0
static void SKILLDESC_AddToHit(UNIT* hUnit, void* pText, int nSkill, void* pSkill, int nLevel)
{
    int nToHit = SKILLS_GetToHitFactor(hUnit, nSkill, nLevel);
    if (nToHit)
        sub_000000014084F680(pText, 0x10A6, 0x10B3, nToHit, 1);
}

// 0x0000000140858420
static void SKILLDESC_AddElemRatePerSecond(void* pArg1, int nArg2, int nArg3, unsigned short nArg4)
{
    if (nArg2 != 0 || nArg3 != 0)
    {
        Object_140858420 tLocal1;
        if (nArg2 == nArg3)
            sub_000000014084E5C0(&tLocal1, nArg2, 0);
        else
            ((int(*)(void*, int, int, unsigned char, unsigned char))SKILLDESC_FormatDamageRange)(&tLocal1, nArg2, nArg3, 0, 0);
        sub_000000014040D240(pArg1, StrGetStringById(0x10E2));
        sub_000000014040D240(pArg1, StrGetStringById(nArg4));
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, StrGetStringById(0x10BE));
        sub_000000014040D240(pArg1, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
    }
}

// 0x0000000140858560
static void SKILLDESC_AddMissileElemRate(unsigned char nArg1, UNIT* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6, int nArg7)
{
    int nLocal1 = MISSILE_GetMinElemDamage(nArg1, nullptr, pArg2, nArg6, nArg7);
    nLocal1 = nLocal1 * 25 * 3;
    int nLocal2 = MISSILE_GetMaxElemDamage(nArg1, nullptr, pArg2, nArg6, nArg7);
    nLocal2 = nLocal2 * 25 * 3;
    SKILLDESC_ApplyFireMasteryBonus(pArg5, &nLocal1, &nLocal2);
    SKILLDESC_ApplyLightningMasteryBonus(pArg5, &nLocal1, &nLocal2);
    nLocal1 >>= 8;
    nLocal2 >>= 8;
    unsigned short nLocal3 = SKILLDESC_GetETypeDamageStr(sub_0000000140AF3C80(UnitGetGameVersion((UNIT const*)pArg2), nArg6));
    if (!nLocal3)
        nLocal3 = 0x10A1;
    SKILLDESC_AddElemRatePerSecond(pArg3, nLocal1, nLocal2, nLocal3);
}

// 0x0000000140858680
static void SKILLDESC_AddSkillElemRate(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6)
{
    int nLocal1 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    nLocal1 = nLocal1 * 25 * 3;
    nLocal1 >>= 8;
    int nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    nLocal2 = nLocal2 * 25 * 3;
    nLocal2 >>= 8;
    unsigned short nLocal3 = SKILLDESC_GetETypeDamageStr(pArg5->n284);
    if (!nLocal3)
        nLocal3 = 0x10A1;
    SKILLDESC_AddElemRatePerSecond(pArg3, nLocal1, nLocal2, 0x10A1);
}

// 0x0000000140858760
static void sub_0000000140858760(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6)
{
    int nLocal1 = SKILLS_GetElementalLength(nArg1, pArg2, nArg4, nArg6, 0);
    int nLocal2 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    int nLocal3 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    nLocal2 = nLocal2 * nLocal1 >> 8;
    nLocal3 = nLocal3 * nLocal1 >> 8;
    sub_000000014084E960(pArg3, 0x2B0E, nLocal1, 0);
    SKILLDESC_AddElemRange(pArg3, nLocal2, nLocal3, pArg5->n284, 0);
}

// 0x0000000140858850
static void SKILLDESC_AddSkillElemRateByType(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6)
{
    int nLocal1 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    int nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    nLocal1 = nLocal1 * 25 >> 8;
    nLocal2 = nLocal2 * 25 >> 8;
    unsigned short nLocal3 = SKILLDESC_GetETypeDamageStr(pArg5->n284);
    if (!nLocal3)
        nLocal3 = 0x10A1;
    SKILLDESC_AddElemRatePerSecond(pArg3, nLocal1, nLocal2, nLocal3);
}

// 0x0000000140858920
static void sub_0000000140858920(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (nArg4 != 0)
    {
        Object_140858920 tLocal1;
        sub_000000014084E5C0(&tLocal1, nArg4, nArg5);
        if (nArg2 != 0x1506)
        {
            sub_000000014040D240(pArg1, StrGetStringById(nArg2));
            Object_140858920_1 tLocal2;
            Object_140858920_1* pLocal3 = &tLocal2;
            sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"colon")));
            Object_140858920_2 tLocal4;
            Object_140858920_2* pLocal5 = &tLocal4;
            sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"space")));
        }
        sub_000000014040D240(pArg1, &tLocal1);
        if (nArg6)
        {
            Object_140858920_3 tLocal6;
            Object_140858920_3* pLocal7 = &tLocal6;
            sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal7, (void*)"percent")));
        }
        Object_140858920_4 tLocal8;
        Object_140858920_4* pLocal9 = &tLocal8;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal9, (void*)"space")));
        sub_000000014040D240(pArg1, StrGetStringById(nArg3));
        Object_140858920_5 tLocal10;
        Object_140858920_5* pLocal11 = &tLocal10;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal11, (void*)"newline")));
    }
}

// 0x0000000140858B10
static void sub_0000000140858B10(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6, unsigned char nArg7)
{
    if (nArg2 == 0x1506)
        return;
    if (nArg4 != 0 || nArg5 != 0)
    {
        Object_140858B10 tLocal1;
        SKILLDESC_FormatSignedDecimal(&tLocal1, nArg4, nArg5, nArg6);
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        Object_140858B10_1 tLocal2;
        Object_140858B10_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"colon")));
        Object_140858B10_2 tLocal4;
        Object_140858B10_2* pLocal5 = &tLocal4;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"space")));
        sub_000000014040D240(pArg1, &tLocal1);
        if (nArg7)
        {
            Object_140858B10_3 tLocal6;
            Object_140858B10_3* pLocal7 = &tLocal6;
            sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal7, (void*)"percent")));
        }
        Object_140858B10_4 tLocal8;
        Object_140858B10_4* pLocal9 = &tLocal8;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal9, (void*)"space")));
        sub_000000014040D240(pArg1, StrGetStringById(nArg3));
        Object_140858B10_5 tLocal10;
        Object_140858B10_5* pLocal11 = &tLocal10;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal11, (void*)"newline")));
    }
}

// 0x0000000140858D10
static void sub_0000000140858D10(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    if (nArg2 == 0x1506)
        return;
    if (nArg4 != 0 && nArg5 > 0)
    {
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        sub_000000014040D240(pArg1, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"colon")));
        sub_000000014040D240(pArg1, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"space")));
        Object_140858D10 tLocal1;
        sub_000000014084E5C0(&tLocal1, nArg4, nArg6);
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, StrGetStringById(0xFA0));
        sub_000000014084E5C0(&tLocal1, nArg5, 0);
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"space")));
        sub_000000014040D240(pArg1, StrGetStringById(nArg3));
        sub_000000014040D240(pArg1, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
    }
}

// 0x0000000140858F10
static void* sub_0000000140858F10(void* pArg1, unsigned short nArg2, unsigned short nArg3)
{
    if (nArg2 != 0x1506 && nArg3 != 0x1506)
    {
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        Object_140858F10 tLocal1;
        Object_140858F10* pLocal2 = &tLocal1;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal2, (void*)"colon")));
        Object_140858F10_1 tLocal3;
        Object_140858F10_1* pLocal4 = &tLocal3;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal4, (void*)"space")));
        sub_000000014040D240(pArg1, StrGetStringById(nArg3));
        Object_140858F10_2 tLocal5;
        Object_140858F10_2* pLocal6 = &tLocal5;
        return sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"newline")));
    }
}

// 0x0000000140859030
static void sub_0000000140859030(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (nArg4 != 0 && nArg2 != 0x1506)
    {
        Object_140859030 tLocal1;
        sub_000000014084E5C0(&tLocal1, nArg4, nArg5);
        sub_000000014040D240(pArg1, StrGetStringById(nArg2));
        Object_140859030_1 tLocal2;
        Object_140859030_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"colon")));
        Object_140859030_2 tLocal4;
        Object_140859030_2* pLocal5 = &tLocal4;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"space")));
        sub_000000014040D240(pArg1, StrGetStringById(nArg3));
        Object_140859030_3 tLocal6;
        Object_140859030_3* pLocal7 = &tLocal6;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal7, (void*)"space")));
        sub_000000014040D240(pArg1, &tLocal1);
        if (nArg6)
        {
            Object_140859030_4 tLocal8;
            Object_140859030_4* pLocal9 = &tLocal8;
            sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal9, (void*)"percent")));
        }
        Object_140859030_5 tLocal10;
        Object_140859030_5* pLocal11 = &tLocal10;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal11, (void*)"newline")));
    }
}

// 0x0000000140859220
static void sub_0000000140859220(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5)
{
    if (nArg2 == 0x1506 || nArg3 == 0x1506)
        return;
    int nLocal1 = nArg5;
    if (nLocal1 == 0)
        nLocal1 = 1;
    int nLocal2 = nArg4 / nLocal1;
    int nLocal3 = sub_0000000143AAECE0(nArg4 % nLocal1 * 10 / nLocal1);
    Object_140859220 tLocal4;
    sub_00000001403BE0C0(&tLocal4, StrGetStringById(nArg2));
    if (nLocal3 != 0)
    {
        Object_140859220_1 tLocal5 = { ".%d" };
        long long nLocal6 = (long long)sub_0000000143776810(&tLocal4, (void*)"%d");
        if (nLocal6 != 0)
        {
            nLocal6 = nLocal6 + strlen("%d");
            sub_000000014040D1B0(&tLocal5, (void*)nLocal6);
            ((void*(*)(void*, void*, void*))bcStrCopy)((void*)nLocal6, (void*)(256 - strlen((const char*)nLocal6)), &tLocal5);
        }
    }
    Object_140859220_2 tLocal7;
    ((int(*)(void*, void*, void*, int, int))sub_000000014085F480)(&tLocal7, &tLocal4, StrGetStringById(nArg3), nLocal2, nLocal3);
    sub_000000014040D240(pArg1, &tLocal7);
    Object_140859220_3 tLocal8;
    Object_140859220_3* pLocal9 = &tLocal8;
    sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal9, (void*)"newline")));
}

// 0x0000000140859410
static void sub_0000000140859410(void* pArg1, unsigned short nArg2, int nArg3)
{
    if (nArg2 != 0x1506)
    {
        Object_140859410 tLocal1;
        sub_0000000140381040(&tLocal1, StrGetStringById(nArg2), nArg3);
        sub_000000014040D240(pArg1, &tLocal1);
        Object_140859410_1 tLocal2;
        Object_140859410_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"newline")));
    }
}

// 0x00000001408594D0
static void SKILLDESC_AddSummonDamage(void* pArg1, void* pArg2, int nArg3, Object_1408594D0* pArg4, int nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1408594D0_1* pLocal2 = (Object_1408594D0_1*)DATATBLS_GetMonStatsTxtRecord(nLocal1, pArg4->n110);
    if (!pLocal2)
    {
        return;
    }
    Object_1408594D0_2 tLocal7 = {};
    int nLocal3 = (short)pLocal2->aFC[sub_000000014036AEC0()];
    int nLocal4 = sub_000000014036AEC0();
    int nLocal5 = sub_000000014036B170();
    int nLocal6 = pArg4->n110;
    DATATBLS_CalculateMonsterStatsByLevel(nLocal1, nLocal6, nLocal5, nLocal4, nLocal3, 8, &tLocal7, 0);
    int nLocal8 = tLocal7.n14;
    int nLocal9 = tLocal7.n18;
    int nLocal10 = 0;
    int nLocal11 = 0;
    for (; nLocal11 < 6; ++nLocal11)
    {
        if ((short)pArg4->a74[nLocal11] == 25)
        {
            nLocal10 += sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pArg4->a88[nLocal11], nArg3, nArg5);
        }
    }
    int nLocal12 = 0;
    for (; nLocal12 < 14; ++nLocal12)
    {
        if ((short)pArg4->aBA[nLocal12] == 25)
        {
            nLocal10 += sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pArg4->aD8[nLocal12], nArg3, nArg5);
        }
    }
    if (nLocal10)
    {
        nLocal10 = nLocal10 > -90 ? nLocal10 : -90;
        nLocal8 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal8, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xCE3);
        nLocal9 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal9, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xCE4);
    }
    SKILLDESC_AddElemRange(pArg2, nLocal8, nLocal9, 0, 0x10A0);
}

// 0x00000001408597A0
static void sub_00000001408597A0(UNIT* pArg1, void* pArg2, int nArg3, D2SkillsTxt* pArg4, unsigned short nArg5, int nArg6, int nArg7, int nArg8)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1408597A0* pLocal2 = (Object_1408597A0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal1, pArg4->wSummon));
    if (!pLocal2)
        return;
    int nLocal3 = sub_000000014036AEC0();
    Object_1408597A0_2 tLocal4 = {};
    int nLocal5 = pLocal2->anFC[nLocal3];
    int nLocal6 = sub_000000014036B170();
    if (!DATATBLS_CalculateMonsterStatsByLevel(nLocal1, nArg6, nLocal6, nLocal3, nLocal5, 8, &tLocal4, 0))
        return;
    int nLocal7 = tLocal4.n14;
    int nLocal8 = tLocal4.n18;
    nLocal7 += nArg7;
    nLocal8 += nArg8;
    Object_1408597A0_3 tLocal9;
    sub_0000000140381040(&tLocal9, StrGetStringById(nArg5), nLocal7, nLocal8);
    sub_000000014040D240(pArg2, &tLocal9);
    sub_000000014040D240(pArg2, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline")));
}

// 0x0000000140859960
static void* SKILLDESC_AddNextLevelParam(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 > 1)
    {
        sub_000000014084F2B0(pArg2, 0x10D5, sub_0000000140860C00(nArg1, nArg3, nArg4 - 1), 0);
        sub_000000014040D240(pArg2, StrGetStringById(0x110D));
        Object_140859960 tLocal2;
        void* pLocal1 = &tLocal2;
        return sub_000000014040D240(pArg2, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal1, (void*)"newline")));
    }
}

// 0x0000000140859A00
static void SKILLDESC_AddAttackInfo(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6)
{
    if (!sub_000000014036B040())
    {
        sub_00000001408503A0(nArg1, pArg2, pArg3, nArg4, pArg5, nArg6);
        SKILLDESC_AddSkillElemDamage(nArg1, pArg2, pArg3, nArg4, pArg5, nArg6, 0);
        SKILLDESC_AddPhysDamage(nArg1, pArg2, pArg3, nArg4, pArg5, nArg6, 0, 0);
        SKILLDESC_AddToHit((UNIT*)pArg2, pArg3, nArg4, pArg5, nArg6);
        return;
    }
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    SKILLDESC_GetElemDamage(nArg1, pArg2, pArg5, nArg6, (int*)(&nLocal1), (int*)(&nLocal2), (int*)(&nLocal3));
    sub_000000014084F9E0(pArg3, 0x10A0, nLocal1, nLocal2, 0, 0);
}

// 0x0000000140859B80
static void sub_0000000140859B80(void* pArg1, void* pArg2, int nArg3, Object_140859B80* pArg4, unsigned short nArg5, int nArg6)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140859B80_1* pLocal2 = (Object_140859B80_1*)DATATBLS_GetMonStatsTxtRecord(nLocal1, pArg4->n110);
    if (!pLocal2)
    {
        return;
    }
    Object_140859B80_2 tLocal7 = {};
    int nLocal3 = (short)pLocal2->aFC[(unsigned int)sub_000000014036AEC0()];
    int nLocal4 = sub_000000014036AEC0();
    int nLocal5 = sub_000000014036B170();
    int nLocal6 = pArg4->n110;
    DATATBLS_CalculateMonsterStatsByLevel(nLocal1, nLocal6, nLocal5, nLocal4, nLocal3, 8, &tLocal7, 0);
    int nLocal8 = tLocal7.n14;
    int nLocal9 = tLocal7.n18;
    int nLocal10 = 0;
    int nLocal11 = 0;
    for (; nLocal11 < 6; ++nLocal11)
    {
        if ((short)pArg4->a74[nLocal11] == 25)
        {
            nLocal10 += sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pArg4->a88[nLocal11], nArg3, nArg6);
        }
        if ((short)pArg4->a74[nLocal11] == 111)
        {
            int nLocal12 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pArg4->a88[nLocal11], nArg3, nArg6);
            nLocal8 += nLocal12;
            nLocal9 += nLocal12;
        }
    }
    int nLocal13 = 0;
    for (; nLocal13 < 14; ++nLocal13)
    {
        if ((short)pArg4->aBA[nLocal13] == 25)
        {
            nLocal10 += sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pArg4->aD8[nLocal13], nArg3, nArg6);
        }
        if ((short)pArg4->aBA[nLocal13] == 111)
        {
            int nLocal14 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pArg4->aD8[nLocal13], nArg3, nArg6);
            nLocal8 += nLocal14;
            nLocal9 += nLocal14;
        }
    }
    if (nLocal10)
    {
        nLocal10 = nLocal10 > -90 ? nLocal10 : -90;
        nLocal8 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal8, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xD59);
        nLocal9 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal9, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xD5A);
    }
    Object_140859B80_3 tLocal15;
    ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])&tLocal15, (char const*)StrGetStringById(nArg5), nLocal8, nLocal9);
    sub_000000014040D240(pArg2, &tLocal15);
    sub_000000014040D240(pArg2, ((void*(*)(Object_140384160_in4A110))StrGetStringByKey)(Object_140384160_in4A110((void*)"newline")));
}

// 0x0000000140859FB0
static void* sub_0000000140859FB0(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4)
{
    int nLocal1 = 0;
    if (pArg2)
    {
        void* pLocal2 = UNITS_GetStartSkill((UNIT*)pArg2);
        for (; pLocal2; pLocal2 = SKILLS_GetNextSkill((D2SkillStrc*)pLocal2))
        {
            D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal2);
            if (pLocal3 && pLocal3->n00 == nArg3)
            {
                int nLocal4 = sub_00000001409D7780(pLocal2);
                if (nLocal4 > 0)
                {
                    nLocal1 = nLocal4;
                    break;
                }
            }
        }
    }
    unsigned long long nLocal5 = strlen((const char*)pArg1);
    bcSPrintf(&((Object_140859FB0_1*)((char*)pArg1 + nLocal5))->n00, (void*)(0x800 - nLocal5), StrGetStringById(nArg4), nLocal1);
    sub_000000014040D240(pArg1, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
    return sub_000000014040D240(pArg1, ((void*(*)(Object_140384160_in485D0))StrGetStringByKey)(Object_140384160_in485D0((void*)"newline")));
}

// 0x000000014085A120
static void sub_000000014085A120(UNIT* pArg1, UNIT* pArg2, Object_14085A120* pArg3)
{
    Object_14085A120* pLocal1 = pArg3;
    Object_14085A120* pLocal2 = pLocal1;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal4 = &pLocal1->n20;
    int nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xD90);
    Object_14085A120_1 tLocal6;
    void* pLocal7 = sub_0000000140861210(pLocal4, &tLocal6, &nLocal5);
    void* pLocal8 = &pLocal1->n20;
    Object_14085A120_2 tLocal9;
    void* pLocal10 = sub_00000001408611A0(pLocal8, &tLocal9);
    if (sub_000000014085FB20(pLocal7, pLocal10))
    {
        Object_14085A120_3* pLocal11 = (Object_14085A120_3*)sub_0000000140A8FA20(pArg2);
        if (pLocal11)
        {
            if (pLocal1->n18 == 0 && pLocal1->n1C)
            {
                Object_14085A120_4 tLocal12;
                Object_14085A120_4* pLocal13 = &tLocal12;
                void* pLocal14 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal13, (void*)"newline"));
                void* pLocal15 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
                void* pLocal16 = sub_0000000140860B90(pLocal2);
                bcStrCat(pLocal16, pLocal15, pLocal14);
            }
            void* pLocal17 = CUNIT_GetUnitName(pArg2);
            for (int nLocal18 = 0; nLocal18 < 5; ++nLocal18)
            {
                int nLocal19 = pLocal11->an08[nLocal18];
                if (nLocal19 < 0 || nLocal19 >= DataTablesGetNumStats(nLocal3))
                    continue;
                Object_1408E0D90* pLocal20 = (Object_1408E0D90*)((void*)DataTablesGetItemStatCost(nLocal3, nLocal19));
                if (!pLocal20)
                    continue;
                int nLocal21 = sub_0000000140AE79A0(nLocal3, pArg2, pArg1, (unsigned int)(pLocal11->an28[nLocal18]));
                int nLocal22 = pLocal11->an14[nLocal18];
                Object_14085A120_5 tLocal23;
                if (sub_00000001408E0D90(pLocal20, nLocal21, &tLocal23, nLocal22))
                {
                    void* pLocal24 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
                    void* pLocal25 = sub_0000000140860B90(pLocal2);
                    bcStrCat(pLocal25, pLocal24, &tLocal23);
                    Object_14085A120_6 tLocal26;
                    Object_14085A120_6* pLocal27 = &tLocal26;
                    void* pLocal28 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal27, (void*)"newline"));
                    void* pLocal29 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
                    void* pLocal30 = sub_0000000140860B90(pLocal2);
                    bcStrCat(pLocal30, pLocal29, pLocal28);
                }
            }
            Object_14085A120_7 tLocal31;
            ((int(*)(void*, void*, ...))sub_000000014085F530)(&tLocal31, StrGetStringById(pLocal1->n10), pLocal17);
            void* pLocal32 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
            void* pLocal33 = sub_0000000140860B90(pLocal2);
            bcStrCat(pLocal33, pLocal32, &tLocal31);
            Object_14085A120_8 tLocal34;
            Object_14085A120_8* pLocal35 = &tLocal34;
            void* pLocal36 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal35, (void*)"newline"));
            void* pLocal37 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
            void* pLocal38 = sub_0000000140860B90(pLocal2);
            bcStrCat(pLocal38, pLocal37, pLocal36);
            Object_14085F5B0* pLocal39 = (Object_14085F5B0*)(&pLocal1->n20);
            int nLocal40 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xDBB);
            Object_14085A120_9 tLocal41;
            sub_000000014085F5B0(pLocal39, &tLocal41, &nLocal40);
            ++pLocal1->n18;
            if (pLocal1->n18 < pLocal1->n14)
            {
                Object_14085A120_10 tLocal42;
                Object_14085A120_10* pLocal43 = &tLocal42;
                void* pLocal44 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal43, (void*)"newline"));
                void* pLocal45 = (void*)(unsigned long long)(unsigned int)sub_0000000140860BB0(pLocal2);
                void* pLocal46 = sub_0000000140860B90(pLocal2);
                bcStrCat(pLocal46, pLocal45, pLocal44);
            }
        }
    }
}

// 0x000000014085A630
static void sub_000000014085A630(void* pArg1, void* pArg2, D2SkillsTxt* pArg3, unsigned short nArg4, unsigned short nArg5, unsigned char nArg6)
{
    int nLocal1 = pArg3->bPetType;
    unsigned char nLocal2 = 1;
    Object_14085A630_1 tLocal3;
    __stosb((unsigned char*)(&tLocal3), 0, 16);
    sub_000000014085F930(&tLocal3);
    __stosb((unsigned char*)(&tLocal3.n10), 0, 4);
    tLocal3.n14 = 0;
    tLocal3.n18 = 0;
    tLocal3.n1C = 0;
    sub_000000014085FA60(&tLocal3.n20);
    sub_000000014085F2F0((Object_14085F2F0*)(&tLocal3.n40), pArg1);
    *(Object_14085A630_2*)(&tLocal3) = *(Object_14085A630_2*)(&tLocal3.n40);
    tLocal3.n10 = nArg4;
    tLocal3.n14 = RosterPetsCountOfType((UNIT*)pArg2, nLocal1, 1);
    tLocal3.n1C = nArg6;
    sub_00000001408618D0(&tLocal3.n20, (void*)(long long)tLocal3.n14);
    sub_00000001405117D0((UNIT*)pArg2, (void(*)(void*,void*,void*))sub_000000014085A120, &tLocal3, nLocal1, 1);
    if (tLocal3.n18 <= 0 && nArg5 != 0x1506)
    {
        sub_000000014040D240(pArg1, StrGetStringById(nArg5));
        Object_14085A630_3 tLocal5;
        void* pLocal4 = &tLocal5;
        sub_000000014040D240(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal4, (void*)"newline")));
    }
    sub_000000014085FAF0((Object_14085FAF0*)(&tLocal3));
}

// 0x000000014085A7D0
static unsigned char sub_000000014085A7D0(UNIT* pArg1)
{
    if (g_0000000149E8E9D4)
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    for (int nLocal2 = 0; nLocal2 < DataTablesGetNumSkills(nLocal1); ++nLocal2)
    {
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal2);
        if (!pLocal3)
            continue;
        if (pLocal3->nCharClass == ((char)UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg1), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"), 0x10BC)))
        {
            void* pLocal4 = sub_00000001409D4A50(pArg1, nLocal2, -1);
            if (pLocal4 && SkillsGetLevel(pArg1, pLocal4, 0, 0))
            {
                g_0000000149E8E9D4 = 1;
                return 1;
            }
        }
    }
    return 0;
}

// 0x000000014085A8D0
static bool sub_000000014085A8D0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001409D4A50(pArg1, nArg2, -1);
    if (!pLocal1)
    {
        return false;
    }
    if (SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal1, 1, 0) && !SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal1, 0, 0))
    {
        return true;
    }
    return false;
}

// 0x000000014085A950
void* sub_000000014085A950(unsigned char nArg1, void* pArg2)
{
    void* pLocal1 = SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = sub_00000001409D54B0((short**)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x1275);
    void* pLocal3 = sub_000000014038E6C0(nArg1, nLocal2);
    if (!pLocal3)
        return nullptr;
    return StrGetStringById(sub_000000014084A580(nArg1, nLocal2));
}

// 0x000000014085F2F0
void* sub_000000014085F2F0(Object_14085F2F0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = (void*)0x800;
    return pArg1;
}

// 0x000000014085F430
int sub_000000014085F430(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    return sub_0000000141610DE0(pArg1, (void*)200, pArg2, pArg3, nArg4);
}

// 0x000000014085F480
void sub_000000014085F480(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    sub_0000000141610F40(pArg1, (void*)200, pArg2, pArg3, nArg4, nArg5);
}

// 0x000000014085F4E0
void sub_000000014085F4E0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000141610D90(pArg1, (void*)200, pArg2, nArg3, nArg4);
}

// 0x000000014085F530
int sub_000000014085F530(char (&szTo)[0xC8], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = ((int(*)(char*, unsigned long long, const char*, va_list))bcVSPrintf)(szTo, 0xC8, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x000000014085F5B0
void* sub_000000014085F5B0(Object_14085F5B0* pArg1, void* pArg2, int* pArg3)
{
    unsigned char nLocal1;
    sub_000000014059C1B0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_000000014085F350(&nLocal3, sub_0000000140860D00(pArg1, &nLocal2));
    sub_0000000140861000(pArg1);
    int nLocal4 = *pArg3;
    void* pLocal5 = sub_0000000140860F70(pArg1, sub_0000000140564F50(&nLocal1, sub_0000000140861370(&nLocal4)));
    int nLocal6 = *pArg3;
    void** pLocal7 = (void**)sub_0000000140860EB0(pArg1, pLocal5, sub_0000000140861370(&nLocal6));
    void* pLocal8 = *pLocal7;
    if (pLocal8 && 0 != 1)
    {
        unsigned char nLocal9 = 0;
        Object_14085F5B0_1 tLocal10;
        sub_000000014085F3C0(pArg2, sub_000000014085FA00(&tLocal10, pLocal8, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal9);
        return pArg2;
    }
    void* pLocal11 = sub_00000001408610A0(&nLocal3, (void*)1);
    void* pLocal12 = operator new(16, pLocal11);
    void* pLocal13 = sub_0000000140344420(pArg3);
    sub_000000014085F370(pLocal12, pLocal8, pLocal13);
    *pLocal7 = pLocal11;
    ++pArg1->n10;
    if (sub_0000000140860D30(pArg1))
    {
        int nLocal14 = *pArg3;
        pLocal5 = sub_0000000140860F70(pArg1, sub_0000000140564F50(&nLocal1, sub_0000000140861370(&nLocal14)));
    }
    unsigned char nLocal15 = 1;
    Object_14085F5B0_2 tLocal16;
    sub_000000014085F3C0(pArg2, sub_000000014085FA00(&tLocal16, pLocal11, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal15);
    return pArg2;
}

// 0x000000014085FAF0
void sub_000000014085FAF0(Object_14085FAF0* pArg1)
{
    sub_000000014085FAD0(&pArg1->n20);
}

// 0x0000000140860C00
int sub_0000000140860C00(unsigned char nArg1, int nArg2, int nArg3)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg3 <= 0)
    {
        return 0;
    }
    return ((int*)&pLocal1->dwParam)[0] + (nArg3 - 1) * ((int*)&pLocal1->dwParam)[1];
}

// 0x0000000140860CA0
int sub_0000000140860CA0(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return ((int*)&pLocal1->dwParam)[4];
}

