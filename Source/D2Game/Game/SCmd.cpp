// Source/D2Game/Game/SCmd.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 185 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <stdlib.h>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "Fog/NarrowCast.h"
#include "D2Game/GamePrivate.h"

#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define VERIFY_FAILS(expr) \
    ([](...) -> bool { \
        static D2VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert(reinterpret_cast<D2AssertSite*>(&site)); }() && (__debugbreak(), 0))
#define BC_VERIFY(expr) ((expr) || VERIFY_FAILS(expr))

struct D2AssertSite;
struct D2DynamicPathStrc;
struct D2GSPacketRow;
struct D2GSPacketSrv82;
struct D2GSPacketSrv87;
struct D2GSPacketSrv8D;
struct D2InventoryStrc;
struct D2LongStatStrc;
struct D2MiddleStatStrc;
struct D2MonsterPacketStrc;
struct D2MonsterTargetPacketStrc;
struct D2PathStrc;
struct D2PlayerDataStrc;
struct D2PlayerDataStrc_in7DC40;
struct D2PlayerInfoStrc;
struct D2SCmdItemCtx;
struct D2ShortStatStrc;
struct D2SkillListStrc;
struct D2SkillRowStrc;
struct D2SkillRowsStrc;
struct D2StatListStrc;
struct D2VerifySite;
struct Fld_1;
struct Fld_2;
struct Fld_4;
struct Fld_6;
struct Group_140C7A2A0_1;
struct Interface_140C7D790;
struct Object_140485AA0;
struct Object_1409156D0_2;
struct Object_1409D5AE0;
struct Object_1409E8A10;
struct Object_1409E96E0;
struct Object_140A04F50;
struct Object_140C75110;
struct Object_140C75210;
struct Object_140C75290;
struct Object_140C752F0;
struct Object_140C75340;
struct Object_140C753D0;
struct Object_140C75460;
struct Object_140C75540;
struct Object_140C755F0;
struct Object_140C756E0;
struct Object_140C75CB0;
struct Object_140C761D0;
struct Object_140C76270;
struct Object_140C76320;
struct Object_140C763E0;
struct Object_140C764B0;
struct Object_140C76590_1;
struct Object_140C76590_2;
struct Object_140C76590_3;
struct Object_140C76590_4;
struct Object_140C76590_5;
struct Object_140C76590_6;
struct Object_140C767F0;
struct Object_140C76980;
struct Object_140C76C30;
struct Object_140C76D00;
struct Object_140C76D90;
struct Object_140C76EA0;
struct Object_140C76F30;
struct Object_140C76FB0;
struct Object_140C771D0;
struct Object_140C771D0_1;
struct Object_140C771D0_2;
struct Object_140C77360;
struct Object_140C77360_1;
struct Object_140C77360_2;
struct Object_140C77510;
struct Object_140C775E0;
struct Object_140C776C0;
struct Object_140C77750;
struct Object_140C77790;
struct Object_140C77800;
struct Object_140C779D0;
struct Object_140C77A70;
struct Object_140C77B20;
struct Object_140C77BE0;
struct Object_140C77C40;
struct Object_140C77CB0;
struct Object_140C77D20;
struct Object_140C77D20_1;
struct Object_140C77E70;
struct Object_140C780B0;
struct Object_140C782A0;
struct Object_140C78410;
struct Object_140C784B0;
struct Object_140C78580;
struct Object_140C78580_1;
struct Object_140C78580_2;
struct Object_140C78770;
struct Object_140C787E0;
struct Object_140C78870;
struct Object_140C78910;
struct Object_140C78910_1;
struct Object_140C78A40;
struct Object_140C78B70;
struct Object_140C78B70_2;
struct Object_140C78B70_3;
struct Object_140C78D80;
struct Object_140C78EA0;
struct Object_140C78F00;
struct Object_140C78F60;
struct Object_140C79040;
struct Object_140C79240;
struct Object_140C79350;
struct Object_140C79430;
struct Object_140C794C0;
struct Object_140C794C0_1;
struct Object_140C796E0;
struct Object_140C79760;
struct Object_140C79810;
struct Object_140C79870;
struct Object_140C79900;
struct Object_140C79B50;
struct Object_140C79BB0;
struct Object_140C79C70;
struct Object_140C79D20;
struct Object_140C79D60;
struct Object_140C79DC0;
struct Object_140C79E60;
struct Object_140C79E60_2;
struct Object_140C79E60_3;
struct Object_140C79F40;
struct Object_140C7A010;
struct Object_140C7A120;
struct Object_140C7A1C0;
struct Object_140C7A360;
struct Object_140C7A630;
struct Object_140C7A630_1;
struct Object_140C7A630_2;
struct Object_140C7A630_3;
struct Object_140C7A8B0;
struct Object_140C7A980;
struct Object_140C7A9D0;
struct Object_140C7AA40;
struct Object_140C7AAC0;
struct Object_140C7ABA0;
struct Object_140C7AC20;
struct Object_140C7ACA0;
struct Object_140C7ACE0;
struct Object_140C7ADD0;
struct Object_140C7AF30;
struct Object_140C7B2F0;
struct Object_140C7B350;
struct Object_140C7B3B0;
struct Object_140C7B3B0_1;
struct Object_140C7B3B0_2;
struct Object_140C7B3B0_3;
struct Object_140C7B3B0_5;
struct Object_140C7B3B0_6;
struct Object_140C7B3B0_7;
struct Object_140C7C140;
struct Object_140C7C240;
struct Object_140C7C280;
struct Object_140C7C2D0;
struct Object_140C7C370;
struct Object_140C7C370_1;
struct Object_140C7C530;
struct Object_140C7C650_1;
struct Object_140C7CC30;
struct Object_140C7CD10;
struct Object_140C7CD70;
struct Object_140C7CFC0;
struct Object_140C7CFC0_1;
struct Object_140C7D1B0;
struct Object_140C7D200;
struct Object_140C7D2F0;
struct Object_140C7D440;
struct Object_140C7D4D0;
struct Object_140C7D5E0;
struct Object_140C7D720;
struct Object_140C7D720_1;
struct Object_140C7D720_2;
struct Object_140C7D790;
struct Object_140C7D790_1;
struct Object_140C7D800;
struct Object_140C7D800_1;
struct Object_140C7D800_2;
struct Object_140C7D800_3;
struct Object_140C7D950;
struct Object_140C7D9A0;
struct Object_140C7D9A0_1;
struct Object_140C7D9A0_2;
struct Object_140C7DA10;
struct Object_140C7DA10_1;
struct Object_140C7DA10_2;
struct Object_140C7DA80_Arg2;
struct Object_140C7DA80_Arg2_in79B00;
struct Object_140C7DB00;
struct Object_140C7DB00_in7DC40;
struct Object_140C7DBB0;
struct Object_140C7E1A0;
struct Object_140C7E1A0_1;
struct Object_140C80D30;
struct Object_140C80D30_in7A070;
struct Object_140C81380;
struct Object_140C81380_1;
struct Object_140C81380_2;
struct Object_140C82090;
struct Object_140C82090_1;
struct Object_140C83480;
struct Object_140C849A0_1;
struct Object_140C849A0_2;
struct Object_140C868E0;
struct Object_140C86920;
struct Object_140C86960;
struct Object_140C9BA40;
struct Object_140C9ED20;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct Object_1419F3BD0;
struct Registry_1409A3300;
struct SCmdItemEx;
struct Unit;

enum class Byte : unsigned char {};

#pragma pack(push, 1)
struct D2GSPacketRow
{
    unsigned short n00;                     // 0x00
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned char n0A;                      // 0x0A
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2GSPacketSrv82
{
    unsigned char nHeader;                  // 0x00
    int nOwnerId;                           // 0x01
    char szOwner[61];                       // 0x05
    int nPortalId;                          // 0x42
    int n46;                                // 0x46
    unsigned char n4A;                      // 0x4A
    unsigned short n4B;                     // 0x4B
    unsigned short n4D;                     // 0x4D
    unsigned char n4F;                      // 0x4F
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2GSPacketSrv87
{
    unsigned char nHeader;                  // 0x00
    unsigned char nKind;                    // 0x01
    int nUnitId;                            // 0x02
    unsigned char nRows;                    // 0x06
    D2GSPacketRow atRows[45];               // 0x07
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2GSPacketSrv8D
{
    unsigned char nHeader;                  // 0x00
    int dwPlayerGUID;                       // 0x01
    unsigned short nPartyGUID;              // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2LongStatStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned short nStat;                   // 0x01
    unsigned short nLayer;                  // 0x03
    unsigned int nValue;                    // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2MiddleStatStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned short nStat;                   // 0x01
    unsigned short nValue;                  // 0x03
    unsigned short nLayer;                  // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2MonsterPacketStrc
{
    unsigned char nCmd;                     // 0x00
    int nUnitId;                            // 0x01
    unsigned char nMode;                    // 0x05
    unsigned short nTargetX;                // 0x06
    unsigned short nTargetY;                // 0x08
    unsigned short nX;                      // 0x0A
    unsigned short nY;                      // 0x0C
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
    unsigned char nPathType;                // 0x10
    short nVelocity;                        // 0x11
    unsigned char nDistance;                // 0x13
    unsigned char nPathBytes;               // 0x14
    bool b1;                                // 0x15
    unsigned char abPath[60];               // 0x16
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2MonsterTargetPacketStrc
{
    unsigned char nCmd;                     // 0x00
    int nUnitId;                            // 0x01
    unsigned char nMode;                    // 0x05
    unsigned short nX;                      // 0x06
    unsigned short nY;                      // 0x08
    unsigned char n0A;                      // 0x0A
    int nTargetId;                          // 0x0B
    unsigned char n0F;                      // 0x0F
    unsigned char n10;                      // 0x10
    unsigned char nPathType;                // 0x11
    short nVelocity;                        // 0x12
    unsigned char nDistance;                // 0x14
    unsigned char nPathBytes;               // 0x15
    bool b1;                                // 0x16
    unsigned char abPath[60];               // 0x17
};
#pragma pack(pop)
struct D2PlayerDataStrc_in7DC40
{
    char _unk0x00[0xC4];
    unsigned int nRightSkillId;             // 0xC4
    unsigned int nLeftSkillId;              // 0xC8
    int nRightSkillItemId;                  // 0xCC
    int nLeftSkillItemId;                   // 0xD0
    char _unk0xD4[0x14];
    Object_140C7DB00_in7DC40* pItemStateList;       // 0xE8
};
struct D2SCmdItemCtx
{
    void* p00;                              // 0x00

    D2SCmdItemCtx();   // 0x0000000140BC1730
};
struct D2ShortStatStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned char nValue;                   // 0x01
    unsigned short nStat;                   // 0x02
    unsigned short nLayer;                  // 0x04
};
struct D2SkillRowStrc
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned short n06;                     // 0x06
    int n08;                                // 0x08
};
struct D2VerifySite
{
    const char* szFile;                     // 0x00
    int nLine;                              // 0x08
    const char* szMessage;                  // 0x10
    const char* szTitle;                    // 0x18
    const char* szExpression;               // 0x20
    unsigned char eKind;                    // 0x28
};
struct Fld_1 { char pad[1]; char f; };
struct Fld_2 { char pad[2]; char f; };
struct Fld_4 { char pad[4]; char f; };
struct Fld_6 { char pad[6]; char f; };
struct Group_140C7A2A0_1
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    unsigned short nLocal3;
    int nLocal4;
};
struct Interface_140C7D790
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int, void*);
};
#pragma pack(push, 1)
struct Object_140C75110
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    bool b06;                               // 0x06
    bool b07;                               // 0x07
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C75210
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C75290
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C752F0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C75340
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C753D0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C75460
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C75540
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    int n08;                                // 0x08
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C755F0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
    unsigned char n0B;                      // 0x0B
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C756E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    unsigned char n08;                      // 0x08
    unsigned short n09;                     // 0x09
    unsigned short n0B;                     // 0x0B
    char _unk0x0D[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C75CB0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    int n0B;                            // 0x0B
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned short n12;                 // 0x12
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
    char _unk0x18[0x3B];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C761D0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    int n07;                                // 0x07
    unsigned char n0B;                      // 0x0B
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C76270
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C76320
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    int n07;                                // 0x07
    unsigned char n0B;                      // 0x0B
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C763E0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C764B0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned short n05;                     // 0x05
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
};
#pragma pack(pop)
struct Object_140C76590_6
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140C76590_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
};
struct Object_140C76590_1
{
    Object_140C76590_6 a00[1];
    Object_140C76590_4 a08[62];
    char _unk0x1F8[0x6];
};
struct Object_140C76590_2
{
    unsigned int n00;                   // 0x00
};
struct Object_140C76590_3
{
    char _unk0x00[0x90];
};
struct Object_140C76590_5
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x86];
    unsigned char n8C;                  // 0x8C
};
#pragma pack(push, 1)
struct Object_140C767F0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char n0A;                  // 0x0A
    unsigned short n0B;                 // 0x0B
    unsigned short n0D;                 // 0x0D
    unsigned short n0F;                 // 0x0F
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
    char _unk0x18[0x48];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C76980
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    int n12;                            // 0x12
    unsigned short n16;                 // 0x16
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    int n1A;                            // 0x1A
    unsigned short n1E;                 // 0x1E
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    unsigned char n26;                  // 0x26
    char _unk0x27[0x49];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C76C30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned char n0A;                      // 0x0A
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C76D00
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
    char _unk0x0B[0x5];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C76D90
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C76EA0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
};
#pragma pack(pop)
struct Object_140C76F30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
#pragma pack(push, 1)
struct Object_140C76FB0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    unsigned char n04;                  // 0x04
    unsigned short n05;                 // 0x05
    unsigned char _unk0x07;
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    int n0D;                            // 0x0D
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
#pragma pack(pop)
struct Object_140C771D0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_140C771D0_1
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
    short n07;                              // 0x07
    char _unk0x09[0x7];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C771D0_2
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
    unsigned int n07;                       // 0x07
    char _unk0x0B[0x5];
};
#pragma pack(pop)
struct Object_140C77360
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_140C77360_1
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
    short n07;                              // 0x07
    char _unk0x09[0x7];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C77360_2
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
    int n07;                                // 0x07
    char _unk0x0B[0x5];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C77510
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned char n06;                      // 0x06
    int n07;                                // 0x07
    unsigned char n0B;                      // 0x0B
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C775E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C776C0
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned short n03;                 // 0x03
    int n05;                            // 0x05
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)
struct Object_140C77750
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140C77790
{
    char _unk0x00[0x42];
};
#pragma pack(push, 1)
struct Object_140C77800
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
    int n11;                            // 0x11
    int n15;                            // 0x15
    int n19;                            // 0x19
    char _unk0x1D[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C779D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned short n03;                 // 0x03
    int n05;                            // 0x05
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)
struct Object_140C77A70
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
#pragma pack(push, 1)
struct Object_140C77B20
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    char _unk0x05;
    short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
