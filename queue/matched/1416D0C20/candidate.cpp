// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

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
struct Object_1416D0C20;
struct Object_1416D0C20_1;
struct Object_1416D0C20_2;
struct Object_1416D0C20_3;
struct Object_1416D0C20_4;
struct Object_1416D0C20_5;
struct Object_1416D0C20_6;
struct Object_1416D0C20_7;
struct Object_1416D0C20_8;
struct Object_1416D0C20_9;
struct Object_1416D0C20_10;
struct Object_1416D0C20_11;
struct Object_1416D0C20_12;
struct Object_1416D0C20_13;
struct Object_1416D0C20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_1
{
    long long _unk0x00[20];
};
struct Object_1416D0C20_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_1416D0C20_13
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
    unsigned char n46;                  // 0x46
    char _unk0x47[0x1];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    int n50;                            // 0x50
    int n54;                            // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};

extern char g_0000000149A20BA0[];   // 0x0000000149A20BA0
// iblis: differs only its bytes are used here
extern int g_0000000149A20BA4;   // 0x0000000149A20BA4
extern int g_0000000149A20BC8;   // 0x0000000149A20BC8
extern int g_0000000149A20BCC;   // 0x0000000149A20BCC
int sub_00000001416EAE30(int);   // 0x00000001416EAE30