struct Object_140C77BE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x26];
};
struct Object_140C77C40
{
    char _unk0x00[0x1A];
};
#pragma pack(push, 1)
struct Object_140C77CB0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C77D20
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x4];
};
#pragma pack(pop)
struct Object_140C77D20_1
{
    void* _unk0x00[5];
};
struct Object_140C77E70
{
    char _unk0x00[0x18];
};
struct Object_140C780B0
{
    char _unk0x00[0x18];
};
struct Object_140C782A0
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_140C78410
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char a0A[86];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C784B0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x55];
};
#pragma pack(pop)
struct Object_140C78580
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x3C];
    unsigned char an47[1];                  // 0x47
};
struct Object_140C78580_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x145];
};
struct Object_140C78580_2
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_140C78770
{
    char _unk0x00[0x22];
};
struct Object_140C787E0
{
    long long _unk0x00[5];
};
struct Object_140C78870
{
    char _unk0x00[0xA];
};
#pragma pack(push, 1)
struct Object_140C78910
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
    char _unk0x10[0x10];
};
#pragma pack(pop)
struct Object_140C78910_1
{
    unsigned char n00;                  // 0x00
};
#pragma pack(push, 1)
struct Object_140C78A40
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    char _unk0x07[0x3C];
    unsigned short n43;                 // 0x43
    unsigned short n45;                 // 0x45
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C78B70
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned char n03;                  // 0x03
    char _unk0x04[0x7];
    int n0B;                            // 0x0B
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3C];
    unsigned short n4D;                 // 0x4D
    unsigned short n4F;                 // 0x4F
    unsigned short n51;                 // 0x51
    unsigned short n53;                 // 0x53
    unsigned short n55;                 // 0x55
    void* p57;                          // 0x57
    unsigned char n5F;                  // 0x5F
    char _unk0x60[0x100];
};
#pragma pack(pop)
struct Object_140C78B70_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140C78B70_3
{
    char _unk0x00[0x5F];
    unsigned char n5F;                  // 0x5F
};
#pragma pack(push, 1)
struct Object_140C78D80
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    char _unk0x05;
    short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C78EA0
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned short n03;                 // 0x03
    unsigned char n05;                  // 0x05
    unsigned short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C78F00
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned short n03;                 // 0x03
    unsigned char n05;                  // 0x05
    unsigned short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C78F60
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char n0A;                  // 0x0A
    unsigned short n0B;                 // 0x0B
    unsigned short n0D;                 // 0x0D
    unsigned short n0F;                 // 0x0F
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    char _unk0x15[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C79040
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    int n0A;                            // 0x0A
    unsigned short n0E;                 // 0x0E
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    char _unk0x14[0x4];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C79240
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
    bool b0A;                               // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C79350
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C79430
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned short n07;                 // 0x07
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C794C0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C794C0_1
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C796E0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C79760
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    char _unk0x08[0x68];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C79810
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C79870
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x4];
    int n07;                            // 0x07
    int n0B;                            // 0x0B
    char _unk0x0F[0x1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C79900
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    char _unk0x17[0xC9];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C79B50
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    void* _unk0x08[1];
};
#pragma pack(pop)
struct Object_140C79BB0
{
    char _unk0x00[0xF];
};
#pragma pack(push, 1)
struct Object_140C79C70
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
};
#pragma pack(pop)
struct Object_140C79D20
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140C79D60
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x16];
};
struct Object_140C79DC0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short n02;                              // 0x02
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140C79E60_3
{
    char _unk0x00[0x43];
};
#pragma pack(push, 1)
struct Object_140C79E60
{
    char _unk0x00[0x9];
    int n09;                            // 0x09
    char _unk0x0D[0x7];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x33];
    Object_140C79E60_3 a48[4];
    char _unk0x154[0x10];
};
#pragma pack(pop)
struct Object_140C79E60_2
{
    char _unk0x00[0x43];
};
#pragma pack(push, 1)
struct Object_140C79F40
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7A010
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    char _unk0x05;
    short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7A120
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    char _unk0x0A[0x6];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7A1C0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned short n05;                     // 0x05
    short n07;                              // 0x07
    unsigned short n09;                     // 0x09
    unsigned short n0B;                     // 0x0B
    char _unk0x0D[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7A360
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    char _unk0x09[0x8];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    int n13;                                // 0x13
    unsigned char n17;                      // 0x17
};
#pragma pack(pop)
struct Object_140C7A630
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x7F];
};
struct Object_140C7A630_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7F];
};
struct Object_140C7A630_1
{
    char _unk0x00[0x1A6EC];
    Object_140C7A630_2 a1A6EC[1];
};
struct Object_140C7A630_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
#pragma pack(push, 1)
struct Object_140C7A8B0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x3];
    unsigned short n05;                 // 0x05
    unsigned short n07;                 // 0x07
    unsigned short n09;                 // 0x09
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x194];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7A980
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
    unsigned short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7A9D0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned short n05;                     // 0x05
    char _unk0x07;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7AA40
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned short n09;                 // 0x09
    char _unk0x0B[0x5];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7AAC0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned short n09;                 // 0x09
    char _unk0x0B[0x5];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7ABA0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    char _unk0x0A[0x6];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7AC20
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
    char _unk0x0A[0x6];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7ACA0
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    char _unk0x03;
    int _unk0x04;
    void* _unk0x08[1];
};
#pragma pack(pop)
struct Object_140C7ACE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1009];
};
#pragma pack(push, 1)
struct Object_140C7ADD0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    char _unk0x06[0x6];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7AF30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    char _unk0x06[0x4];
    short n0A;                              // 0x0A
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
};
#pragma pack(pop)
struct Object_140C7B2F0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short n02;                              // 0x02
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_140C7B350
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short n02;                              // 0x02
    int n04;                                // 0x04
    void* _unk0x08[1];
};
#pragma pack(push, 1)
struct Object_140C7B3B0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned short n05;                 // 0x05
    unsigned short n07;                 // 0x07
    unsigned short n09;                 // 0x09
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x102];
};
#pragma pack(pop)
struct Object_140C7B3B0_1
{
    void* _unk0x00[5];
};
struct Object_140C7B3B0_2
{
    long long _unk0x00[8];
};
struct Object_140C7B3B0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140C7B3B0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C7B3B0_5
{
    Object_140C7B3B0_6 a00[16];
};
struct Object_140C7B3B0_7
{
    char _unk0x00[0x4];
    unsigned char a04[4];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};
#pragma pack(push, 1)
struct Object_140C7C140
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)
struct Object_140C7C240
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};
#pragma pack(push, 1)
struct Object_140C7C280
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
};
#pragma pack(pop)
struct Object_140C7C2D0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};
struct Object_140C7C370
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_140C7C370_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140C7C530
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140C7C650_1
{
    Object_140C7C650_1() = default; Object_140C7C650_1(int);
    int _unk0x00;
    unsigned char n04;                  // 0x04
    int n05;                            // 0x05
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
#pragma pack(pop)
struct Object_140C7CC30
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
};
#pragma pack(push, 1)
struct Object_140C7CD10
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned short n05;                     // 0x05
    char _unk0x07;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7CD70
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
    char _unk0x07;
    void* _unk0x08[1];
};
#pragma pack(pop)
struct Object_140C7CFC0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x25];
};
struct Object_140C7CFC0_1
{
    void* _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_140C7D1B0
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    char _unk0x03;
    int _unk0x04;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7D200
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7D2F0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7D440
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    int n03;                            // 0x03
    char _unk0x07[0x9];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7D4D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    char _unk0x07[0x9];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C7D5E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    int n0A;                                // 0x0A
    int n0E;                                // 0x0E
    char _unk0x12[0x6];
};
#pragma pack(pop)
struct Object_140C7D720
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140C7D720_1
{
    Object_140C7D720* p00;              // 0x00
};
struct Object_140C7D720_2
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140C7D790
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
#pragma pack(pop)
struct Object_140C7D790_1
{
    void* _unk0x00[2];
};
struct Object_140C7D800
{
    int n00;                                // 0x00
    unsigned char an04[1];                  // 0x04
};
#pragma pack(push, 1)
struct Object_140C7D800_1
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
};
#pragma pack(pop)
struct Object_140C7D800_2
{
    char _unk0x00[0x9];
};
struct Object_140C7D800_3
{
    char _unk0x00[0x9];
};
#pragma pack(push, 1)
struct Object_140C7D950
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned short n05;                 // 0x05
    unsigned char _unk0x07;
    void* _unk0x08[1];
};
#pragma pack(pop)
struct Object_140C7D9A0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140C7D9A0_1
{
    Object_140C7D9A0* p00;              // 0x00
};
struct Object_140C7D9A0_2
{
    void* _unk0x00[3];
};
struct Object_140C7DA10
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140C7DA10_1
{
    Object_140C7DA10* p00;              // 0x00
};
struct Object_140C7DA10_2
{
    void* _unk0x00[2];
};
struct Object_140C7DA80_Arg2
{
    char _unk0x00[0x6];
};
struct Object_140C7DA80_Arg2_in79B00
{
    char _unk0x00[0x7];
};
struct Object_140C7DB00
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
};
struct Object_140C7DB00_in7DC40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140C7DB00_in7DC40* p10;                  // 0x10
};
struct Object_140C7DBB0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
#pragma pack(push, 1)
struct Object_140C7E1A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x102];
};
#pragma pack(pop)
struct Object_140C7E1A0_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140C80D30
{
    char _unk0x00[0xF];
    int n0F;                                // 0x0F
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C80D30_in7A070
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    int n03;                                // 0x03
    int n07;                                // 0x07
    int n0B;                                // 0x0B
    int n0F;                                // 0x0F
    char _unk0x13;
    int _unk0x14;
    void* _unk0x18[1];
};
#pragma pack(pop)
struct Object_140C81380
{
    UNIT** p00;                             // 0x00
    unsigned char* p08;                     // 0x08
};
struct Object_140C81380_1
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};
struct Object_140C81380_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140C82090
{
    char _unk0x00[0x90];
};
struct Object_140C82090_1
{
    Object_140C82090* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1419F3B90
{
    void* _unk0x00[5];
};
struct SCmdItemEx
{
    unsigned char nHeader;                  // 0x00
    unsigned char nAction;                  // 0x01
    unsigned char nSize;                    // 0x02
    unsigned char nComponent;               // 0x03
    int nItemId;                            // 0x04
    unsigned char abData[244];              // 0x08
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern void* g_0000000145D276A8;   // 0x0000000145D276A8
extern void* g_0000000145D276F8;   // 0x0000000145D276F8


void SUNIT_IterateLivingPlayers(void*, void (*)(void*, void*, void*), void*);   // 0x0000000140C9BA40
// iblis: differs the caller's types

static int sub_0000000140C7D9A0(int nArg1, long long nArg2, int nArg3);
static void sub_0000000140C7DA10(D2ClientStrc* pArg1, long long nArg2, long long nArg3);
static void D2GAME_PACKETS_SendPacket(D2ClientStrc* pArg1, long long nArg2, long long nArg3);
static int sub_0000000140C7DB00(void* pArg1, void* pArg2, Object_140C7DB00* pArg3, int nArg4);
static int sub_0000000140C7DBB0(void* pArg1, void* pArg2, int nArg3);
static int PlayerUpdateItemStateList(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4);
static int sub_0000000140C7DDF0(void* hPlayer, UNIT* hUnit, int nArg3, int nArg4);
static int sub_0000000140C7DEC0(D2ClientStrc* pArg1, UNIT* pArg2, int nArg3);
static void D2GAME_SendPacket0x9D(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, int nArg5, int nArg6);
static unsigned char sub_0000000140C7E430(D2ClientStrc* pArg1, UNIT* pArg2);
static void sub_0000000140C7E530(D2GameStrc* pGame, UNIT* pUnit, const void* pPacket);
static void sub_0000000140C7E570(D2GameStrc* pGame, UNIT* pUnit, const void* pPacket);
static void sub_0000000140C7E5B0(D2GameStrc* pGame, UNIT* pUnit, const void* pPacket);
static void sub_0000000140C7E5F0(void* pArg1, int nArg2);
static void sub_0000000140C81380(Object_140C81380* pArg1, UNIT* pArg2);

extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140C75110
void sub_0000000140C75110(void* pArg1, unsigned char nArg2, D2GameStrc* pArg3)
{
    Object_140C75110 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n02 = pArg3->dwGameFlags;
    int nLocal2;
    if (0)
    {
        tLocal1.n02 |= 0x20000;
        nLocal2 = tLocal1.n02;
    }
    else
    {
        tLocal1.n02 &= -131073;
        nLocal2 = tLocal1.n02;
    }
    int nLocal3;
    if (0 != 1)
    {
        tLocal1.n02 |= 4;
        nLocal3 = tLocal1.n02;
    }
    else
    {
        tLocal1.n02 &= -5;
        nLocal3 = tLocal1.n02;
    }
    tLocal1.n01 = pArg3->bDifficultyLevel;
    tLocal1.b06 = sub_0000000140C81F40(pArg3->gameVersion);
    tLocal1.b07 = pArg3->bIsLadderGame != 0;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)8);
}

// 0x0000000140C75210
void sub_0000000140C75210(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
    Object_140C75210 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n08 = nArg5;
    tLocal1.n06 = nArg6;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)12);
}

// 0x0000000140C75290
void D2GAME_PACKETS_SendPacketSize06(D2ClientStrc* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4)
{
    Object_140C75290 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 6);
}

// 0x0000000140C752F0
void D2GAME_SendPacketSize05(void* pArg1, unsigned char nArg2, int nArg3)
{
    Object_140C752F0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 5);
}

// 0x0000000140C75340
void sub_0000000140C75340(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7)
{
    Object_140C75340 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n08 = nArg7;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)9);
}

// 0x0000000140C753D0
void sub_0000000140C753D0(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, int nArg7)
{
    Object_140C753D0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n08 = nArg7;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)12);
}

// 0x0000000140C75460
void D2GAME_PACKETS_SendPacket0x0D(void* pArg1, unsigned char nArg2, unsigned char bTOU, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7, unsigned char nArg8, unsigned char nArg9)
{
    Object_140C75460 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = bTOU;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n09 = nArg7;
    tLocal1.n0B = nArg8;
    tLocal1.n0C = nArg9;
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(bTOU < NUM_UNITTYPE);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)13);
}

// 0x0000000140C75540
void sub_0000000140C75540(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6, int nArg7, unsigned short nArg8, unsigned short nArg9)
{
    Object_140C75540 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n08 = nArg7;
    tLocal1.n0C = nArg8;
    tLocal1.n0E = nArg9;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)16);
}

// 0x0000000140C755F0
void D2GAME_PACKETS_SendPacket0x0F(void* pArg1, unsigned char nArg2, unsigned char bTOU, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7, unsigned char nArg8, unsigned short nArg9, unsigned short nArg10)
{
    Object_140C755F0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = bTOU;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n09 = nArg7;
    tLocal1.n0B = nArg8;
    tLocal1.n0C = nArg9;
    tLocal1.n0E = nArg10;
#line 349 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(bTOU < NUM_UNITTYPE);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)16);
}

// 0x0000000140C756E0
void sub_0000000140C756E0(void* pArg1, unsigned char nArg2, unsigned char bTOU, int nArg4, unsigned short nArg5, unsigned char nArg6, unsigned short nArg7, unsigned short nArg8)
{
    Object_140C756E0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = bTOU;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n08 = nArg6;
    tLocal1.n09 = nArg7;
    tLocal1.n0B = nArg8;
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(bTOU == UNIT_PLAYER);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)13);
}

// 0x0000000140C757B0
void D2GAME_PACKETS_SendPacket0x68(D2ClientStrc* ptClient, unsigned char nCmd, int nUnitId, unsigned char nMode, unsigned char n0A, int nTargetId, unsigned char n0F)
{
    D2MonsterTargetPacketStrc tPacket = {};
    tPacket.nCmd = nCmd;
    tPacket.nUnitId = nUnitId;
    tPacket.nMode = nMode;
    tPacket.n0A = n0A;
    tPacket.nTargetId = nTargetId;
    UNIT* hUnit = SUNIT_GetServerUnit(ClientGetGame(ptClient), 1, nUnitId);
    D2PathStrc* hPath = ((D2PathStrc*)UnitGetPath(hUnit));
    tPacket.nX = (unsigned short)UnitGetGameX(hUnit);
    tPacket.nY = (unsigned short)UnitGetGameY(hUnit);
    tPacket.n0F = n0F;
    tPacket.nPathType = ((unsigned char(*)(D2PathStrc*))PATH_GetType)(hPath);
    switch (tPacket.nPathType)
    {
    case 8:
        tPacket.nPathType = 11;
        break;
    case 5:
    case 6:
        tPacket.nPathType = 2;
        break;
    }
    int nVel = StatsGetCurrentStat(hUnit, 67, 0);
#line 406 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(nVel >= (-32768) && nVel < 32767);
    nVel = D2_MIN(D2_MAX(nVel, -32768), 32767);
    tPacket.nVelocity = (short)nVel;
    tPacket.nDistance = ((unsigned char(*)(D2PathStrc*))PATH_GetMaxDistance)(hPath);
    unsigned char nSize = 0;
    const bool bLimit = true;
    tPacket.nPathBytes = sub_0000000140AD1FE0(hPath, 23, &nSize, tPacket.abPath, bLimit);
    tPacket.b1 = ((bool(*)(D2PathStrc*))sub_00000001409EB290)(hPath);
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(ptClient, &tPacket, nSize);
}

// 0x0000000140C75A00
void D2GAME_PACKETS_SendPacket0x67(D2ClientStrc* ptClient, unsigned char nCmd, int nUnitId, unsigned char nMode, unsigned short nTargetX, unsigned short nTargetY, unsigned char n0E, unsigned char n0F)
{
    D2MonsterPacketStrc tPacket = {};
    tPacket.nCmd = nCmd;
    tPacket.nUnitId = nUnitId;
    tPacket.nMode = nMode;
    tPacket.nTargetX = nTargetX;
    tPacket.nTargetY = nTargetY;
    UNIT* hUnit = SUNIT_GetServerUnit(ClientGetGame(ptClient), 1, nUnitId);
#line 442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2PathStrc* hPath = ((D2PathStrc*)UnitGetPath(hUnit));
    tPacket.n0E = n0E;
    tPacket.n0F = n0F;
    tPacket.nPathType = ((unsigned char(*)(D2PathStrc*))PATH_GetType)(hPath);
    switch (tPacket.nPathType)
    {
    case 5:
    case 6:
        tPacket.nPathType = 1;
        tPacket.nTargetX = (unsigned short)sub_00000001409E90C0(hPath);
        tPacket.nTargetY = (unsigned short)sub_00000001409E9110(hPath);
        break;
    case 8:
        tPacket.nPathType = 11;
        break;
    }
    tPacket.nX = (unsigned short)UnitGetGameX(hUnit);
    tPacket.nY = (unsigned short)UnitGetGameY(hUnit);
    int nVel = StatsGetCurrentStat(hUnit, 67, 0);
#line 469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(nVel >= (-32768) && nVel < 32767);
    nVel = D2_MIN(D2_MAX(nVel, -32768), 32767);
    tPacket.nVelocity = (short)nVel;
    tPacket.nDistance = ((unsigned char(*)(D2PathStrc*))PATH_GetMaxDistance)(hPath);
    unsigned char nSize = 0;
    const bool bLimit = true;
    tPacket.nPathBytes = sub_0000000140AD1FE0(hPath, 22, &nSize, tPacket.abPath, bLimit);
    tPacket.b1 = ((bool(*)(D2PathStrc*))sub_00000001409EB290)(hPath);
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(ptClient, &tPacket, nSize);
}

// 0x0000000140C75CB0
void D2GAME_PACKETS_SendPacket0x68Ex(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, unsigned char nArg8, unsigned char nArg9)
{
    Object_140C75CB0 tLocal1 = {};
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n05 = nArg4;
    tLocal1.n0A = nArg5;
    tLocal1.n0B = nArg6;
    void* hUnit = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ClientGetGame((D2ClientStrc*)pArg1)), 1, nArg3);
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    void* pLocal3 = UnitGetPath((UNIT*)hUnit);
    tLocal1.n06 = (unsigned short)UnitGetGameX((UNIT*)hUnit);
    tLocal1.n08 = (unsigned short)UnitGetGameY((UNIT*)hUnit);
    tLocal1.n0F = nArg7;
    tLocal1.n10 = nArg9;
    tLocal1.n11 = (unsigned char)((bool(*)(Object_1409E96E0*))PATH_GetType)((Object_1409E96E0*)pLocal3);
    if (tLocal1.n11 == 8)
    {
        tLocal1.n11 = 11;
    }
    int nLocal4 = StatsGetCurrentStat((UNIT*)hUnit, 67, 0);
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nLocal4 >= -0x8000 && nLocal4 < 0x7FFF, "nVel >= (-32768) && nVel < 32767");
    nLocal4 = (nLocal4 > -0x8000 ? nLocal4 : -0x8000) < 0x7FFF ? (nLocal4 > -0x8000 ? nLocal4 : -0x8000) : 0x7FFF;
    tLocal1.n12 = *(unsigned short*)((char*)&nLocal4 + 0);
    tLocal1.n14 = nArg8;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 1;
    tLocal1.n15 = sub_0000000140AD1FE0((D2PathStrc*)((Object_1409E8A10*)pLocal3), 23, &nLocal5, &tLocal1.n17, (bool)1);
    tLocal1.n16 = (unsigned char)((bool(*)(void*))sub_00000001409EB290)(pLocal3);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1), (unsigned long long)(unsigned int)nLocal5);
}

// 0x0000000140C75F20
void D2GAME_PACKETS_SendPacket0x67Ex(D2ClientStrc* ptClient, unsigned char nCmd, int nUnitId, unsigned char nMode, unsigned short nTargetX, unsigned short nTargetY, unsigned char n0E, unsigned char nDistance, unsigned char n0F)
{
    D2MonsterPacketStrc tPacket = {};
    tPacket.nCmd = nCmd;
    tPacket.nUnitId = nUnitId;
    tPacket.nMode = nMode;
    tPacket.nTargetX = nTargetX;
    tPacket.nTargetY = nTargetY;
    UNIT* hUnit = SUNIT_GetServerUnit(ClientGetGame(ptClient), 1, nUnitId);
#line 558 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2PathStrc* hPath = ((D2PathStrc*)UnitGetPath(hUnit));
    tPacket.n0E = n0E;
    tPacket.n0F = n0F;
    tPacket.nPathType = ((unsigned char(*)(D2PathStrc*))PATH_GetType)(hPath);
    switch (tPacket.nPathType)
    {
    case 5:
    case 6:
        tPacket.nPathType = 1;
        tPacket.nTargetX = (unsigned short)sub_00000001409E90C0(hPath);
        tPacket.nTargetY = (unsigned short)sub_00000001409E9110(hPath);
        break;
    case 8:
        tPacket.nPathType = 11;
        break;
    }
    tPacket.nX = (unsigned short)UnitGetGameX(hUnit);
    tPacket.nY = (unsigned short)UnitGetGameY(hUnit);
    int nVel = StatsGetCurrentStat(hUnit, 67, 0);
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(nVel >= (-32768) && nVel < 32767);
    nVel = D2_MIN(D2_MAX(nVel, -32768), 32767);
    tPacket.nVelocity = (short)nVel;
    tPacket.nDistance = nDistance;
    unsigned char nSize = 0;
    const bool bLimit = true;
    tPacket.nPathBytes = sub_0000000140AD1FE0(hPath, 22, &nSize, tPacket.abPath, bLimit);
    tPacket.b1 = ((bool(*)(D2PathStrc*))sub_00000001409EB290)(hPath);
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(ptClient, &tPacket, nSize);
}

// 0x0000000140C761D0
void D2GAME_PACKETS_SendPacket0x6A(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7)
{
    Object_140C761D0 tLocal1 = {};
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n05 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n0B = nArg7;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)12);
}

// 0x0000000140C76270
void D2GAME_PACKETS_SendPacket0x69(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned short nArg5, unsigned short nArg6, unsigned char nArg7, unsigned char nArg8)
{
    Object_140C76270 tLocal1 = {};
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n05 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n08 = nArg6;
    tLocal1.n0A = nArg7;
    tLocal1.n0B = nArg8;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)12);
}

// 0x0000000140C76320
void D2GAME_PACKETS_SendPacket0x6C(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, unsigned short nArg8, unsigned short nArg9)
{
    Object_140C76320 tLocal1 = {};
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n05 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n0B = nArg7;
    tLocal1.n0C = nArg8;
    tLocal1.n0E = nArg9;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)16);
}

// 0x0000000140C763E0
void D2GAME_PACKETS_SendPacket0x6B(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned short nArg5, unsigned short nArg6, unsigned char nArg7, unsigned char nArg8, unsigned short nArg9, unsigned short nArg10)
{
    Object_140C763E0 tLocal1 = {};
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n05 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n08 = nArg6;
    tLocal1.n0A = nArg7;
    tLocal1.n0B = nArg8;
    tLocal1.n0C = nArg9;
    tLocal1.n0E = nArg10;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)16);
}

// 0x0000000140C764B0
void D2GAME_PACKETS_SendPacket0x6D(void* pArg1, int nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char nArg5)
{
    Object_140C764B0 tLocal1 = {};
    tLocal1.n00 = 109;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n07 = nArg4;
    tLocal1.n09 = nArg5;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)10);
}

// 0x0000000140C76550
void sub_0000000140C76550(void* pArg1, int nArg2, short nArg3, short nArg4)
{
}

// 0x0000000140C76590
void sub_0000000140C76590(D2ClientStrc* pArg1)
{
    D2GameStrc* pLocal1 = (D2GameStrc*)ClientGetGame(pArg1);
    void* pLocal2 = &pLocal1->n5830;
    Object_140C76590_1 tLocal3 = {};
    *(unsigned char*)((char*)&tLocal3 + 0) = 112;
    int nLocal4 = 0;
    int nLocal5 = (int)(long long)sub_0000000140C820E0(pLocal2) - 1;
    *(unsigned short*)((void*)&((Fld_4*)&tLocal3)->f) = (unsigned short)(((Object_140C76590_2*)bcMax(&nLocal5, &nLocal4))->n00 / 63 + 1);
    *(unsigned short*)((void*)&((Fld_2*)&tLocal3)->f) = 1;
    *(unsigned char*)((void*)&((Fld_1*)&tLocal3)->f) = 0;
    unsigned int nLocal6 = 0;
    void* pLocal7 = pLocal2;
    Object_140C76590_3* pLocal8 = (Object_140C76590_3*)sub_0000000140C82050(pLocal7);
    void* pLocal9 = sub_0000000140C82090((Object_140C82090_1*)pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = pLocal8 + 1)
    {
        Object_140C76590_5* pLocal10 = (Object_140C76590_5*)pLocal8;
        tLocal3.a08[nLocal6].n00 = *(unsigned short*)((char*)pLocal10 + 0);
        tLocal3.a08[nLocal6].n02 = pLocal10->n04;
        tLocal3.a08[nLocal6].n04 = (unsigned short)sub_0000000140D8A3C0(pLocal1, pLocal10->n00, pLocal1->bDifficultyLevel, (*(E8*)&pLocal1->gameVersion) != (E8)1);
        tLocal3.a00[nLocal6].n06 = (unsigned char)sub_0000000140C80CA0(pLocal10->n8C);
        tLocal3.a00[nLocal6].n07 = (unsigned char)((bool(*)(D2GameStrc*, int))sub_0000000140D8A7C0)(pLocal1, pLocal10->n00);
        ++*(unsigned char*)((void*)&((Fld_1*)&tLocal3)->f);
        ++nLocal6;
        if (nLocal6 >= 63)
        {
            long long nLocal11 = (unsigned long long)nLocal6 * 8 + 6;
            D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal3), nLocal11);
            sub_00000001403361E0((void*)&((Fld_6*)&tLocal3)->f, (void*)504);
            *(unsigned char*)((void*)&((Fld_1*)&tLocal3)->f) = 0;
            nLocal6 = 0;
            ++*(unsigned short*)((void*)&((Fld_2*)&tLocal3)->f);
        }
    }
    long long nLocal12 = (unsigned long long)nLocal6 * 8 + 6;
    D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal3), nLocal12);
}

// 0x0000000140C767F0
void sub_0000000140C767F0(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, int nArg8, unsigned short nArg9, unsigned char nArg10)
{
    void* hUnit = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ClientGetGame((D2ClientStrc*)pArg1)), 1, nArg3);
#line 2620 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    void* pLocal2 = UnitGetPath((UNIT*)hUnit);
    Object_140C767F0 tLocal3;
    tLocal3.n00 = 113;
    tLocal3.n01 = nArg2;
    tLocal3.n02 = nArg3;
    tLocal3.n0B = nArg4;
    tLocal3.n0D = nArg5;
    tLocal3.n0F = nArg6;
    tLocal3.n11 = nArg7;
    tLocal3.n06 = nArg8;
    tLocal3.n0A = nArg10;
    tLocal3.n13 = nArg9;
    unsigned char nLocal4 = 0;
    unsigned char nLocal5 = 1;
    tLocal3.n15 = sub_0000000140AD1FE0((D2PathStrc*)((Object_1409E8A10*)pLocal2), 23, &nLocal4, &tLocal3.n17, (bool)1);
    tLocal3.n16 = (unsigned char)((bool(*)(void*))sub_00000001409EB290)(pLocal2);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal3), (unsigned long long)(unsigned int)nLocal4);
}

// 0x0000000140C76980
void sub_0000000140C76980(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned short nArg6, unsigned short nArg7, unsigned short nArg8, unsigned short nArg9, unsigned char nArg10, int nArg11)
{
    void* pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ClientGetGame((D2ClientStrc*)pArg1)), nArg4, nArg5);
    unsigned char nLocal2 = sub_0000000140C7E430((D2ClientStrc*)pArg1, (UNIT*)pLocal1);
    if (nLocal2)
    {
        void* hUnit = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ClientGetGame((D2ClientStrc*)pArg1)), 1, nArg3);
#line 2670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        D2_ASSERT_TEXT(hUnit, "hUnit");
        if (!hUnit)
        {
            return;
        }
        Object_140C76980 tLocal4;
        tLocal4.p00 = UnitGetPath((UNIT*)hUnit);
        tLocal4.n10 = 114;
        tLocal4.n11 = nArg2;
        tLocal4.n12 = nArg3;
        tLocal4.n19 = nArg4;
        tLocal4.n1A = nArg5;
        tLocal4.n16 = nArg6;
        tLocal4.n18 = nArg10;
        tLocal4.n22 = nArg9;
        tLocal4.n1E = nArg7;
        tLocal4.n20 = nArg8;
        unsigned char nLocal5 = 0;
        unsigned char nLocal6 = 1;
        tLocal4.n24 = sub_0000000140AD1FE0((D2PathStrc*)((Object_1409E8A10*)tLocal4.p00), 22, &nLocal5, &tLocal4.n26, (bool)1);
        tLocal4.n25 = (unsigned char)((bool(*)(void*))sub_00000001409EB290)(tLocal4.p00);
        D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal4.n10), (unsigned long long)(unsigned int)nLocal5);
        return;
    }
    ((void(*)(void*, unsigned char, int, unsigned short, unsigned short, unsigned short, unsigned short, int, unsigned short, unsigned char, int))sub_0000000140C767F0)(pArg1, nArg2, nArg3, (unsigned short)sub_00000001409F5770(pLocal1), (unsigned short)sub_00000001409F57A0(pLocal1), nArg7, nArg8, nArg6, nArg9, nArg10, nArg11);
}

// 0x0000000140C76C30
void D2GAME_PACKETS_SendPacket0x15(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, int nArg7, int nArg8)
{
    Object_140C76C30 tLocal1 = {};
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n08 = nArg6;
    tLocal1.n0A = 0;
    if (nArg7 != 0)
        tLocal1.n0A |= 1;
    if (nArg8 != 0)
        tLocal1.n0A |= 2;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)11);
}

// 0x0000000140C76D00
void D2GAME_PACKETS_SendPacket0x09(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7)
{
    Object_140C76D00 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n09 = nArg7;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)11);
}

// 0x0000000140C76D90
void D2GAME_PACKETS_SendPacket0x51(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, unsigned char nArg8, unsigned char nArg9)
{
    void* hUnit = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ClientGetGame((D2ClientStrc*)pArg1)), nArg3, nArg4);
#line 908 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    Object_140C76D90 tLocal2;
    tLocal2.n00 = nArg2;
    tLocal2.n01 = nArg3;
    tLocal2.n02 = nArg4;
    tLocal2.n06 = nArg5;
    tLocal2.n08 = nArg6;
    tLocal2.n0A = nArg7;
    tLocal2.n0C = nArg8;
    tLocal2.n0D = nArg9;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal2), 14);
}

// 0x0000000140C76EA0
void ClientSend_SCMD_REMOVEUNIT(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4)
{
#line 934 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nArg3 != 3, "bTOU != UNIT_MISSILE");
    if (nArg3 == 3)
    {
        return;
    }
    Object_140C76EA0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 6);
}

// 0x0000000140C76F30
void ClientSendUpdateBeltGold(D2ClientStrc* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2 - nArg3;
    if (nLocal1 > 0 && nLocal1 < 255)
    {
        Object_140C76F30 tLocal2;
        tLocal2.n00 = 25;
        tLocal2.n01 = (unsigned char)nLocal1;
        ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal2, (void*)2);
        return;
    }
    ClientSend_SCMD_STATCHANGE_CONTROL(pArg1, 14, (unsigned int)nArg2, 0);
}

// 0x0000000140C76FB0
void ClientSend_SCMD_STATCHANGE_CONTROL_EXP(void* pArg1, int nArg2, int nArg3)
{
    Object_140C76FB0 tLocal1;
    tLocal1.n08 = nArg2 - nArg3;
    if (tLocal1.n08 < 0 || tLocal1.n08 >= 0xFFFF)
    {
        tLocal1.n0C = 28;
        tLocal1.n0D = nArg2;
        ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1.n0C, 5);
        return;
    }
    if (tLocal1.n08 < 255)
    {
        tLocal1.n00 = 26;
        tLocal1.n01 = *(unsigned char*)((char*)&tLocal1 + 8);
        ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 2);
        return;
    }
    tLocal1.n04 = 27;
    tLocal1.n05 = *(unsigned short*)((char*)&tLocal1 + 8);
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1.n04, 3);
}

// 0x0000000140C77070
void ClientSend_SCMD_STATCHANGE_CONTROL(D2ClientStrc* ptClient, unsigned short nStat, unsigned int nValue, unsigned short nLayer)
{
    int bByte = nValue < 255;
    int bWord = nValue < 0xFFFF;
    if (bByte)
    {
        D2ShortStatStrc tPacket;
        tPacket.nCmd = 29;
        tPacket.nStat = nStat;
        tPacket.nValue = (unsigned char)nValue;
        tPacket.nLayer = nLayer;
        ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(ptClient, &tPacket, sizeof(tPacket));
    }
    else if (bWord)
    {
        D2MiddleStatStrc tPacket;
        tPacket.nCmd = 30;
        tPacket.nStat = nStat;
        tPacket.nValue = (unsigned short)nValue;
        tPacket.nLayer = nLayer;
        ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(ptClient, &tPacket, sizeof(tPacket));
    }
    else
    {
        D2LongStatStrc tPacket;
        tPacket.nCmd = 31;
        tPacket.nStat = nStat;
        tPacket.nValue = nValue;
        tPacket.nLayer = nLayer;
        ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(ptClient, &tPacket, sizeof(tPacket));
    }
}

// 0x0000000140C771D0
void D2GAME_PACKETS_SendPacket0x9E_9F_A0(void* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned int nArg4)
{
    int nLocal1 = nArg4 < 255 ? 1 : 0;
    int nLocal2 = nArg4 < 0xFFFF ? 1 : 0;
    if (nLocal1 != 0)
    {
        Object_140C771D0 tLocal3;
        tLocal3.n00 = 158;
        tLocal3.n02 = nArg3;
        tLocal3.n04 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x455);
        tLocal3.n01 = (unsigned char)nArg4;
        ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal3, (void*)8);
        return;
    }
    if (nLocal2 != 0)
    {
        Object_140C771D0_1 tLocal4;
        tLocal4.n00 = 159;
        tLocal4.n01 = nArg3;
        tLocal4.n03 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x463);
        tLocal4.n07 = (short)nArg4;
        ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal4, (void*)9);
        return;
    }
    Object_140C771D0_2 tLocal5;
    tLocal5.n00 = 160;
    tLocal5.n01 = nArg3;
    tLocal5.n03 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x472);
    tLocal5.n07 = nArg4;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal5, (void*)11);
}

// 0x0000000140C77360
void D2GAME_PACKETS_SendPacket0xA0_A1_A2(void* pArg1, UNIT* pArg2, unsigned short nArg3, int nArg4, unsigned int nArg5)
{
    nArg5 -= nArg4;
    int nLocal1 = nArg5 < 255 ? 1 : 0;
    int nLocal2 = nArg5 < 0xFFFF ? 1 : 0;
    if (nLocal1 != 0)
    {
        Object_140C77360 tLocal3;
        tLocal3.n00 = 161;
        tLocal3.n02 = nArg3;
        tLocal3.n04 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x489);
        tLocal3.n01 = (unsigned char)nArg5;
        ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal3, (void*)8);
        return;
    }
    if (nLocal2 != 0)
    {
        Object_140C77360_1 tLocal4;
        tLocal4.n00 = 162;
        tLocal4.n01 = nArg3;
        tLocal4.n03 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x497);
        tLocal4.n07 = (short)nArg5;
        ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal4, (void*)9);
        return;
    }
    Object_140C77360_2 tLocal5;
    tLocal5.n00 = 160;
    tLocal5.n01 = nArg3;
    tLocal5.n03 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x4A6);
    tLocal5.n07 = nArg4;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal5, (void*)11);
}