// 0x00000001416D0C20
int sub_00000001416D0C20(int nArg1)
{
    switch (nArg1)
    {
    case 6:
        Object_1416D0C20 tLocal1;
        tLocal1.n00 = 0;
        tLocal1.n04 = 12;
        tLocal1.n08 = 255;
        tLocal1.n0C = 255;
        tLocal1.n10 = 255;
        tLocal1.n14 = 255;
        tLocal1.n18 = 255;
        tLocal1.n1C = 255;
        tLocal1.n20 = 255;
        tLocal1.n24 = 255;
        tLocal1.n28 = 0;
        tLocal1.n2C = 0;
        tLocal1.f30 = 1.0f;
        tLocal1.f34 = 1.0f;
        tLocal1.n38 = 0;
        tLocal1.n3C = 0;
        tLocal1.n40 = -1;
        tLocal1.n44 = 0;
        tLocal1.n45 = 1;
        tLocal1.n46 = 0;
        tLocal1.n48 = 0;
        tLocal1.n4C = 0;
        __stosb((unsigned char*)(&tLocal1.n58), 0, 32);
        tLocal1.n50 = 0;
        tLocal1.n54 = 0;
        tLocal1.n78 = 0;
        tLocal1.n7C = 0;
        tLocal1.n80 = 0;
        tLocal1.n84 = 200;
        tLocal1.n88 = 0;
        tLocal1.n8C = 0;
        tLocal1.n90 = 0;
        tLocal1.n94 = 255;
        tLocal1.n98 = 0;
        tLocal1.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal1);
        g_0000000149A20BA4 = 12;
        *(int*)g_0000000149A20BA0 = 0;
        break;
    case 0:
        Object_1416D0C20_2 tLocal2;
        tLocal2.n00 = 0;
        tLocal2.n04 = 12;
        tLocal2.n08 = 255;
        tLocal2.n0C = 255;
        tLocal2.n10 = 255;
        tLocal2.n14 = 255;
        tLocal2.n18 = 255;
        tLocal2.n1C = 255;
        tLocal2.n20 = 255;
        tLocal2.n24 = 255;
        tLocal2.n28 = 0;
        tLocal2.n2C = 0;
        tLocal2.f30 = 1.0f;
        tLocal2.f34 = 1.0f;
        tLocal2.n38 = 0;
        tLocal2.n3C = 0;
        tLocal2.n40 = -1;
        tLocal2.n44 = 0;
        tLocal2.n45 = 1;
        tLocal2.n46 = 0;
        tLocal2.n48 = 0;
        tLocal2.n4C = 0;
        __stosb((unsigned char*)(&tLocal2.n58), 0, 32);
        tLocal2.n50 = 0;
        tLocal2.n54 = 0;
        tLocal2.n78 = 0;
        tLocal2.n7C = 0;
        tLocal2.n80 = 0;
        tLocal2.n84 = 200;
        tLocal2.n88 = 0;
        tLocal2.n8C = 0;
        tLocal2.n90 = 0;
        tLocal2.n94 = 255;
        tLocal2.n98 = 0;
        tLocal2.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal2);
        g_0000000149A20BA4 = 16;
        *(int*)g_0000000149A20BA0 = 0;
        break;
    case 1:
        Object_1416D0C20_3 tLocal3;
        tLocal3.n00 = 0;
        tLocal3.n04 = 12;
        tLocal3.n08 = 255;
        tLocal3.n0C = 255;
        tLocal3.n10 = 255;
        tLocal3.n14 = 255;
        tLocal3.n18 = 255;
        tLocal3.n1C = 255;
        tLocal3.n20 = 255;
        tLocal3.n24 = 255;
        tLocal3.n28 = 0;
        tLocal3.n2C = 0;
        tLocal3.f30 = 1.0f;
        tLocal3.f34 = 1.0f;
        tLocal3.n38 = 0;
        tLocal3.n3C = 0;
        tLocal3.n40 = -1;
        tLocal3.n44 = 0;
        tLocal3.n45 = 1;
        tLocal3.n46 = 0;
        tLocal3.n48 = 0;
        tLocal3.n4C = 0;
        __stosb((unsigned char*)(&tLocal3.n58), 0, 32);
        tLocal3.n50 = 0;
        tLocal3.n54 = 0;
        tLocal3.n78 = 0;
        tLocal3.n7C = 0;
        tLocal3.n80 = 0;
        tLocal3.n84 = 200;
        tLocal3.n88 = 0;
        tLocal3.n8C = 0;
        tLocal3.n90 = 0;
        tLocal3.n94 = 255;
        tLocal3.n98 = 0;
        tLocal3.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal3);
        g_0000000149A20BA4 = 20;
        *(int*)g_0000000149A20BA0 = 0;
        break;
    case 7:
        Object_1416D0C20_4 tLocal4;
        tLocal4.n00 = 0;
        tLocal4.n04 = 12;
        tLocal4.n08 = 255;
        tLocal4.n0C = 255;
        tLocal4.n10 = 255;
        tLocal4.n14 = 255;
        tLocal4.n18 = 255;
        tLocal4.n1C = 255;
        tLocal4.n20 = 255;
        tLocal4.n24 = 255;
        tLocal4.n28 = 0;
        tLocal4.n2C = 0;
        tLocal4.f30 = 1.0f;
        tLocal4.f34 = 1.0f;
        tLocal4.n38 = 0;
        tLocal4.n3C = 0;
        tLocal4.n40 = -1;
        tLocal4.n44 = 0;
        tLocal4.n45 = 1;
        tLocal4.n46 = 0;
        tLocal4.n48 = 0;
        tLocal4.n4C = 0;
        __stosb((unsigned char*)(&tLocal4.n58), 0, 32);
        tLocal4.n50 = 0;
        tLocal4.n54 = 0;
        tLocal4.n78 = 0;
        tLocal4.n7C = 0;
        tLocal4.n80 = 0;
        tLocal4.n84 = 200;
        tLocal4.n88 = 0;
        tLocal4.n8C = 0;
        tLocal4.n90 = 0;
        tLocal4.n94 = 255;
        tLocal4.n98 = 0;
        tLocal4.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal4);
        g_0000000149A20BA4 = 14;
        *(int*)g_0000000149A20BA0 = 0;
        break;
    case 2:
        Object_1416D0C20_5 tLocal5;
        tLocal5.n00 = 0;
        tLocal5.n04 = 12;
        tLocal5.n08 = 255;
        tLocal5.n0C = 255;
        tLocal5.n10 = 255;
        tLocal5.n14 = 255;
        tLocal5.n18 = 255;
        tLocal5.n1C = 255;
        tLocal5.n20 = 255;
        tLocal5.n24 = 255;
        tLocal5.n28 = 0;
        tLocal5.n2C = 0;
        tLocal5.f30 = 1.0f;
        tLocal5.f34 = 1.0f;
        tLocal5.n38 = 0;
        tLocal5.n3C = 0;
        tLocal5.n40 = -1;
        tLocal5.n44 = 0;
        tLocal5.n45 = 1;
        tLocal5.n46 = 0;
        tLocal5.n48 = 0;
        tLocal5.n4C = 0;
        __stosb((unsigned char*)(&tLocal5.n58), 0, 32);
        tLocal5.n50 = 0;
        tLocal5.n54 = 0;
        tLocal5.n78 = 0;
        tLocal5.n7C = 0;
        tLocal5.n80 = 0;
        tLocal5.n84 = 200;
        tLocal5.n88 = 0;
        tLocal5.n8C = 0;
        tLocal5.n90 = 0;
        tLocal5.n94 = 255;
        tLocal5.n98 = 0;
        tLocal5.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal5);
        g_0000000149A20BA4 = 17;
        *(int*)g_0000000149A20BA0 = 0;
        break;
    case 3:
        Object_1416D0C20_6 tLocal6;
        tLocal6.n00 = 0;
        tLocal6.n04 = 12;
        tLocal6.n08 = 255;
        tLocal6.n0C = 255;
        tLocal6.n10 = 255;
        tLocal6.n14 = 255;
        tLocal6.n18 = 255;
        tLocal6.n1C = 255;
        tLocal6.n20 = 255;
        tLocal6.n24 = 255;
        tLocal6.n28 = 0;
        tLocal6.n2C = 0;
        tLocal6.f30 = 1.0f;
        tLocal6.f34 = 1.0f;
        tLocal6.n38 = 0;
        tLocal6.n3C = 0;
        tLocal6.n40 = -1;
        tLocal6.n44 = 0;
        tLocal6.n45 = 1;
        tLocal6.n46 = 0;
        tLocal6.n48 = 0;
        tLocal6.n4C = 0;
        __stosb((unsigned char*)(&tLocal6.n58), 0, 32);
        tLocal6.n50 = 0;
        tLocal6.n54 = 0;
        tLocal6.n78 = 0;
        tLocal6.n7C = 0;
        tLocal6.n80 = 0;
        tLocal6.n84 = 200;
        tLocal6.n88 = 0;
        tLocal6.n8C = 0;
        tLocal6.n90 = 0;
        tLocal6.n94 = 255;
        tLocal6.n98 = 0;
        tLocal6.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal6);
        g_0000000149A20BA4 = 23;
        *(int*)g_0000000149A20BA0 = 0;
        break;
    case 4:
        Object_1416D0C20_7 tLocal7;
        tLocal7.n00 = 0;
        tLocal7.n04 = 12;
        tLocal7.n08 = 255;
        tLocal7.n0C = 255;
        tLocal7.n10 = 255;
        tLocal7.n14 = 255;
        tLocal7.n18 = 255;
        tLocal7.n1C = 255;
        tLocal7.n20 = 255;
        tLocal7.n24 = 255;
        tLocal7.n28 = 0;
        tLocal7.n2C = 0;
        tLocal7.f30 = 1.0f;
        tLocal7.f34 = 1.0f;
        tLocal7.n38 = 0;
        tLocal7.n3C = 0;
        tLocal7.n40 = -1;
        tLocal7.n44 = 0;
        tLocal7.n45 = 1;
        tLocal7.n46 = 0;
        tLocal7.n48 = 0;
        tLocal7.n4C = 0;
        __stosb((unsigned char*)(&tLocal7.n58), 0, 32);
        tLocal7.n50 = 0;
        tLocal7.n54 = 0;
        tLocal7.n78 = 0;
        tLocal7.n7C = 0;
        tLocal7.n80 = 0;
        tLocal7.n84 = 200;
        tLocal7.n88 = 0;
        tLocal7.n8C = 0;
        tLocal7.n90 = 0;
        tLocal7.n94 = 255;
        tLocal7.n98 = 0;
        tLocal7.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal7);
        g_0000000149A20BA4 = 10;
        *(int*)g_0000000149A20BA0 = 1;
        break;
    case 8:
        Object_1416D0C20_8 tLocal8;
        tLocal8.n00 = 0;
        tLocal8.n04 = 12;
        tLocal8.n08 = 255;
        tLocal8.n0C = 255;
        tLocal8.n10 = 255;
        tLocal8.n14 = 255;
        tLocal8.n18 = 255;
        tLocal8.n1C = 255;
        tLocal8.n20 = 255;
        tLocal8.n24 = 255;
        tLocal8.n28 = 0;
        tLocal8.n2C = 0;
        tLocal8.f30 = 1.0f;
        tLocal8.f34 = 1.0f;
        tLocal8.n38 = 0;
        tLocal8.n3C = 0;
        tLocal8.n40 = -1;
        tLocal8.n44 = 0;
        tLocal8.n45 = 1;
        tLocal8.n46 = 0;
        tLocal8.n48 = 0;
        tLocal8.n4C = 0;
        __stosb((unsigned char*)(&tLocal8.n58), 0, 32);
        tLocal8.n50 = 0;
        tLocal8.n54 = 0;
        tLocal8.n78 = 0;
        tLocal8.n7C = 0;
        tLocal8.n80 = 0;
        tLocal8.n84 = 200;
        tLocal8.n88 = 0;
        tLocal8.n8C = 0;
        tLocal8.n90 = 0;
        tLocal8.n94 = 255;
        tLocal8.n98 = 0;
        tLocal8.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal8);
        g_0000000149A20BA4 = 11;
        *(int*)g_0000000149A20BA0 = 1;
        break;
    case 5:
        Object_1416D0C20_9 tLocal9;
        tLocal9.n00 = 0;
        tLocal9.n04 = 12;
        tLocal9.n08 = 255;
        tLocal9.n0C = 255;
        tLocal9.n10 = 255;
        tLocal9.n14 = 255;
        tLocal9.n18 = 255;
        tLocal9.n1C = 255;
        tLocal9.n20 = 255;
        tLocal9.n24 = 255;
        tLocal9.n28 = 0;
        tLocal9.n2C = 0;
        tLocal9.f30 = 1.0f;
        tLocal9.f34 = 1.0f;
        tLocal9.n38 = 0;
        tLocal9.n3C = 0;
        tLocal9.n40 = -1;
        tLocal9.n44 = 0;
        tLocal9.n45 = 1;
        tLocal9.n46 = 0;
        tLocal9.n48 = 0;
        tLocal9.n4C = 0;
        __stosb((unsigned char*)(&tLocal9.n58), 0, 32);
        tLocal9.n50 = 0;
        tLocal9.n54 = 0;
        tLocal9.n78 = 0;
        tLocal9.n7C = 0;
        tLocal9.n80 = 0;
        tLocal9.n84 = 200;
        tLocal9.n88 = 0;
        tLocal9.n8C = 0;
        tLocal9.n90 = 0;
        tLocal9.n94 = 255;
        tLocal9.n98 = 0;
        tLocal9.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal9);
        g_0000000149A20BA4 = 12;
        *(int*)g_0000000149A20BA0 = 1;
        break;
    case 10:
    case 11:
        Object_1416D0C20_10 tLocal10;
        tLocal10.n00 = 0;
        tLocal10.n04 = 12;
        tLocal10.n08 = 255;
        tLocal10.n0C = 255;
        tLocal10.n10 = 255;
        tLocal10.n14 = 255;
        tLocal10.n18 = 255;
        tLocal10.n1C = 255;
        tLocal10.n20 = 255;
        tLocal10.n24 = 255;
        tLocal10.n28 = 0;
        tLocal10.n2C = 0;
        tLocal10.f30 = 1.0f;
        tLocal10.f34 = 1.0f;
        tLocal10.n38 = 0;
        tLocal10.n3C = 0;
        tLocal10.n40 = -1;
        tLocal10.n44 = 0;
        tLocal10.n45 = 1;
        tLocal10.n46 = 0;
        tLocal10.n48 = 0;
        tLocal10.n4C = 0;
        __stosb((unsigned char*)(&tLocal10.n58), 0, 32);
        tLocal10.n50 = 0;
        tLocal10.n54 = 0;
        tLocal10.n78 = 0;
        tLocal10.n7C = 0;
        tLocal10.n80 = 0;
        tLocal10.n84 = 200;
        tLocal10.n88 = 0;
        tLocal10.n8C = 0;
        tLocal10.n90 = 0;
        tLocal10.n94 = 255;
        tLocal10.n98 = 0;
        tLocal10.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal10);
        g_0000000149A20BA4 = 8;
        *(int*)g_0000000149A20BA0 = 0;
        break;
    case 9:
        Object_1416D0C20_11 tLocal11;
        tLocal11.n00 = 0;
        tLocal11.n04 = 12;
        tLocal11.n08 = 255;
        tLocal11.n0C = 255;
        tLocal11.n10 = 255;
        tLocal11.n14 = 255;
        tLocal11.n18 = 255;
        tLocal11.n1C = 255;
        tLocal11.n20 = 255;
        tLocal11.n24 = 255;
        tLocal11.n28 = 0;
        tLocal11.n2C = 0;
        tLocal11.f30 = 1.0f;
        tLocal11.f34 = 1.0f;
        tLocal11.n38 = 0;
        tLocal11.n3C = 0;
        tLocal11.n40 = -1;
        tLocal11.n44 = 0;
        tLocal11.n45 = 1;
        tLocal11.n46 = 0;
        tLocal11.n48 = 0;
        tLocal11.n4C = 0;
        __stosb((unsigned char*)(&tLocal11.n58), 0, 32);
        tLocal11.n50 = 0;
        tLocal11.n54 = 0;
        tLocal11.n78 = 0;
        tLocal11.n7C = 0;
        tLocal11.n80 = 0;
        tLocal11.n84 = 200;
        tLocal11.n88 = 0;
        tLocal11.n8C = 0;
        tLocal11.n90 = 0;
        tLocal11.n94 = 255;
        tLocal11.n98 = 0;
        tLocal11.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal11);
        g_0000000149A20BA4 = 12;
        *(int*)g_0000000149A20BA0 = 0;
        break;
    case 12:
        Object_1416D0C20_12 tLocal12;
        tLocal12.n00 = 0;
        tLocal12.n04 = 12;
        tLocal12.n08 = 255;
        tLocal12.n0C = 255;
        tLocal12.n10 = 255;
        tLocal12.n14 = 255;
        tLocal12.n18 = 255;
        tLocal12.n1C = 255;
        tLocal12.n20 = 255;
        tLocal12.n24 = 255;
        tLocal12.n28 = 0;
        tLocal12.n2C = 0;
        tLocal12.f30 = 1.0f;
        tLocal12.f34 = 1.0f;
        tLocal12.n38 = 0;
        tLocal12.n3C = 0;
        tLocal12.n40 = -1;
        tLocal12.n44 = 0;
        tLocal12.n45 = 1;
        tLocal12.n46 = 0;
        tLocal12.n48 = 0;
        tLocal12.n4C = 0;
        __stosb((unsigned char*)(&tLocal12.n58), 0, 32);
        tLocal12.n50 = 0;
        tLocal12.n54 = 0;
        tLocal12.n78 = 0;
        tLocal12.n7C = 0;
        tLocal12.n80 = 0;
        tLocal12.n84 = 200;
        tLocal12.n88 = 0;
        tLocal12.n8C = 0;
        tLocal12.n90 = 0;
        tLocal12.n94 = 255;
        tLocal12.n98 = 0;
        tLocal12.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal12);
        g_0000000149A20BA4 = 12;
        *(int*)g_0000000149A20BA0 = 1;
        break;
    case 13:
        Object_1416D0C20_13 tLocal13;
        tLocal13.n00 = 0;
        tLocal13.n04 = 12;
        tLocal13.n08 = 255;
        tLocal13.n0C = 255;
        tLocal13.n10 = 255;
        tLocal13.n14 = 255;
        tLocal13.n18 = 255;
        tLocal13.n1C = 255;
        tLocal13.n20 = 255;
        tLocal13.n24 = 255;
        tLocal13.n28 = 0;
        tLocal13.n2C = 0;
        tLocal13.f30 = 1.0f;
        tLocal13.f34 = 1.0f;
        tLocal13.n38 = 0;
        tLocal13.n3C = 0;
        tLocal13.n40 = -1;
        tLocal13.n44 = 0;
        tLocal13.n45 = 1;
        tLocal13.n46 = 0;
        tLocal13.n48 = 0;
        tLocal13.n4C = 0;
        __stosb((unsigned char*)(&tLocal13.n58), 0, 32);
        tLocal13.n50 = 0;
        tLocal13.n54 = 0;
        tLocal13.n78 = 0;
        tLocal13.n7C = 0;
        tLocal13.n80 = 0;
        tLocal13.n84 = 200;
        tLocal13.n88 = 0;
        tLocal13.n8C = 0;
        tLocal13.n90 = 0;
        tLocal13.n94 = 255;
        tLocal13.n98 = 0;
        tLocal13.n9C = 0;
        *(Object_1416D0C20_1*)g_0000000149A20BA0 = *(Object_1416D0C20_1*)(&tLocal13);
        g_0000000149A20BA4 = 24;
        *(int*)g_0000000149A20BA0 = 1;
        break;
    default:
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinFont.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "D2WinFontSetCurrent: Tried setting font to invalid font FONT_COUNT.");
    }
    g_0000000149A20BCC = 0;
    g_0000000149A20BC8 = 0;
    return sub_00000001416EAE30(nArg1);
}