// 0x0000000140C77510
void D2GAME_PACKETS_SendPacket0xA3(void* pArg1, unsigned char nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, int nArg8, int nArg9, int nArg10)
{
    Object_140C77510 tLocal1;
    memset(&tLocal1, 0, 24);
    tLocal1.n00 = 163;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n04 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.n07 = nArg6;
    tLocal1.n0B = nArg7;
    tLocal1.n0C = nArg8;
    tLocal1.n10 = nArg9;
    tLocal1.n14 = nArg10;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)24);
}

// 0x0000000140C775E0
void sub_0000000140C775E0(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, int nArg5)
{
    Object_140C775E0 tLocal1;
    memset(&tLocal1, 0, 12);
    tLocal1.n00 = 165;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n06 = nArg4;
    tLocal1.n08 = 0;
    UNIT* pLocal2 = ClientGetControlUnit(pArg1, 0);
    if (pLocal2 && UnitGetType(pLocal2) == nArg2 && ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x518) == nArg3)
        tLocal1.n08 = nArg5;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)12);
}

// 0x0000000140C776C0
void sub_0000000140C776C0(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, int nArg5, unsigned short nArg6)
{
    Object_140C776C0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n01 = nArg4;
    tLocal1.n09 = nArg5;
    tLocal1.n03 = nArg6;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 13);
}

// 0x0000000140C77750
void sub_0000000140C77750(D2ClientStrc* pArg1, unsigned char nArg2)
{
    Object_140C77750 tLocal1;
    tLocal1.n00 = 119;
    tLocal1.n01 = nArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 2);
}

// 0x0000000140C77790
void sub_0000000140C77790(void* pArg1, void* pArg2)
{
    Object_140C77790 tLocal1;
    tLocal1 = *(Object_140C77790*)pArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 66);
}

// 0x0000000140C77800
void SCMD_SendUnitLifeAndPositionUpdate(void* pArg1, void* hUnit)
{
#line 1951 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    int nLocal1 = sub_00000001409F8B50((UNIT*)hUnit);
    Object_140C77800 tLocal2;
    memset(&tLocal2, 0, 10);
    tLocal2.n00 = 127;
    if (!UnitGetType((UNIT*)hUnit))
    {
        tLocal2.n01 = 1;
    }
    tLocal2.n04 = UnitGetIdEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x7A7);
    int nLocal3;
    if (nLocal1 < 0xFFFF)
    {
        nLocal3 = nLocal1;
    }
    else
    {
        nLocal3 = 0xFFFF;
    }
    tLocal2.n02 = *(unsigned short*)((char*)&nLocal3 + 0);
    tLocal2.n08 = (unsigned short)RoomGetLevelID((ROOM*)(UnitGetRoom((UNIT*)hUnit)));
    if (sub_0000000140C7DDF0(ClientGetControlUnit((D2ClientStrc*)pArg1, 0), (UNIT*)hUnit, nLocal1, tLocal2.n08))
    {
        D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal2), 10);
    }
    if (tLocal2.n01)
    {
        void* pLocal5 = ClientGetControlUnit((D2ClientStrc*)pArg1, 0);
        if (sub_00000001409A26A0((UNIT*)pLocal5, (UNIT*)hUnit) > 50)
        {
            memset(&tLocal2.n10, 0, 13);
            tLocal2.n10 = 144;
            tLocal2.n11 = UnitGetIdEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x7BB);
            tLocal2.n15 = UnitGetGameX((UNIT*)hUnit);
            tLocal2.n19 = UnitGetGameY((UNIT*)hUnit);
            D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal2.n10), 13);
        }
    }
}

// 0x0000000140C779D0
void sub_0000000140C779D0(void* pArg1, unsigned char nArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
    Object_140C779D0 tLocal1;
    memset(&tLocal1, 0, 13);
    tLocal1.n00 = 122;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = *(unsigned char*)&nArg3;
    tLocal1.n03 = nArg6;
    tLocal1.n09 = nArg4;
    tLocal1.n05 = nArg5;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 13);
}

// 0x0000000140C77A70
void sub_0000000140C77A70(void* pArg1, unsigned char nArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6, int nArg7, int nArg8, int nArg9)
{
    Object_140C77A70 tLocal1;
    memset(&tLocal1, 0, 24);
    tLocal1.n00 = 129;
    tLocal1.n01 = (unsigned char)nArg3;
    tLocal1.n08 = nArg4;
    tLocal1.n04 = nArg5;
    tLocal1.n02 = nArg6;
    tLocal1.n0C = nArg7;
    tLocal1.n10 = nArg8;
    tLocal1.n14 = nArg9;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)24);
}

// 0x0000000140C77B20
void sub_0000000140C77B20(D2ClientStrc* pArg1, int nArg2)
{
    Object_140C77B20 tLocal1;
    tLocal1.n00 = 126;
    tLocal1.n01 = 0;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 5);
}

// 0x0000000140C77B60
void sub_0000000140C77B60(D2ClientStrc* pArg1, void* pArg2)
{
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)pArg2, 2);
}

// 0x0000000140C77BE0
void sub_0000000140C77BE0(void* pArg1)
{
    Object_140C77BE0 tLocal1;
    tLocal1.n00 = 143;
    __stosb((unsigned char*)(&tLocal1.n01), 0, 32);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1), 33);
}

// 0x0000000140C77C40
void sub_0000000140C77C40(void* pArg1, void* pArg2)
{
    Object_140C77C40 tLocal1;
    tLocal1 = *(Object_140C77C40*)pArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 26);
}

// 0x0000000140C77CB0
void D2GAME_PACKETS_SendPacket0xAB(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4)
{
    Object_140C77CB0 tLocal1;
    memset(&tLocal1, 0, 7);
    tLocal1.n00 = 171;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n06 = nArg4;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 7);
}

// 0x0000000140C77D20
void sub_0000000140C77D20(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, int nArg7, int nArg8, unsigned char nArg9)
{
    Object_140C77D20 tLocal1;
    memset(&tLocal1, 0, 12);
    tLocal1.n00 = 173;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg4;
    Object_140C77D20_1 tLocal2;
    BITMANIP_Initialize((Object_1419F3AF0*)(&tLocal2), &tLocal1.n09, 1);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg3, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x4FB);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg5, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x4FC);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x4FD);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg8, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x4FE);
    tLocal1.n0A = nArg6;
    tLocal1.n0B = nArg9;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 12);
}

// 0x0000000140C77E70
void ClientSend_SCMD_PLAYERCOMMONSTATCHANGE_BIG(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char nArg5, unsigned char nArg6, unsigned short nArg7, unsigned short nArg8, unsigned char nArg9, unsigned char nArg10, int nArg11)
{
    Object_140C77E70 tLocal1;
    Object_1419F3B90 tLocal2;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(&tLocal2, &tLocal1, (void*)19);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, 24, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x542);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg2, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x543);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg3, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x544);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg4, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x545);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg5, (void*)7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x546);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg6, (void*)7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x547);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg7, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x548);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg8, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x549);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg9, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x54A);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg10, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x54B);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg11, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x54C);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, BITMANIP_GetSize(&tLocal2));
}

// 0x0000000140C780B0
void ClientSend_SCMD_PLAYERCOMMONSTATCHANGE_MEDIUM(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5, unsigned short nArg6, unsigned char nArg7, unsigned char nArg8, int nArg9)
{
    Object_140C780B0 tLocal1;
    Object_1419F3B90 tLocal2;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(&tLocal2, &tLocal1, (void*)17);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, 149, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55A);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg2, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55B);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg3, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55C);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg4, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55D);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg5, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55E);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg6, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x55F);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg7, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x560);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg8, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x561);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg9, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x562);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, BITMANIP_GetSize(&tLocal2));
}

// 0x0000000140C782A0
void ClientSend_SCMD_PLAYERCOMMONSTATCHANGE_SMALL(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char nArg5, unsigned char nArg6)
{
    Object_140C782A0 tLocal1;
    Object_1419F3B90 tLocal2;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(&tLocal2, &tLocal1, (void*)9);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, 150, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x56F);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg2, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x570);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg3, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x571);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg4, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x572);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg5, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x573);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal2, nArg6, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x574);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, BITMANIP_GetSize(&tLocal2));
}

// 0x0000000140C78410
void sub_0000000140C78410(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    Object_140C78410 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg5;
    tLocal1.a0A[0] = 0;
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1), 90);
}

// 0x0000000140C784B0
void sub_0000000140C784B0(void* pArg1, unsigned char nArg2, void* pArg3)
{
#line 1570 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(strlen((const char*)pArg3) < 79, "strlen(pszString) < (80) - 1");
    Object_140C784B0 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = 0;
    tLocal1.n02 = 0;
    tLocal1.n06 = 0;
    sub_00000001404C73C0((Registry_1409A3300*)(&tLocal1.n0A), pArg3);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1), 90);
}

// 0x0000000140C78580
void sub_0000000140C78580(void* pArg1, Object_140C78580* pArg2)
{
#line 1587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(strlen((const char*)pArg2->an47) < 256, "strlen((char*)pChatData->bCustomText) < CHAT_MAX_CHAR_LENGTH");
    if (pArg2->an47[255])
        pArg2->an47[255] = 0;
    Object_140C78580_1 tLocal1;
    Object_140C78580_1* pLocal2 = &tLocal1;
    pLocal2->n00 = pArg2->n00;
    pLocal2->n01 = pArg2->n01;
    pLocal2->n02 = pArg2->n02;
    pLocal2->n03 = pArg2->n03;
    pLocal2->n04 = pArg2->n04;
    pLocal2->n08 = pArg2->n08;
    pLocal2->n09 = pArg2->n09;
    Object_140C78580_2* pLocal3 = (Object_140C78580_2*)(&pLocal2->n0A);
    pLocal3 = (Object_140C78580_2*)(&pLocal3->an01[(long long)SStrCopySafe(pLocal3, &pArg2->n0A, (void*)61)]);
    pLocal3 = (Object_140C78580_2*)(&pLocal3->an01[(long long)SStrCopySafe(pLocal3, pArg2->an47, (void*)256)]);
    long long nLocal4 = (long long)pLocal3 - (long long)pLocal2;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, pLocal2, (void*)nLocal4);
}

// 0x0000000140C78770
void sub_0000000140C78770(D2ClientStrc* pArg1, void* pArg2)
{
    Object_140C78770 tLocal1;
    tLocal1 = *(Object_140C78770*)pArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, 34);
}

// 0x0000000140C787E0
void D2GAME_PACKETS_SendPacket0x27(void* pArg1, void* pArg2)
{
    Object_140C787E0 tLocal1;
    tLocal1 = *(Object_140C787E0*)pArg2;
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
    }
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 40);
}

// 0x0000000140C78870
void D2GAME_SendPacket0x53(void* pArg1, void* pArg2)
{
    Object_140C78870 tLocal1;
    tLocal1 = *(Object_140C78870*)pArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 10);
}

// 0x0000000140C788E0
void D2GAME_PACKETS_SendPacketSize03(D2ClientStrc* pArg1, void* pArg2)
{
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)pArg2, 3);
}

// 0x0000000140C78910
void sub_0000000140C78910(void* pArg1, int nArg2, unsigned char nArg3, unsigned short nArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, void* pArg8)
{
    Object_140C78910 tLocal1;
    tLocal1.n00 = 87;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n06 = nArg4;
    tLocal1.n08 = nArg5;
    tLocal1.n0A = nArg6;
    tLocal1.n0C = nArg7;
    if (sub_0000000140C820C0(pArg8) <= (void*)16)
    {
        tLocal1.n0E = (unsigned char)(long long)sub_0000000140C820C0(pArg8);
        memcpy(&tLocal1.n0F, sub_0000000140C82070(pArg8), (unsigned long long)(&((Object_140C78910_1*)((unsigned long long)(unsigned int)tLocal1.n0E))->n00));
    }
    else
    {
#line 2919 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
        D2_ASSERT_TEXT(false, "false");
        tLocal1.n0E = 0;
    }
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 31);
}

// 0x0000000140C78A40
void sub_0000000140C78A40(void* pArg1, int nArg2, unsigned char nArg3, void* pArg4, unsigned short nArg5, unsigned short nArg6)
{
    Object_140C78A40 tLocal1 = {};
    tLocal1.n00 = 89;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    sub_0000000140C80C40(&tLocal1.n06);
    sub_000000014037ECD0(&tLocal1.n06, pArg4);
    tLocal1.n43 = nArg5;
    tLocal1.n45 = nArg6;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 71);
    void* pLocal2 = ClientGetControlUnit((D2ClientStrc*)pArg1, 0);
    void* pLocal3 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ClientGetGame((D2ClientStrc*)pArg1)), 0, nArg2);
    if (pLocal3 && !StatsGetState((UNIT*)pLocal3, 186))
    {
        SCMD_Send0x75_PartyRosterUpdate(pLocal2, pLocal3);
    }
}

// 0x0000000140C78B70
void ClientSend_SCMD_NEWCLIENT(void* pArg1, void* pArg2, D2ClientStrc* pArg3)
{
    Object_140C78B70_2* pLocal1 = (Object_140C78B70_2*)UnitGetPlayerInfo((UNIT*)pArg2);
    Object_140C78B70 tLocal2;
    memset(&tLocal2, 0, 351);
    tLocal2.n00 = 91;
    ClientGetAccountId(pArg3, (void**)(&tLocal2.n03));
    tLocal2.n0B = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x68C);
    tLocal2.n0F = (unsigned char)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x68D);
    tLocal2.n4D = (unsigned short)StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
    tLocal2.n4F = sub_0000000140C9E490(pArg2);
    tLocal2.n51 = 0;
    tLocal2.n53 = 0;
    tLocal2.n55 = ClientGetGuildFlags((Object_140C83480*)pArg3);
    tLocal2.p57 = (*(void**)&pArg3->n20);
    sub_000000014037ECD0(&tLocal2.n10, &pLocal1->n00);
    Object_140C78B70_3* pLocal3 = (Object_140C78B70_3*)(&tLocal2.n5F);
    ClientGetGuildTag(pArg3, pLocal3);
    pLocal3 = (Object_140C78B70_3*)((char*)pLocal3 + strlen((const char*)pLocal3) + 1);
    ClientGetGuildName(pArg3, pLocal3);
    pLocal3 = (Object_140C78B70_3*)((char*)pLocal3 + strlen((const char*)pLocal3) + 1);
    void* pLocal4 = (void*)((char*)(&pLocal3->n5F) - (char*)(&tLocal2.n5F));
    tLocal2.n01 = *(unsigned short*)((char*)&pLocal4 + 0);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal2), (long long)sub_0000000140382210((unsigned long long)pLocal4));
    if (!UnitGetType((UNIT*)pArg2))
    {
        PLAYERPETS_SendPetsToClient(pArg1, (UNIT*)pArg2);
    }
}

// 0x0000000140C78D80
void ClientSend_SCMD_REMOVECLIENT(D2ClientStrc* pArg1, int nArg2)
{
    Object_140C78D80 tLocal1;
    tLocal1.n00 = 92;
    tLocal1.n01 = nArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 5);
}

// 0x0000000140C78DC0
void sub_0000000140C78DC0(D2ClientStrc* pArg1, void* pArg2)
{
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)pArg2, 42);
}

// 0x0000000140C78DF0
void sub_0000000140C78DF0(D2ClientStrc* pArg1, void* pArg2)
{
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)pArg2, 97);
}

// 0x0000000140C78E20
void SCMD_SendPacket0x5D(void* pArg1, void* pArg2)
{
    ((void(*)(void*, Object_140C7DA80_Arg2, void*))D2GAME_PACKETS_SendPacket)(pArg1, *(Object_140C7DA80_Arg2*)pArg2, (void*)6);
}

// 0x0000000140C78E70
void sub_0000000140C78E70(D2ClientStrc* pArg1, void* pArg2)
{
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)pArg2, 38);
}

// 0x0000000140C78EA0
void sub_0000000140C78EA0(void* pArg1, int nArg2, unsigned short nArg3, unsigned short nArg4)
{
    Object_140C78EA0 tLocal1;
    tLocal1.n00 = 7;
    tLocal1.n01 = nArg3;
    tLocal1.n03 = nArg4;
    tLocal1.n05 = *(unsigned char*)&nArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 6);
}

// 0x0000000140C78F00
void sub_0000000140C78F00(void* pArg1, int nArg2, unsigned short nArg3, unsigned short nArg4)
{
    Object_140C78F00 tLocal1;
    tLocal1.n00 = 8;
    tLocal1.n01 = nArg3;
    tLocal1.n03 = nArg4;
    tLocal1.n05 = *(unsigned char*)&nArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 6);
}

// 0x0000000140C78F60
void SCMD_SendUnitActionAtPosition(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, unsigned short nArg5, int nArg6, unsigned short nArg7, unsigned short nArg8, unsigned short nArg9, unsigned char nArg10, int nArg11)
{
    Object_140C78F60 tLocal1;
    tLocal1.n00 = nArg11 ? (unsigned char)154 : (unsigned char)77;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n0B = nArg4;
    tLocal1.n0D = nArg5;
    tLocal1.n06 = nArg6;
    tLocal1.n0F = nArg7;
    tLocal1.n11 = nArg8;
    tLocal1.n0A = nArg10;
    tLocal1.n13 = nArg9;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 21);
}

// 0x0000000140C79040
void SCMD_SendSkillUseOnUnit(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned short nArg6, unsigned short nArg7, unsigned short nArg8, unsigned short nArg9, unsigned char nArg10, int nArg11)
{
    void* pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)ClientGetGame((D2ClientStrc*)pArg1)), nArg4, nArg5);
    unsigned char nLocal2 = sub_0000000140C7E430((D2ClientStrc*)pArg1, (UNIT*)pLocal1);
    if (nLocal2)
    {
        Object_140C79040 tLocal3;
        tLocal3.n00 = nArg11 ? (unsigned char)153 : (unsigned char)76;
        tLocal3.n01 = nArg2;
        tLocal3.n02 = nArg3;
        tLocal3.n09 = nArg4;
        tLocal3.n0A = nArg5;
        tLocal3.n06 = nArg6;
        tLocal3.n0E = nArg7;
        tLocal3.n10 = nArg8;
        tLocal3.n08 = nArg10;
        tLocal3.n12 = nArg9;
        ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal3, 20);
        return;
    }
    SCMD_SendUnitActionAtPosition(pArg1, nArg2, nArg3, (unsigned short)sub_00000001409F5770(pLocal1), (unsigned short)sub_00000001409F57A0(pLocal1), nArg6, nArg7, nArg8, nArg9, nArg10, nArg11);
}

// 0x0000000140C79240
void D2GAME_PACKETS_SendPacket0x21_UpdateSkills(D2ClientStrc* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned char nArg4, unsigned char nArg5)
{
    if (!pArg2)
        return;
    if (!pArg1)
    {
        if (UnitGetType(pArg2) == 1)
        {
            UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
            if (pLocal1)
                pArg1 = UnitGetClient(pLocal1);
        }
        if (!pArg1)
            return;
    }
    Object_140C79240 tLocal2;
    tLocal2.n00 = 33;
    tLocal2.n01 = UnitGetType(pArg2);
    tLocal2.n02 = nArg5;
    tLocal2.n03 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x595);
    tLocal2.n07 = nArg3;
    tLocal2.n09 = nArg4;
    tLocal2.b0A = ((bool(*)(void*, int, unsigned char))sub_00000001409D8980)(pArg2, nArg3, 0);
    tLocal2.n0B = 0;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal2, (void*)12);
}

// 0x0000000140C79350
void D2GAME_PACKETS_SendPacket0x22(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, unsigned char nArg5)
{
    Object_140C79350 tLocal1;
    tLocal1.n00 = 34;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = 0;
    tLocal1.n03 = nArg3;
    tLocal1.n07 = nArg4;
    tLocal1.n09 = nArg5;
    tLocal1.n0A = 0;
    UNIT* pLocal2 = SUNIT_GetServerUnit((D2GameStrc*)ClientGetGame((D2ClientStrc*)pArg1), nArg2, nArg3);
    if (pLocal2 && StatsGetState(pLocal2, 7))
        tLocal1.n0B = 1;
    else
        tLocal1.n0B = 0;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)12);
}

// 0x0000000140C79430
void D2GAME_PACKETS_SendPacket0x23(void* pArg1, unsigned char nArg2, int nArg3, int nArg4, unsigned short nArg5, int nArg6)
{
    Object_140C79430 tLocal1;
    tLocal1.n00 = 35;
    tLocal1.n01 = nArg2;
    tLocal1.n06 = *(unsigned char*)&nArg4;
    tLocal1.n02 = nArg3;
    tLocal1.n07 = nArg5;
    tLocal1.n09 = nArg6;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 13);
}

// 0x0000000140C794C0
void SCMD_SendSkillList(void* pArg1, UNIT* hUnit)
{
#line 1490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hUnit);
    D2SkillListStrc* hSkillInfo = UNITS_GetSkillList(hUnit);
#line 1493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hSkillInfo);
    Object_1409D5AE0* pLocal1 = (Object_1409D5AE0*)SKILLS_GetLeftSkillFromSkillList(hSkillInfo);
    int nSkills = 0;
    while (pLocal1)
    {
        pLocal1 = (Object_1409D5AE0*)SKILLS_GetNextSkill(pLocal1);
        ++nSkills;
    }
    void* pLocal2 = (void*)((long long)(nSkills - 1) * 3 + 9);
    void* pLocal3 = sub_0000000141A00380();
    Object_140C794C0* pLocal4 = (Object_140C794C0*)sub_00000001409A5980(pLocal3, pLocal2);
    Object_140C794C0* pLocal5 = pLocal4;
    Object_140C794C0_1* pLocal6 = (Object_140C794C0_1*)(&pLocal5->n06);
    pLocal5->n00 = 148;
#line 1509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(nSkills < 256);
    pLocal5->n01 = (unsigned char)nSkills;
    pLocal5->n02 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x5E7);
    pLocal1 = (Object_1409D5AE0*)SKILLS_GetLeftSkillFromSkillList(hSkillInfo);
    while (pLocal1)
    {
        pLocal6->n02 = SkillsGetLevel(hUnit, pLocal1, 0, 0);
        pLocal6->n00 = ((int(*)(void*, void*, int))sub_00000001409D54B0)(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x5EE);
        pLocal1 = (Object_1409D5AE0*)SKILLS_GetNextSkill(pLocal1);
        ++pLocal6;
    }
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, pLocal4, pLocal2);
    void* pLocal7 = sub_0000000141A00380();
    sub_00000001409A5850(pLocal7, pLocal4);
}

// 0x0000000140C796E0
void SCMD_SendSkillTabBonus(void* pArg1, int nArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned char nArg6)
{
    Object_140C796E0 tLocal1;
    tLocal1.n00 = 147;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = (unsigned char)nArg3;
    tLocal1.n06 = nArg4;
    tLocal1.n07 = (unsigned char)(nArg5 != 0 ? nArg6 : 4);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)8);
}

// 0x0000000140C79760
void D2GAME_SendPacket0x28(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, void* pArg5, unsigned char nArg6)
{
    Object_140C79760 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = nArg6;
    sub_00000001409A55B0((void**)pArg5, &tLocal1.n07, 96, 0);
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 103);
}

// 0x0000000140C79810
void SCMD_SendInteractionTarget(D2ClientStrc* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4)
{
    Object_140C79810 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n01 = nArg3;
    tLocal1.n02 = nArg4;
    tLocal1.n06 = 0;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 7);
}

// 0x0000000140C79870
void sub_0000000140C79870(void* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    Object_140C79870 tLocal1;
    memset(&tLocal1, 0, 15);
    tLocal1.n00 = nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n0B = nArg4;
    tLocal1.n07 = nArg5;
    tLocal1.n01 = nArg6;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 15);
}

// 0x0000000140C79900
void sub_0000000140C79900(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_140C79900 tLocal1;
    memset(&tLocal1.n10, 0, 206);
    tLocal1.n10 = nArg2;
    tLocal1.n00 = 0;
    tLocal1.n15 = sub_0000000140AD1FE0((D2PathStrc*)((Object_1409E8A10*)pArg3), 6, (unsigned char*)(&tLocal1), &tLocal1.n16, 0);
    tLocal1.n11 = (unsigned short)sub_00000001409E8C20(pArg3);
    tLocal1.n13 = (unsigned short)sub_00000001409E8C70(pArg3);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1.n10), 206);
}

// 0x0000000140C799D0
void D2GAME_SendP0x9C_ItemAction_AddOrRemoveFromShop(void* pArg1, void* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    int nLocal1;
    unsigned char nLocal2;
    switch (Byte(nArg4))
    {
    case Byte(56):
        nLocal1 = 0;
        if (ITEMS_IsMagSetRarUniCrfOrTmp(pArg3) && !ITEMSDataTestFlagsDebug(pArg3, 16, 0xAA4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"))
            nLocal1 = 1;
        ((int(*)(void*, void*, unsigned char, int, int))D2GAME_SendPacket0x9C)(pArg1, pArg3, 11, 0, nLocal1);
        break;
    case Byte(57):
        nLocal2 = ItemGetInvPage(pArg3);
        ItemSetInvPage(pArg3, ItemGetItemCell(pArg3));
        ((int(*)(void*, void*, unsigned char, int, int))D2GAME_SendPacket0x9C)(pArg1, pArg3, 12, 0, 0);
        ItemSetInvPage(pArg3, nLocal2);
    }
}

// 0x0000000140C79AC0
void sub_0000000140C79AC0(D2ClientStrc* pArg1, void** pArg2)
{
    void* pLocal1 = *pArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&pLocal1), 8);
}

// 0x0000000140C79B00
void sub_0000000140C79B00(void* pArg1, void* pArg2)
{
    ((void(*)(void*, Object_140C7DA80_Arg2_in79B00, void*))D2GAME_PACKETS_SendPacket)(pArg1, *(Object_140C7DA80_Arg2_in79B00*)pArg2, (void*)7);
}

// 0x0000000140C79B50
void D2GAME_PACKETS_SendPacket0x11(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4)
{
    Object_140C79B50 tLocal1;
    tLocal1.n00 = 17;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n06 = nArg4;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 8);
}

// 0x0000000140C79BB0
void sub_0000000140C79BB0(void* pArg1, void* pArg2)
{
    Object_140C79BB0 tLocal1;
    tLocal1 = *(Object_140C79BB0*)pArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 15);
}

// 0x0000000140C79C70
void SCMD_SendPortalState(void* pArg1, UNIT* pArg2, unsigned char nArg3, unsigned short nArg4, unsigned short nArg5)
{
    Object_140C79C70 tLocal1;
    tLocal1.n00 = 96;
    tLocal1.n01 = ObjectGetFlag(pArg2);
    tLocal1.n02 = sub_00000001409F4EF0((Unit*)pArg2);
    tLocal1.n03 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xB85);
    tLocal1.n07 = nArg4;
    tLocal1.n09 = nArg5;
    tLocal1.n0B = nArg3;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)12);
}

// 0x0000000140C79D20
void D2GAME_PACKETS_SendPacket0x61(D2ClientStrc* pArg1, unsigned char nArg2)
{
    Object_140C79D20 tLocal1;
    tLocal1.n00 = 97;
    tLocal1.n01 = nArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 2);
}

// 0x0000000140C79D60
void sub_0000000140C79D60(void* pArg1, void* pArg2)
{
    Object_140C79D60 tLocal1;
    tLocal1.n00 = 99;
    sub_0000000140B2B5D0(pArg2, &tLocal1.n01);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1), 17);
}

// 0x0000000140C79DC0
void sub_0000000140C79DC0(D2ClientStrc* pArg1, unsigned int nArg2, int nArg3)
{
    Object_140C79DC0 tLocal1;
    tLocal1.n00 = 100;
    tLocal1.n01 = (unsigned char)nArg3;
    tLocal1.n02 = (short)nArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 4);
}

// 0x0000000140C79E10
void SCMD_AssertFail(void* pArg1, void* pArg2)
{
#line 3015 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(false, "0");
}

// 0x0000000140C79E60
void sub_0000000140C79E60(void* pArg1, void* pArg2)
{
    Object_140C79E60 tLocal1;
    tLocal1 = *(Object_140C79E60*)pArg2;
    void* pLocal2 = (void*)21;
    pLocal2 = &((Object_140C79E60_2*)pLocal2)[(unsigned int)tLocal1.n14];
    if (tLocal1.n09 != -1)
    {
        tLocal1.n09 |= 0x80000000;
    }
    unsigned char nLocal3 = 0;
    for (; nLocal3 < tLocal1.n14; ++nLocal3)
    {
        sub_0000000140C7E500(&tLocal1.a48[(unsigned int)nLocal3]);
    }
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1), (long long)pLocal2);
}

// 0x0000000140C79F40
void sub_0000000140C79F40(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    Object_140C79F40 tLocal1;
    memset(&tLocal1, 0, 10);
    tLocal1.n00 = 133;
    tLocal1.n01 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC1E);
    if (pArg3)
    {
        tLocal1.n05 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC21);
        tLocal1.n09 = UnitGetType(pArg3);
    }
    else
    {
        tLocal1.n05 = -1;
        tLocal1.n09 = 0;
    }
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)10);
}

// 0x0000000140C7A010
void ClientSend_SCMD_REMOVEMISSILE(D2ClientStrc* pArg1, void* pArg2)
{
    Object_140C7A010 tLocal1;
    memset(&tLocal1, 0, 5);
    tLocal1.n00 = 134;
    tLocal1.n01 = UnitGetIdEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC37);
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 5);
}

// 0x0000000140C7A070
void sub_0000000140C7A070(void* pArg1, UNIT* pArg2)
{
    Object_140C80D30_in7A070 tLocal1;
    ((void*(*)(Object_140C80D30_in7A070*))sub_0000000140C80D30)(&tLocal1);
    memset(&tLocal1, 0, 19);
    tLocal1.n00 = 128;
    tLocal1.n01 = MissileGetClassIdFromUnit(pArg2);
    tLocal1.n03 = UnitGetGameX(pArg2);
    tLocal1.n07 = UnitGetGameY(pArg2);
    tLocal1.n0B = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC48);
    tLocal1.n0F = sub_0000000140AF13C0(pArg2);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)19);
}

// 0x0000000140C7A120
void D2GAME_PACKETS_SendPacket0x74(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_140C7A120 tLocal1;
    tLocal1.n00 = 116;
    tLocal1.n01 = *(unsigned char*)&nArg4;
    tLocal1.n02 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC5D);
    tLocal1.n06 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC5E);
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 10);
}

// 0x0000000140C7A1C0
void SCMD_Send0x75_PartyRosterUpdate(void* pArg1, void* pArg2)
{
    D2ClientStrc* pLocal1 = UnitGetClient((UNIT*)pArg1);
    Object_140C7A1C0 tLocal2;
    memset(&tLocal2, 0, 13);
    tLocal2.n00 = 117;
    tLocal2.n01 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xC71);
    tLocal2.n07 = ((int(*)(void*, int, unsigned short))StatsGetCurrentStat)(pArg2, 12, 0);
    tLocal2.n05 = sub_0000000140C9E490(pArg2);
    tLocal2.n09 = PLAYERLIST_GetFlags(pArg1, pArg2);
    tLocal2.n0B = PLAYERLIST_GetPartyState(pArg1, pArg2);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pLocal1, &tLocal2, (void*)13);
}

// 0x0000000140C7A2A0
void D2GAME_PACKETS_SendPacket0x7B(unsigned char nArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5, int nArg6)
{
#line 3217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nArg4 < DataTablesGetNumSkills(nArg1) && DataTablesGetNumSkills(nArg1) <= 0x8000, "nSkill < DataTablesGetNumSkills(ver) && DataTablesGetNumSkills(ver) <= 0x8000");
    Group_140C7A2A0_1 tGroup1;
    tGroup1.nLocal1 = 123;
    tGroup1.nLocal2 = nArg3;
    tGroup1.nLocal3 = (unsigned short)(*(unsigned short*)&nArg4 & 0xFFF);
    tGroup1.nLocal4 = nArg6;
    if (nArg5)
    {
        tGroup1.nLocal3 = (unsigned short)(tGroup1.nLocal3 | 0x8000);
    }
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg2, (long long)(&tGroup1.nLocal1), 8);
}

// 0x0000000140C7A360
void sub_0000000140C7A360(D2ClientStrc* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4, unsigned char nArg5)
{
    Object_140C7A360 tLocal1 = {};
    UNIT* control = ClientGetControlUnit(pArg1, 0);
#line 3296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(control);
    tLocal1.n00 = 131;
    tLocal1.n01 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(ClientGetControlUnit(pArg1, 0), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xCE3);
    tLocal1.n05 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xCE4);
    tLocal1.n13 = nArg4;
    tLocal1.n11 = nArg3;
    tLocal1.n17 = nArg5;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)24);
}

// 0x0000000140C7A470
void D2GAME_PACKETS_SendPacket0x82(D2GameStrc* ptGame, D2ClientStrc* hClient, int nPortalId, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7)
{
    D2GSPacketSrv82 msg;
    memset(&msg, 0, sizeof(msg));
    msg.nHeader = 0x82;
    UNIT* hPortal = SUNIT_GetServerUnit(ptGame, 2, nPortalId);
    msg.szOwner[0] = 0;
    if (!hPortal)
        return;
    UNIT* hOwner = SUNIT_GetServerUnit(ptGame, 0, sub_0000000140D8FA80(hPortal));
    if (!hOwner)
        return;
    ((void(*)(char*, const char*))sub_000000014037ECD0)(msg.szOwner, (const char*)((D2PlayerInfoStrc*(*)(UNIT*))UnitGetPlayerInfo)(hOwner));
#line 3265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    msg.nOwnerId = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(hOwner, __FILE__, __LINE__);
    msg.nPortalId = nPortalId;
    msg.n46 = nArg4;
    msg.n4A = nArg5;
    msg.n4B = nArg6;
    msg.n4D = nArg7;
    if (StatsGetState(hOwner, 220))
    {
        msg.n4F = 0;
        D2StatListStrc* ptStatList = STATLIST_GetStatListFromUnitAndState(hOwner, 220);
        if (ptStatList)
            msg.n4F = STATLIST_GetStatValue(ptGame->gameVersion, ptStatList, 364, 0);
    }
    ((void(*)(D2ClientStrc*, const void*, unsigned long long))D2GAME_PACKETS_SendPacket)(hClient, &msg, sizeof(msg));
}

// 0x0000000140C7A630
void sub_0000000140C7A630(void* pArg1, Object_140C7A630_1* pArg2)
{
    Object_140C7A630 tLocal1 = {};
    tLocal1.n00 = 132;
    Object_140C7A630_3* pLocal2 = (Object_140C7A630_3*)pArg1;
    int nLocal3 = 0;
    for (; (unsigned long long)(long long)nLocal3 < 4; ++nLocal3)
    {
        int nLocal4;
        *(unsigned char*)((char*)&nLocal4 + 0) = 52;
        *(unsigned char*)((char*)&nLocal4 + 1) = 83;
        *(unsigned char*)((char*)&nLocal4 + 2) = 80;
        *(unsigned char*)((char*)&nLocal4 + 3) = 0;
        int nLocal5;
        *(unsigned char*)((char*)&nLocal5 + 0) = 53;
        *(unsigned char*)((char*)&nLocal5 + 1) = 83;
        *(unsigned char*)((char*)&nLocal5 + 2) = 80;
        *(unsigned char*)((char*)&nLocal5 + 3) = 0;
        int nLocal6;
        *(unsigned char*)((char*)&nLocal6 + 0) = 69;
        *(unsigned char*)((char*)&nLocal6 + 1) = 78;
        *(unsigned char*)((char*)&nLocal6 + 2) = 79;
        *(unsigned char*)((char*)&nLocal6 + 3) = 88;
        int nLocal7;
        *(unsigned char*)((char*)&nLocal7 + 0) = 88;
        *(unsigned char*)((char*)&nLocal7 + 1) = 66;
        *(unsigned char*)((char*)&nLocal7 + 2) = 88;
        *(unsigned char*)((char*)&nLocal7 + 3) = 0;
        bool nLocal8 = (pArg2->a1A6EC[nLocal3].n00 == nLocal4 || pArg2->a1A6EC[nLocal3].n00 == nLocal5) && (pLocal2->n28 == nLocal4 || pLocal2->n28 == nLocal5);
        bool nLocal9 = (pArg2->a1A6EC[nLocal3].n00 == nLocal6 || pArg2->a1A6EC[nLocal3].n00 == nLocal7) && (pLocal2->n28 == nLocal6 || pLocal2->n28 == nLocal7);
        if (nLocal8 || nLocal9 || pArg2->a1A6EC[nLocal3].n00 == pLocal2->n28)
        {
            if (((unsigned long long(*)(const char*))SStrLen)((char const*)(&pArg2->a1A6EC[nLocal3].n04)) > 0)
            {
                sub_00000001404E7CE0(&tLocal1.n01, &pArg2->a1A6EC[nLocal3].n04);
                D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1), 129);
            }
            break;
        }
    }
}

// 0x0000000140C7A8B0
void D2GAME_PACKETS_SendPacket0x88(void* pArg1, void* pArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5, void* pArg6)
{
    Object_140C7A8B0 tLocal1;
    tLocal1.n00 = 136;
    sub_00000001404D1020((Registry_1409A3300*)(&tLocal1.n01), pArg2);
    tLocal1.n05 = nArg4;
    tLocal1.n07 = nArg3;
    tLocal1.n09 = nArg5;
    memcpy(&tLocal1.n0B, pArg6, (unsigned long long)(unsigned int)nArg3);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1), (unsigned long long)(unsigned int)nArg3 + 11);
}

// 0x0000000140C7A980
void D2GAME_PACKETS_SendPacket0x8B(void* pArg1, int nArg2, unsigned char nArg3)
{
    Object_140C7A980 tLocal1;
    tLocal1.n00 = 139;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 6);
}

// 0x0000000140C7A9D0
void SCMD_SendPlayerRelationshipCallback(UNIT* pArg1, void* pArg2)
{
    Object_140C7A9D0 tLocal1;
    tLocal1.n00 = 141;
    tLocal1.n01 = UnitGetIdEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xD7E);
    tLocal1.n05 = sub_0000000140C9E490(pArg2);
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(UnitGetClient(pArg1), (void const*)(&tLocal1), 7);
}

// 0x0000000140C7AA40
void SCMD_BroadcastPlayerRelationship(void* pArg1, int nArg2, int nArg3, unsigned short nArg4)
{
    Object_140C7AA40 tLocal1;
    tLocal1.n00 = 140;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140C7E530, &tLocal1);
}

// 0x0000000140C7AAC0
void D2GAME_PACKETS_SendPacket0x8C(void* pArg1, int nArg2, int nArg3, unsigned short nArg4)
{
    Object_140C7AAC0 tLocal1;
    tLocal1.n00 = 140;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(UnitGetClient((UNIT*)pArg1), &tLocal1, 11);
}

// 0x0000000140C7AB40
void SCMD_BroadcastPlayerParty(D2GameStrc* ptGame, UNIT* hPlayer)
{
    D2GSPacketSrv8D packet8D;
    packet8D.nHeader = 0x8D;
    packet8D.dwPlayerGUID = UnitGetIdEx(hPlayer, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xD6F);
    packet8D.nPartyGUID = sub_0000000140C9E490(hPlayer);
    SUNIT_IterateLivingPlayers(ptGame, (void (*)(void*, void*, void*))((void (*)())sub_0000000140C7E570), &packet8D);
}

// 0x0000000140C7ABA0
void D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140C7ABA0 tLocal1;
    tLocal1.n00 = 142;
    tLocal1.n02 = nArg2;
    tLocal1.n06 = nArg3;
    tLocal1.n01 = *(unsigned char*)&nArg4;
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140C7E5B0, &tLocal1);
}

// 0x0000000140C7AC20
void D2GAME_PACKETS_SendPacket0x8E(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140C7AC20 tLocal1;
    tLocal1.n00 = 142;
    tLocal1.n02 = nArg2;
    tLocal1.n06 = nArg3;
    tLocal1.n01 = *(unsigned char*)&nArg4;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 10);
}

// 0x0000000140C7ACA0
void D2GAME_PACKETS_SendPacket0xA4(D2ClientStrc* pArg1, unsigned short nArg2)
{
    Object_140C7ACA0 tLocal1;
    tLocal1.n00 = 164;
    tLocal1.n01 = nArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 3);
}

// 0x0000000140C7ACE0
void D2GAME_PACKETS_SendPacket0xA6(void* pArg1, unsigned char nArg2, unsigned short nArg3, int nArg4, void* pArg5)
{
    Object_140C7ACE0 tLocal1;
    tLocal1.n00 = 166;
    tLocal1.n01 = nArg2;
    tLocal1.n04 = nArg3;
    unsigned long long nLocal2 = (long long)nArg4 + 6;
#line 3756 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nLocal2 < 0xFFFF, "nMsgSize < 0xffff");
    tLocal1.n02 = *(unsigned short*)((char*)&nLocal2 + 0);
    memcpy(&tLocal1.n06, pArg5, (long long)nArg4);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1), (long long)nLocal2);
}

// 0x0000000140C7ADD0
void sub_0000000140C7ADD0(D2ClientStrc* hClient, unsigned char nArg2)
{
#line 3665 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hClient);
    if (!hClient)
        return;
    Object_140C7ADD0 tLocal1;
    memset(&tLocal1, 0, 21);
    tLocal1.n00 = 135;
    tLocal1.n01 = 2;
    tLocal1.n0C = nArg2;
    UNIT* pLocal2 = ClientGetControlUnit(hClient, 0);
    tLocal1.n02 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xE5F);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(hClient, &tLocal1, (void*)21);
}

// 0x0000000140C7AEB0
void ClientSendPacket(void* pArg1, void* pArg2)
{
#line 3626 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg2, "hClient && chCmd");
    if (!pArg1 || !pArg2)
    {
        return;
    }
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, pArg2, 21);
}

// 0x0000000140C7AF30
void sub_0000000140C7AF30(D2ClientStrc* hClient, unsigned char nArg2, unsigned int nArg3)
{
#line 3639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hClient);
    if (!hClient)
        return;
    Object_140C7AF30 tLocal1;
    memset(&tLocal1, 0, 21);
    tLocal1.n00 = 135;
    tLocal1.n01 = 1;
    tLocal1.n0C = nArg2;
    tLocal1.n0A = (short)nArg3;
    UNIT* pLocal2 = ClientGetControlUnit(hClient, 0);
    tLocal1.n02 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xE47);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(hClient, &tLocal1, (void*)21);
}

// 0x0000000140C7B020
void sub_0000000140C7B020_SendRows(D2ClientStrc* hClient, D2SkillRowsStrc* ptRows)
{
#line 3689 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY(hClient))
        return;
#line 3693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    UNIT* player = ClientGetControlUnit(hClient, 0);
    if (!BC_VERIFY(player))
        return;
#line 3698 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    int nUnitId = UnitGetIdEx(player, __FILE__, __LINE__);
    unsigned long long nCount = sub_0000000140C82100(ptRows);
    const unsigned long long nMaxRows = 45;
    div_t tPages = div((int)nCount, nMaxRows);
    unsigned long long nPages = (unsigned long long)tPages.quot + (tPages.rem == 0 ? 0 : 1);
    for (unsigned long long nPage = 0; nPage < nPages; nPage++)
    {
        D2GSPacketSrv87 msg;
        memset(&msg, 0, sizeof(msg));
        msg.nHeader = 0x87;
        msg.nKind = 3;
        msg.nUnitId = nUnitId;
        unsigned long long i = 0;
        for (; i < ((const unsigned long long&(*)(const unsigned long long&, const unsigned long long&))sub_00000001404856B0)(nMaxRows, nCount - nPage * nMaxRows); i++)
        {
            unsigned long long nRow = i;
            unsigned long long nIndex = nPage * nMaxRows + i;
            D2SkillRowStrc& tRow = *sub_0000000140C80D50(ptRows, nIndex);
            D2GSPacketRow& tOut = msg.atRows[nRow];
            tOut.n02 = sub_000000014065C780(&tRow.n08);
            tOut.n0A = tRow.n04;
            tOut.n00 = tRow.n00;
            tOut.n06 = tRow.n06;
        }
        msg.nRows = sub_0000000140618670(i);
        unsigned long long nSize = msg.nRows * sizeof(D2GSPacketRow) + 7;
        ((void(*)(D2ClientStrc*, const void*, unsigned long long))D2GAME_PACKETS_SendPacket)(hClient, &msg, nSize);
    }
}

// 0x0000000140C7B2F0
void D2GAME_PACKETS_SendPacket0xA7_StateOn(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned int nArg4)
{
    Object_140C7B2F0 tLocal1;
    tLocal1.n00 = 167;
    tLocal1.n01 = nArg2;
    tLocal1.n04 = nArg3;
    tLocal1.n02 = (short)nArg4;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 8);
}

// 0x0000000140C7B350
void D2GAME_PACKETS_SendPacket0xA9_StateOff(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3, unsigned int nArg4)
{
    Object_140C7B350 tLocal1;
    tLocal1.n00 = 169;
    tLocal1.n01 = nArg2;
    tLocal1.n04 = nArg3;
    tLocal1.n02 = (short)nArg4;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 8);
}

// 0x0000000140C7B3B0
void SCMD_SendMonsterAssign(void* pArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2) != 1)
    {
        return;
    }
#line 3827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT((unsigned int)UnitGetClassEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xEF3) >= 0 && (unsigned int)UnitGetClassEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xEF3) <= 0x7FFF, "UnitGetClassEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Game\\\\SCmd.cpp\", 3827u) >= 0 && UnitGetClassEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Game\\\\SCmd.cpp\", 3827u) <= 32767");
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_140C7B3B0 tLocal2;
    tLocal2.n00 = 172;
    tLocal2.n01 = UnitGetIdEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xEF9);
    tLocal2.n05 = (unsigned short)UnitGetClassEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xEFA);
    tLocal2.n07 = (unsigned short)UnitGetGameX(pArg2);
    tLocal2.n09 = (unsigned short)UnitGetGameY(pArg2);
    tLocal2.n0B = MONSTERMODE_GetHpPercent128(pArg2);
    Object_140C7B3B0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    BITMANIP_Initialize((Object_1419F3AF0*)pLocal3, &tLocal2.n0D, 244);
    int nLocal5 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal5 == 8)
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 8, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF0B);
    }
    else
    {
        if (nLocal5 == 9)
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 9, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF0F);
        }
        else
        {
            if (nLocal5 == 12 || !nLocal5)
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal5, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF13);
            }
            else
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF17);
            }
        }
    }
    if (sub_0000000140E03AD0(pArg2))
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF1C);
        void* pLocal6 = sub_00000001403A8F70(pArg2);
        if (pLocal6)
        {
            int nLocal7 = 0;
            for (; nLocal7 < 16; ++nLocal7)
            {
                unsigned char nLocal8 = ((unsigned char*)pLocal6)[nLocal7];
                unsigned int nLocal9 = sub_0000000140B196D0(pArg2, nLocal7);
                unsigned int nLocal10 = nLocal9 < 3 ? 1 : (unsigned int)sub_0000000140507130(nLocal9 - 1);
#line 3877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                D2_ASSERT_TEXT(nLocal8 >= 0 && nLocal8 < 1 << nLocal10, "bPiece >= 0 && bPiece < (1 << nSize)");
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal8, (unsigned long long)nLocal10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF26);
            }
        }
    }
    else
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF2C);
    }
    if (sub_0000000140CA9790(pArg2) || sub_00000001409F5900(pArg2))
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF36);
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag(pArg2, 4));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag(pArg2, 8));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag(pArg2, 2));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag(pArg2, 16));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag(pArg2, 64));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag(pArg2, 512));
        sub_0000000140C7E5F0(pLocal3, MonsterUniqueTestFlag(pArg2, 0x400));
        if (MonsterUniqueTestFlag(pArg2, 2))
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, (short)MonsterGetBossHcIdx(pArg2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF42);
        }
        void* pLocal11 = ((void*(*)(void*))MONSTERUNIQUE_GetUMods)(pArg2);
        if (pLocal11)
        {
            int nLocal12 = 0;
            for (; nLocal12 < 9; ++nLocal12)
            {
                if (!((unsigned char*)pLocal11)[nLocal12])
                {
                    break;
                }
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, ((unsigned char*)pLocal11)[nLocal12], 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF4E);
            }
        }
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF51);
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, sub_0000000140A808D0(pArg2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF53);
        int nLocal13 = 0;
        void* pLocal14 = AIGENERAL_GetMinionOwner(pArg2);
        if (pLocal14 && !UnitGetType((UNIT*)pLocal14) && sub_0000000140D771C0((UNIT*)pLocal14, tLocal2.n01) == 7)
        {
            nLocal13 = 1;
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF5C);
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, UnitGetIdEx((UNIT*)pLocal14, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF5D), 32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF5D);
        }
        if (!nLocal13)
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF62);
        }
    }
    else
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF67);
    }
    if (MonsterTestSummonerFlag(pArg2, 4))
    {
        Object_140C7B3B0_2 tLocal15;
        D2MonsterLevelOverrideStrc((Object_140A04F50*)(&tLocal15));
        if (sub_0000000140E04800(pArg2, &tLocal15))
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF70);
            int nLocal16 = 2;
            int nLocal17 = 2;
            Object_140C7B3B0_3* pLocal18 = (Object_140C7B3B0_3*)(&tLocal15);
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, pLocal18->n00, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF7A);
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, sub_0000000140485DD0(pLocal18->n08), 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF7B);
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, sub_0000000140C81F40(pLocal18->n01), 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF7C);
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, pLocal18->n04, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF7D);
        }
        else
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF82);
        }
    }
    else
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF88);
    }
    if (UnitTestFlagEx(pArg2, 0x400) && !pArg2->nE8)
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF8D);
        int nLocal19 = pArg2->nEC & 0x8FFFFFFF;
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal19, 31, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF91);
    }
    else
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xF95);
    }
    int nLocal20 = 0;
    void* pLocal21 = sub_0000000140912DF0(pArg2, 0, 64);
    if (pLocal21)
    {
        Object_140C7B3B0_5 tLocal23;
        int nLocal22 = StatsGetStatsInList(pLocal21, (Object_1409156D0_2*)(&tLocal23), 16);
        if (nLocal22 > 0)
        {
            int nLocal24 = 0;
            for (; nLocal24 < nLocal22; ++nLocal24)
            {
                int nLocal25 = tLocal23.a00[nLocal24].n00 >> 16 & 0xFFFF;
                unsigned short nLocal26 = (unsigned short)(tLocal23.a00[nLocal24].n00 & 0xFFFF);
                int nLocal27 = tLocal23.a00[nLocal24].n04;
                Object_140C7B3B0_7* pLocal28 = (Object_140C7B3B0_7*)DataTablesGetItemStatCost(nLocal1, nLocal25);
                if (!pLocal28)
                {
                    continue;
                }
                if (!(pLocal28->a04[0] & ((int*)gdwBitMasks)[0]))
                {
                    continue;
                }
                if (pLocal28->n08 <= 0)
                {
                    continue;
                }
                if (pLocal28->n08 < 32)
                {
                    if (pLocal28->a04[0] & ((int*)gdwBitMasks)[1])
                    {
#line 4031 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                        D2_ASSERT_TEXT(nLocal27 > -(1 << pLocal28->n08 - 1) && nLocal27 < 1 << pLocal28->n08 - 1, "nValue > -(1 << (ptStat->bSendBits - 1)) && nValue < (1 << (ptStat->bSendBits - 1))");
                    }
                    else
                    {
#line 4035 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                        D2_ASSERT_TEXT(nLocal27 >= 0 && nLocal27 < 1 << pLocal28->n08, "nValue >= 0 && nValue < (1 << ptStat->bSendBits)");
                    }
                }
                if (!nLocal20)
                {
                    nLocal20 = 1;
                    BitBufferPushInt((Object_1419F3BD0*)pLocal3, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFCA);
                }
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal25, 9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFCD);
                if (pLocal28->n09)
                {
#line 4048 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
                    D2_ASSERT_TEXT(nLocal26 < 1 << pLocal28->n09, "wParam < (1 << ptStat->bSendParamBits)");
                    BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal26, (unsigned long long)(unsigned int)pLocal28->n09, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFD1);
                }
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, nLocal27, (unsigned long long)(unsigned int)pLocal28->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFD3);
            }
            if (nLocal20)
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, 511, 9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFD8);
            }
            else
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFDC);
            }
        }
        else
        {
            BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFE1);
        }
    }
    if (!nLocal20)
    {
        BitBufferPushInt((Object_1419F3BD0*)pLocal3, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xFE7);
    }
    void* pLocal29 = (char*)BITMANIP_GetSize((Object_1419F3B90*)pLocal3) + ((char*)(&tLocal2.n0D) - (char*)(&tLocal2));
#line 4075 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(pLocal29 < (void*)244, "len < SCMD_NEWMONSTER_BUF_SIZE");
    tLocal2.n0C = *(unsigned char*)((char*)&pLocal29 + 0);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal2), (long long)pLocal29);
}

// 0x0000000140C7C140
int D2GAME_PACKETS_SendPacket0xAE(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    char aLocal2[512];
    Object_140C7C140* pLocal1 = (Object_140C7C140*)aLocal2;
#line 4087 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nArg3 <= 509, "nLen <= 509");
    if (nArg3 > 509)
    {
        return 0;
    }
    pLocal1->n00 = 174;
    pLocal1->n01 = *(unsigned short*)&nArg3;
    memcpy(&aLocal2[3], pArg2, nArg3);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)aLocal2, nArg3 + 3);
    return 1;
}

// 0x0000000140C7C240
void sub_0000000140C7C240(D2ClientStrc* pArg1, unsigned char nArg2)
{
    Object_140C7C240 tLocal1;
    tLocal1.n00 = 74;
    tLocal1.n01 = nArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 2);
}

// 0x0000000140C7C280
void sub_0000000140C7C280(D2ClientStrc* pArg1)
{
    Object_140C7C280 tLocal1 = {};
    tLocal1.n00 = 121;
    tLocal1.n01 = 2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, 5);
}

// 0x0000000140C7C2D0
void sub_0000000140C7C2D0(void* pArg1, Object_140C7C2D0* pArg2)
{
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, pArg2, (void*)((unsigned long long)(unsigned int)pArg2->n06 + 7));
}

// 0x0000000140C7C310
void sub_0000000140C7C310(D2ClientStrc* pArg1, void* pArg2)
{
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)pArg2, 18);
}

// 0x0000000140C7C340
void sub_0000000140C7C340(D2ClientStrc* pArg1, void* pArg2)
{
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)pArg2, 512);
}

// 0x0000000140C7C370
void sub_0000000140C7C370(D2ClientStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    if (!pArg2 || pArg2 != ClientGetControlUnit(pArg1, 0))
        return;
    if (!pArg3 || UnitGetType(pArg3) != 4 || !(ITEMSDataGetFlags(pArg3) & 0x10))
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    int nLocal2 = ItemGetQuality(pArg3);
    if (nLocal2 == 7)
    {
        int nLocal3 = ItemGetFileIndex(pArg3);
        unsigned char nLocal4 = nLocal3 != -1 ? true : false;
        if (nLocal4)
        {
            Object_140C7C370* pLocal5 = (Object_140C7C370*)((void*)sub_000000014040F100(nLocal1, nLocal3));
            if (pLocal5 && !bcStrCmp(&pLocal5->n02, g_0000000145D276F8))
                sub_0000000140C7C240(pArg1, 27);
        }
        else if (UnitGetItemCode(pArg3) == 0x20647473)
            sub_0000000140C7C240(pArg1, 26);
    }
    if (nLocal2 == 4 && !nArg4)
    {
        unsigned short nLocal6 = ItemGetMagicPrefix(pArg3, 0);
        unsigned char nLocal7 = nLocal6 ? true : false;
        if (nLocal7)
        {
            Object_140C7C370_1* pLocal8 = (Object_140C7C370_1*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal1, nLocal6);
            if (pLocal8 && !bcStrCmp(&pLocal8->n00, g_0000000145D276A8))
                sub_0000000140C7C240(pArg1, 23);
        }
    }
}

// 0x0000000140C7C530
void sub_0000000140C7C530(void* pArg1, void* pArg2)
{
    if (!pArg2 || pArg2 != ClientGetControlUnit((D2ClientStrc*)pArg1, 0))
    {
        return;
    }
    void* pLocal1 = UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x1075);
    unsigned char nLocal2 = 0;
    Object_140C7C530 tLocal3;
    sub_0000000140C80CB0(&tLocal3, &pArg2, &nLocal2);
    unsigned long long nLocal4 = 0;
    void* pLocal5 = (void*)10;
    int nLocal6 = 1;
    for (; nLocal6 < 11; ++nLocal6)
    {
        void* pLocal7 = sub_0000000140A6C8B0(pLocal1, nLocal6);
        if (pLocal7)
        {
            if (pLocal7 && ItemGetQuality((UNIT*)pLocal7) == 7)
            {
                ++nLocal4;
            }
            sub_0000000140C81380((Object_140C81380*)(&tLocal3), (UNIT*)pLocal7);
        }
    }
    if (nLocal2)
    {
        sub_0000000140C7C240((D2ClientStrc*)pArg1, 40);
    }
    if (nLocal4 == 10)
    {
        sub_0000000140C7C240((D2ClientStrc*)pArg1, 34);
    }
}

// 0x0000000140C7C650
void ClientSend_SCMD_ECHOCLOOP(D2ClientStrc* pArg1)
{
    if (ClientGetPrevCLoopValue((Object_140C86920*)pArg1) != ClientGetCLoopValue((Object_140C868E0*)pArg1))
    {
        unsigned char nLocal1 = (unsigned char)sub_0000000140B99C50((D2GameStrc*)(*(void**)&pArg1->ptGame));
        Object_140C7C650_1 tLocal3;
        unsigned char nLocal2 = (unsigned char)ClientGetQueuedPacketData(pArg1, (Object_140C849A0_1*)(&tLocal3.n10), (Object_140C849A0_2*)(&tLocal3));
        if (nLocal1 || !nLocal2)
        {
            ClientSetPrevCLoopValue((Object_140C86960*)pArg1, ClientGetCLoopValue((Object_140C868E0*)pArg1));
            tLocal3.n04 = 45;
            tLocal3.n05 = ClientGetCLoopValue((Object_140C868E0*)pArg1);
            sub_0000000140C7DA10(pArg1, (long long)(&tLocal3.n04), 5);
        }
    }
}

// 0x0000000140C7C750
int D2GAME_SendP0x9C_ItemAction_AddToGround(void* pArg0, void* pArg1, int nValue)
{
    return ((int(*)(void*, void*, unsigned char, int, int))D2GAME_SendPacket0x9C)(pArg0, pArg1, 0, nValue, 0);
}

// 0x0000000140C7C790
int D2GAME_SendP0x9C_ItemAction_GroundToCursor(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 2125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(UnitGetClient((UNIT*)pArg2) == pArg1, "UnitGetClient(hUnit) == hClient");
    UNITS_SetXForStaticUnit((UNIT*)pArg3, 0);
    UNITS_SetYForStaticUnit((UNIT*)pArg3, 0);
    return ((int(*)(void*, void*, unsigned char, int, int))D2GAME_SendPacket0x9C)(pArg1, pArg3, 1, nArg4, 0);
}

// 0x0000000140C7C830
void D2GAME_SendP0x9C_ItemAction_DropToGround(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 2136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(UnitGetClient((UNIT*)pArg2) == pArg1, "UnitGetClient(hUnit) == hClient");
    ((int(*)(void*, void*, unsigned char, int, int))D2GAME_SendPacket0x9C)(pArg1, pArg3, 2, nArg4, 0);
}

// 0x0000000140C7C8B0
int D2GAME_SendP0x9C_ItemAction_OnGround(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 2145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(UnitGetClient((UNIT*)pArg2) == pArg1, "UnitGetClient(hUnit) == hClient");
    return ((int(*)(void*, void*, unsigned char, int, int))D2GAME_SendPacket0x9C)(pArg1, pArg3, 3, nArg4, 0);
}

// 0x0000000140C7C930
void sub_0000000140C7C930(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    D2GAME_SendPacket0x9D(pArg1, pArg2, pArg3, 4, nArg4, 0);
    sub_0000000140C7C370((D2ClientStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, 1);
}

// 0x0000000140C7C9A0
void sub_0000000140C7C9A0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1 = ItemGetInvPage((UNIT*)pArg3);
    ItemSetInvPage((UNIT*)pArg3, ItemGetItemCell((UNIT*)pArg3));
    D2GAME_SendPacket0x9D(pArg1, pArg2, pArg3, 5, nArg4, 0);
    ItemSetInvPage((UNIT*)pArg3, nLocal1);
}

// 0x0000000140C7CA20
void sub_0000000140C7CA20(D2ClientStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    D2GAME_SendPacket0x9D(pArg1, pArg2, pArg3, 6, nArg4, 0);
    sub_0000000140C7C370(pArg1, pArg2, pArg3, 1);
    sub_0000000140C7C530(pArg1, pArg2);
}

// 0x0000000140C7CA90
void sub_0000000140C7CA90(void* pClient, void* pItem, void* pArg, int nValue)
{
    D2GAME_SendPacket0x9D(pClient, pItem, pArg, 7, nValue, 0);
}

// 0x0000000140C7CAE0
void sub_0000000140C7CAE0(void* pClient, void* pItem, void* pArg, int nValue)
{
    D2GAME_SendPacket0x9D(pClient, pItem, pArg, 8, nValue, 0);
}

// 0x0000000140C7CB30
void D2GAME_SendP0x9D_ItemAction_Equip(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    D2GAME_SendPacket0x9D(pArg1, pArg2, pArg3, 9, nArg4, 0);
    sub_0000000140C7C530(pArg1, pArg2);
}

// 0x0000000140C7CB90
void sub_0000000140C7CB90(void* pClient, void* pItem, void* pArg, int nValue)
{
    D2GAME_SendPacket0x9D(pClient, pItem, pArg, 0x17, nValue, 0);
}

// 0x0000000140C7CBE0
void sub_0000000140C7CBE0(void* pClient, void* pItem, void* pArg, int nValue)
{
    D2GAME_SendPacket0x9D(pClient, pItem, pArg, 0x18, nValue, 0);
}

// 0x0000000140C7CC30
void sub_0000000140C7CC30(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned char nLocal1 = ((Object_140C7CC30*)ItemGetData((UNIT*)pArg3))->nA4;
    int nLocal2 = sub_0000000140C6C210(nLocal1);
    UNITS_SetXForStaticUnit((UNIT*)pArg3, *(unsigned short*)((char*)&nLocal2 + 0));
    UNITS_SetYForStaticUnit((UNIT*)pArg3, *(unsigned short*)((char*)&nLocal2 + 2));
    D2GAME_SendPacket0x9D(pArg1, pArg2, pArg3, 25, nArg4, 0);
}

// 0x0000000140C7CCC0
void sub_0000000140C7CCC0(void* pClient, void* pItem, void* pArg, int nValue)
{
    D2GAME_SendPacket0x9D(pClient, pItem, pArg, 0x16, nValue, 0);
}

// 0x0000000140C7CD10
void sub_0000000140C7CD10(D2ClientStrc* pArg1, int nArg2, unsigned short nArg3)
{
    Object_140C7CD10 tLocal1;
    memset(&tLocal1, 0, 7);
    tLocal1.n00 = 152;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 7);
}

// 0x0000000140C7CD70
void sub_0000000140C7CD70(D2ClientStrc* pArg1, unsigned short nArg2, int nArg3)
{
    Object_140C7CD70 tLocal1;
    tLocal1.n00 = 155;
    tLocal1.n01 = nArg2;
    tLocal1.n03 = nArg3;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 7);
}

// 0x0000000140C7CDC0
void sub_0000000140C7CDC0(D2ClientStrc* pArg1)
{
    unsigned char nLocal1 = 151;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&nLocal1), 1);
}

// 0x0000000140C7CDF0
int D2GAME_SendP0x9C_ItemAction_AddQuantity(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 2256 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(UnitGetClient((UNIT*)pArg2) == pArg1, "UnitGetClient(hUnit) == hClient");
    return ((int(*)(void*, void*, unsigned char, int, int))D2GAME_SendPacket0x9C)(pArg1, pArg3, 10, nArg4, 0);
}

// 0x0000000140C7CE70
void D2GAME_SendP0x9C_ItemAction_SwapInContainer(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(UnitGetClient((UNIT*)pArg2) == pArg1, "UnitGetClient(hUnit) == hClient");
    ((int(*)(void*, void*, unsigned char, int, int))D2GAME_SendPacket0x9C)(pArg1, pArg3, 13, nArg4, 0);
}

// 0x0000000140C7CEF0
void D2GAME_SendP0x9C_ItemAction_PutInBelt(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = ItemGetSavedBodyLoc((UNIT*)pArg3);
    int nLocal2 = UnitGetGameX((UNIT*)pArg3);
    UNITS_SetXForStaticUnit((UNIT*)pArg3, nLocal1);
    ((int(*)(void*, void*, unsigned char, int, int))D2GAME_SendPacket0x9C)(pArg1, pArg3, 14, nArg4, 0);
    UNITS_SetXForStaticUnit((UNIT*)pArg3, nLocal2);
}

// 0x0000000140C7CF70
int D2GAME_SendP0x9C_ItemAction_RemoveFromBelt(void* pArg0, void* pArg1, void* pArg2, int nValue)
{
    return ((int(*)(void*, void*, unsigned char, int, int))D2GAME_SendPacket0x9C)(pArg0, pArg2, 0x0F, nValue, 0);
}

// 0x0000000140C7CFC0
void sub_0000000140C7CFC0(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4, unsigned int nArg5, unsigned short nArg6)
{
    Object_140C7CFC0 tLocal1;
    memset(&tLocal1, 0, 34);
    tLocal1.n00 = 62;
    Object_140C7CFC0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    BITMANIP_Initialize((Object_1419F3AF0*)pLocal2, &tLocal1.n02, 32);
    unsigned int nLocal4 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x908);
    sub_0000000140C81CF0(pLocal2, nLocal4);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pLocal2, nArg3 != 0, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x90B);
#line 2316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(nArg4 >= 0 && nArg4 < 511, "nStat >= 0 && nStat < MAX_STATS");
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pLocal2, nArg4, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x90D);
    sub_0000000140C81CF0(pLocal2, nArg5);
    sub_0000000140C81E60(pLocal2, nArg6);
    void* pLocal5 = (char*)BITMANIP_GetSize((Object_1419F3B90*)pLocal2) + ((char*)(&tLocal1.n02) - (char*)(&tLocal1));
#line 2323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(pLocal5 < (void*)32, "len < 32");
    tLocal1.n01 = *(unsigned char*)((char*)&pLocal5 + 0);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1), (long long)pLocal5);
}

// 0x0000000140C7D1B0
void sub_0000000140C7D1B0(D2ClientStrc* pArg1, unsigned short nArg2)
{
    Object_140C7D1B0 tLocal1;
    memset(&tLocal1, 0, 3);
    tLocal1.n00 = 63;
    tLocal1.n01 = nArg2;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(pArg1, (void const*)(&tLocal1), 3);
}

// 0x0000000140C7D200
void sub_0000000140C7D200(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140C7D200 tLocal1;
    memset(&tLocal1, 0, 13);
    tLocal1.n00 = 64;
    tLocal1.n01 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x930);
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 13);
}

// 0x0000000140C7D2A0
void D2GAME_SendP0x9C_ItemAction_SwapInBelt(void* pClient, void* pItem, void* pArg, int nValue)
{
    D2GAME_SendPacket0x9D(pClient, pItem, pArg, 0x10, nValue, 0);
}

// 0x0000000140C7D2F0
void sub_0000000140C7D2F0(void* pArg1, UNIT* pArg2)
{
    Object_140C7D2F0 tLocal1;
    memset(&tLocal1, 0, 6);
    tLocal1.n00 = 66;
    tLocal1.n01 = UnitGetType(pArg2);
    tLocal1.n02 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x94C);
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)6);
}

// 0x0000000140C7D360
void sub_0000000140C7D360(D2ClientStrc* pClient, UNIT* pUnused, UNIT* pArg)
{
    ((void(*)(void*, void*, unsigned char, void*, int))D2GAME_SendPacket0x9C)(pClient, pArg, 0x11, nullptr, 0);
}

// 0x0000000140C7D3A0
void sub_0000000140C7D3A0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    D2GAME_SendPacket0x9D(pArg1, pArg2, pArg3, 18, nArg4, 0);
}

// 0x0000000140C7D3F0
void D2GAME_SendP0x9C_ItemAction_ToCursor(void* pClient, void* pItem, void* pArg, int nValue)
{
    D2GAME_SendPacket0x9D(pClient, pItem, pArg, 0x13, nValue, 0);
}

// 0x0000000140C7D440
void sub_0000000140C7D440(void* pArg1, void* pArg2)
{
    Object_140C7D440 tLocal1;
    memset(&tLocal1, 0, 11);
    tLocal1.n00 = 71;
    tLocal1.n01 = (unsigned char)UnitGetType((UNIT*)pArg2);
    tLocal1.n03 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x98D);
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 11);
}

// 0x0000000140C7D4D0
void sub_0000000140C7D4D0(void* pArg1, void* pArg2, int nArg3)
{
    Object_140C7D4D0 tLocal1;
    memset(&tLocal1, 0, 11);
    tLocal1.n00 = 72;
    tLocal1.n02 = *(unsigned char*)&nArg3;
    tLocal1.n01 = (unsigned char)UnitGetType((UNIT*)pArg2);
    tLocal1.n03 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x99E);
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 11);
}

// 0x0000000140C7D570
void sub_0000000140C7D570(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    D2GAME_SendPacket0x9D(pArg1, pArg2, pArg3, 20, nArg4, 0);
    sub_0000000140C7C370((D2ClientStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, 1);
}

// 0x0000000140C7D5E0
void sub_0000000140C7D5E0(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    Object_140C7D5E0 tLocal1;
    memset(&tLocal1, 0, 18);
    tLocal1.n00 = 125;
    tLocal1.n01 = UnitGetType(pArg2);
    tLocal1.n02 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x9B6);
    tLocal1.n06 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x9B7);
    tLocal1.n0A = nArg4;
    tLocal1.n0E = nArg5;
    ((void(*)(void*, void*, void*))D2GAME_PACKETS_SendPacket)(pArg1, &tLocal1, (void*)18);
}

// 0x0000000140C7D6A0
void sub_0000000140C7D6A0(void* pClient, void* pItem, void* pArg, int nValue)
{
    D2GAME_SendPacket0x9D(pClient, pItem, pArg, 0x15, nValue, 0);
}

// 0x0000000140C7D6F0
int ClientSend_D2SRVSYS_DISCONNECT(int nArg1)
{
    unsigned char nLocal1 = 176;
    return ((int(*)(int, void*, int))sub_0000000140C7D9A0)(nArg1, &nLocal1, 1);
}

// 0x0000000140C7D720
int ClientSend_SCMD_ENDGAME(int nArg1)
{
    unsigned char nLocal1 = 6;
    Object_140C7D720_1* pLocal2 = (Object_140C7D720_1*)sub_0000000140FC3E80();
    Object_140C7D720_2 tLocal5;
    ((void (*)(void*, int, void*))pLocal2->p00->p28)(pLocal2, nArg1, sub_0000000140485AA0((Object_140485AA0*)(&tLocal5), (long long)(&nLocal1), 1));
    return 1;
}

// 0x0000000140C7D790
int ClientSend_D2SRVSYS_ERROR(int nArg1, int nArg2)
{
    Object_140C7D790 tLocal1;
    tLocal1.n00 = 180;
    tLocal1.n01 = nArg2;
    void* pLocal2 = sub_0000000140FC3E80();
    Object_140C7D790_1 tLocal3;
    ((Interface_140C7D790*)pLocal2)->vf5(nArg1, sub_0000000140485AA0((Object_140485AA0*)(&tLocal3), (long long)(&tLocal1), 5));
    return 1;
}

// 0x0000000140C7D800
void sub_0000000140C7D800(D2ClientStrc* pArg1)
{
    D2ClientStrc* ptClient = pArg1;
#line 3582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(ptClient);
    int nLocal1 = (*(int*)&ptClient->n4D8);
    if (nLocal1 == 0)
        return;
    Object_140C7D800* pLocal2 = (Object_140C7D800*)sub_0000000140C83E10(ptClient);
    int nLocal3 = pLocal2->n00;
    unsigned short nLocal4 = (unsigned short)((long long)nLocal1 * 9 + 13);
    Object_140C7D800_1* pLocal5 = (Object_140C7D800_1*)(&pLocal2->an04[nLocal3]);
    pLocal5->n00 = 22;
    pLocal5->n03 = (unsigned char)nLocal1;
    pLocal5->n01 = nLocal4;
    Object_140C7D800_2* pLocal6 = (Object_140C7D800_2*)(&pLocal5->n04);
    for (int nLocal7 = 0; nLocal7 < nLocal1; ++nLocal7)
    {
        memcpy(pLocal6, (const void*)(&((Object_140C7D800_3*)&ptClient->at2E8)[nLocal7]), 9);
        ++pLocal6;
    }
    pLocal2->n00 = nLocal4 + pLocal2->n00;
}

// 0x0000000140C7D950
void sub_0000000140C7D950(void* pArg1, int nArg2, unsigned short nArg3)
{
    Object_140C7D950 tLocal1;
    tLocal1.n00 = 101;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)((D2ClientStrc*)pArg1, &tLocal1, 7);
}

// 0x0000000140C7D9A0
static int sub_0000000140C7D9A0(int nArg1, long long nArg2, int nArg3)
{
    Object_140C7D9A0_1* pLocal1 = (Object_140C7D9A0_1*)sub_0000000140FC3E80();
    Object_140C7D9A0_2 tLocal4;
    ((void (*)(void*, int, void*))pLocal1->p00->p28)(pLocal1, nArg1, sub_0000000140485AA0((Object_140485AA0*)(&tLocal4), nArg2, (long long)nArg3));
    return 1;
}

// 0x0000000140C7DA10
static void sub_0000000140C7DA10(D2ClientStrc* pArg1, long long nArg2, long long nArg3)
{
    Object_140C7DA10_1* pLocal1 = (Object_140C7DA10_1*)sub_0000000140FC3E80();
    Object_140C7DA10_2 tLocal4;
    ((void (*)(void*, int, void*))pLocal1->p00->p28)(pLocal1, pArg1->nId, sub_0000000140485AA0((Object_140485AA0*)(&tLocal4), nArg2, nArg3));
}

// 0x0000000140C7DA80
static void D2GAME_PACKETS_SendPacket(D2ClientStrc* pArg1, long long nArg2, long long nArg3)
{
    void* ptClient = pArg1;
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient != nullptr");
    if (!ptClient)
    {
        return;
    }
    ClientSend_SCMD_ECHOCLOOP((D2ClientStrc*)ptClient);
    sub_0000000140C7DA10((D2ClientStrc*)ptClient, nArg2, nArg3);
}

// 0x0000000140C7DB00
static int sub_0000000140C7DB00(void* pArg1, void* pArg2, Object_140C7DB00* pArg3, int nArg4)
{
    int nLocal1 = nArg4 - pArg3->n04;
    if (nLocal1 == 0)
        return 0;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    if (nLocal1 > 8)
    {
        pArg3->n0C = 0;
        pArg3->n04 = nArg4;
        return 1;
    }
    ++pArg3->n0C;
    if (pArg3->n0C > 6)
    {
        pArg3->n0C = 0;
        pArg3->n04 = nArg4;
        return 1;
    }
    return 0;
}

// 0x0000000140C7DBB0
static int sub_0000000140C7DBB0(void* pArg1, void* pArg2, int nArg3)
{
    Object_140C7DBB0* pLocal1 = 0;
    void* pLocal2 = AIGENERAL_GetMinionOwner(pArg2);
    if (pLocal2 != pArg1)
    {
        return 0;
    }
    pLocal1 = (Object_140C7DBB0*)sub_0000000140C81F60((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    if (pLocal1->n04 == nArg3)
    {
        return 0;
    }
    return sub_0000000140C7DB00(pArg1, pArg2, (Object_140C7DB00*)pLocal1, nArg3);
}

// 0x0000000140C7DC40
static int PlayerUpdateItemStateList(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg1);
    if (!pLocal1)
        return 0;
    unsigned short nLocal2 = PARTY_GetPartyIdForUnitOwner(pLocal1, pArg1);
    if (nLocal2 == 0xFFFF || nLocal2 != PARTY_GetPartyIdForUnitOwner(pLocal1, pArg2))
        return 0;
    D2PlayerDataStrc_in7DC40* pLocal3 = ((D2PlayerDataStrc_in7DC40*(*)(UNIT*))UnitGetPlayerInfo)(pArg1);
    if (!pLocal3)
        return 0;
    Object_140C7DB00_in7DC40* pLocal4 = pLocal3->pItemStateList;
    int nLocal5 = 1;
    int nLocal6 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x765);
    while (nLocal5 != 0 && pLocal4)
    {
        if (nLocal6 == pLocal4->n00)
            nLocal5 = 0;
        else
            pLocal4 = pLocal4->p10;
    }
    if (nLocal5 != 0)
    {
        pLocal4 = (Object_140C7DB00_in7DC40*)sub_0000000140C80BB0(sub_0000000141A00380());
        pLocal4->p10 = pLocal3->pItemStateList;
        pLocal3->pItemStateList = pLocal4;
        pLocal4->n00 = nLocal6;
    }
    if (pLocal4->n08 != nArg4)
    {
        pLocal4->n04 = nArg3;
        pLocal4->n08 = nArg4;
        return 1;
    }
    return ((int(*)(void*, void*, Object_140C7DB00_in7DC40*, int))sub_0000000140C7DB00)(pArg1, pArg2, pLocal4, nArg3);
}

// 0x0000000140C7DDF0
static int sub_0000000140C7DDF0(void* hPlayer, UNIT* hUnit, int nArg3, int nArg4)
{
#line 1927 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hPlayer);
#line 1928 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hUnit);
    switch (UnitGetType(hUnit))
    {
    case 1:
        return sub_0000000140C7DBB0(hPlayer, hUnit, nArg3);
    case 0:
        return PlayerUpdateItemStateList((UNIT*)hPlayer, hUnit, nArg3, nArg4);
    }
    return 0;
}

// 0x0000000140C7DEC0
static int sub_0000000140C7DEC0(D2ClientStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (ITEMS_CheckIfSocketable(pArg2) && !ITEMS_CheckIfFlagIsSet(nArg3, 32))
    {
        D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x7CF);
        if (!pLocal1)
            return 0;
        void* pLocal2 = sub_0000000140A6F520(pLocal1);
        while (pLocal2)
        {
            void* pLocal3 = INVENTORY_UnitIsItem(pLocal2);
            sub_0000000140A42850(&nArg3, 8, 1);
            sub_0000000140C7D3A0(pArg1, pArg2, pLocal3, nArg3);
            pLocal2 = ItemGetNextItem(pLocal2);
        }
        return 1;
    }
    return 0;
}

// 0x0000000140C7DFA0
void D2GAME_SendPacket0x9C(D2ClientStrc* hClient, UNIT* hItem, unsigned char nAction, int nFlags, int nArg5)
{
    UNIT* hUnit = ClientGetControlUnit(hClient, 0);
#line 2030 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hUnit);
    SCmdItemEx msg;
    msg.nHeader = 0x9C;
    msg.nAction = nAction;
#line 2033 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    msg.nItemId = UnitGetIdEx(hItem, __FILE__, __LINE__);
    msg.nComponent = UNITS_GetItemComponentId(hUnit, hItem);
    int nItemFlags = ITEMSDataGetFlags(hItem);
    ItemSetFlags(hItem, nFlags, 1);
    sub_0000000140C80C70(msg.abData);
    D2SCmdItemCtx tContext;
    int len = ((int(*)(UNIT*, unsigned char*, int, int, int, int, D2SCmdItemCtx*))sub_0000000140A4B2F0)(hItem, msg.abData, 244, 0, 0, nArg5, &tContext) + (int)(msg.abData - (unsigned char*)&msg);
#line 2048 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(len <= sizeof(SCmdItemEx));
    msg.nSize = len;
    ItemSetFlags(hItem, -1, 0);
    ItemSetFlags(hItem, nItemFlags, 1);
    ((void(*)(D2ClientStrc*, const void*, unsigned long long))D2GAME_PACKETS_SendPacket)(hClient, &msg, msg.nSize);
    sub_0000000140C7DEC0(hClient, hItem, nFlags);
}

// 0x0000000140C7E1A0
static void D2GAME_SendPacket0x9D(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, int nArg5, int nArg6)
{
    Object_140C7E1A0 tLocal1;
    tLocal1.n00 = 157;
    tLocal1.n01 = nArg4;
    tLocal1.n03 = UNITS_GetItemComponentId((UNIT*)pArg2, (UNIT*)pArg3);
    tLocal1.n04 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x818);
    tLocal1.n08 = (unsigned char)UnitGetType((UNIT*)pArg2);
    tLocal1.n09 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x81A);
    int nLocal2 = ITEMSDataGetFlags((UNIT*)pArg3);
    ItemSetFlags((UNIT*)pArg3, nArg5, 1);
    int nLocal3 = 0;
    if (!ItemGetBodyLoc((UNIT*)pArg3))
    {
        nLocal3 = ItemGetSavedBodyLoc((UNIT*)pArg3);
        ItemSetBodyLoc((UNIT*)pArg3, *(unsigned char*)((char*)&nLocal3 + 0));
    }
    Object_140C7E1A0_1 tLocal4;
    sub_0000000140BC1730(&tLocal4);
    int nLocal5 = sub_0000000140A4B2F0((UNIT*)pArg3, &tLocal1.n0D, (void*)244, 0, 0, nArg6, &tLocal4) + (int)(long long)((char*)(&tLocal1.n0D) - (char*)(&tLocal1));
#line 2094 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT((unsigned long long)(long long)nLocal5 <= 252, "len <= sizeof(SCmdItemEx)");
    if (nLocal3)
    {
        ItemSetBodyLoc((UNIT*)pArg3, 0);
    }
    ItemSetFlags((UNIT*)pArg3, -1, 0);
    ItemSetFlags((UNIT*)pArg3, nLocal2, 1);
    tLocal1.n02 = *(unsigned char*)((char*)&nLocal5 + 0);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, (long long)(&tLocal1), (unsigned long long)(unsigned int)tLocal1.n02);
    sub_0000000140C7DEC0((D2ClientStrc*)pArg1, (UNIT*)pArg3, nArg5);
}

// 0x0000000140C7E430
static unsigned char sub_0000000140C7E430(D2ClientStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 1;
    UNIT* pLocal1 = ClientGetControlUnit(pArg1, 0);
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (pLocal2)
    {
        ROOM** pLocal3;
        int nLocal4;
        RoomGetClientRooms(pLocal2, &pLocal3, &nLocal4);
        ROOM* pLocal5 = UnitGetRoom(pArg2);
        for (int nLocal6 = 0; nLocal6 < nLocal4; ++nLocal6)
        {
            if (pLocal5 == pLocal3[nLocal6])
                return 1;
        }
    }
    return 0;
}

// 0x0000000140C7E530
static void sub_0000000140C7E530(D2GameStrc* pGame, UNIT* pUnit, const void* pPacket)
{
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(UnitGetClient(pUnit), pPacket, 11);
}

// 0x0000000140C7E570
static void sub_0000000140C7E570(D2GameStrc* pGame, UNIT* pUnit, const void* pPacket)
{
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(UnitGetClient(pUnit), pPacket, 7);
}

// 0x0000000140C7E5B0
static void sub_0000000140C7E5B0(D2GameStrc* pGame, UNIT* pUnit, const void* pPacket)
{
    ((void(*)(D2ClientStrc*, const void*, int))D2GAME_PACKETS_SendPacket)(UnitGetClient(pUnit), pPacket, 10);
}

// 0x0000000140C7E5F0
static void sub_0000000140C7E5F0(void* pArg1, int nArg2)
{
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, nArg2 != 0, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0xEE1);
}

// 0x0000000140C80C40
void* sub_0000000140C80C40(void* pArg1)
{
    return sub_00000001408EC2C0(pArg1, (void*)61);
}

// 0x0000000140C80C70
void* sub_0000000140C80C70(void* pArg1)
{
    return ((void*(*)(void*, void*))sub_0000000140539030)(pArg1, (void*)244);
}

// 0x0000000140C80D30
void* sub_0000000140C80D30(Object_140C80D30* pArg1)
{
    pArg1->n0F = 0;
    return pArg1;
}

// 0x0000000140C81380
static void sub_0000000140C81380(Object_140C81380* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)*pArg1->p00);
    unsigned char nLocal2 = *pArg1->p00 && pArg2 && ItemGetQuality(pArg2) == 5 && !*pArg1->p08 ? true : false;
    if (nLocal2)
    {
        Object_140C81380_1* pLocal3 = (Object_140C81380_1*)((void*)sub_000000014040F000(nLocal1, ItemGetFileIndex(pArg2)));
        if (pLocal3)
        {
            Object_140C81380_2* pLocal4 = (Object_140C81380_2*)((void*)sub_00000001408B8550(nLocal1, pLocal3->n30));
            if (pLocal4)
            {
                int nLocal5 = pLocal4->n0C;
                long long nLocal6 = 0;
                unsigned int nLocal7 = ITEMS_GetSetItemsMask(*pArg1->p00, pArg2, 1);
                while (nLocal7 != 0)
                {
                    nLocal6 = nLocal6 + (unsigned long long)(nLocal7 & 1);
                    nLocal7 >>= 1;
                }
                if (nLocal6 == (long long)nLocal5)
                    *pArg1->p08 = 1;
            }
        }
    }
}

// 0x0000000140C81CF0
void sub_0000000140C81CF0(void* pArg1, unsigned int nArg2)
{
    if (nArg2 < 256)
    {
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, 0, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 212);
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, nArg2, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 213);
        return;
    }
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, 1, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 217);
    if (nArg2 < 0x10000)
    {
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, 0, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 220);
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, nArg2, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 221);
        return;
    }
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, 1, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 225);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, nArg2, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 226);
}

// 0x0000000140C81E60
void sub_0000000140C81E60(void* pArg1, unsigned short nArg2)
{
    if (nArg2 < 256)
    {
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, 0, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 263);
        ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, nArg2, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 264);
        return;
    }
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, 1, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 268);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, nArg2, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 269);
}

// 0x0000000140C81F40
bool sub_0000000140C81F40(unsigned char nArg1)
{
    if (Byte(nArg1) > Byte(3))
        nArg1 = 0;
    return *(bool*)&nArg1;
}

// 0x0000000140C82090
void* sub_0000000140C82090(Object_140C82090_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

