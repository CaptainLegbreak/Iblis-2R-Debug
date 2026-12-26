// Tells a client that a unit moves: to whom it runs, which way it goes, or to what place.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
struct D2PathStrc;
struct D2MoveKindStrc
{
    char ab00[8];                           // 0x00
    unsigned char nMove;                    // 0x08
    char ab09[3];                           // 0x09
    unsigned char nMoveToUnit;              // 0x0C
    char ab0D[3];                           // 0x0D
};
bool bcIsNormalized(const float*);   // 0x0000000140AE73B0
// iblis: differs the records it takes are written out in this unit
extern D2MoveKindStrc g_00000001499D3160[];   // 0x00000001499D3160
// iblis: differs the records it takes are written out in this unit

UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
D2PathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the records it takes are written out in this unit
int sub_00000001409E9F30(D2PathStrc*);   // 0x00000001409E9F30
// iblis: differs the records it takes are written out in this unit
int sub_0000000140C82BB0(UNIT*, D2ClientStrc*);   // 0x0000000140C82BB0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C75540(D2ClientStrc*, unsigned char, unsigned char, int, unsigned char, unsigned char, int, unsigned short, unsigned short);   // 0x0000000140C75540
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int PATH_GetType(D2PathStrc*);   // 0x00000001409E96E0
// iblis: differs the records it takes are written out in this unit
float* sub_00000001409EAE10(D2PathStrc*);   // 0x00000001409EAE10
// iblis: differs the records it takes are written out in this unit
float sub_00000001409EAE70(D2PathStrc*);   // 0x00000001409EAE70
// iblis: differs the records it takes are written out in this unit
unsigned short sub_0000000140AE7010(float*, float, bool);   // 0x0000000140AE7010
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C756E0(D2ClientStrc*, unsigned char, unsigned char, int, unsigned short, unsigned char, unsigned short, unsigned short);   // 0x0000000140C756E0
// iblis: differs the records it takes are written out in this unit
void D2GAME_PACKETS_SendPacket0x0F(D2ClientStrc*, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned short, unsigned short);   // 0x0000000140C755F0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409E9060(D2PathStrc*);   // 0x00000001409E9060
// iblis: differs the records it takes are written out in this unit
int sub_00000001409E9090(D2PathStrc*);   // 0x00000001409E9090
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CCCAD0
void sub_0000000140CCCAD0_SendMove(D2GameStrc* ptGame, UNIT* hUnit, D2ClientStrc* ptClient, int nMode)
{
    if (hUnit == CLIENTS_GetPlayerFromClient(ptClient, 0))
        return;
    D2PathStrc* ptPath = UnitGetPath(hUnit);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!sub_00000001409E9F30(ptPath))
        return;
    if (hTarget && sub_0000000140C82BB0(hTarget, ptClient))
    {
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        sub_0000000140C75540(ptClient, 0x10, 0, UnitGetIdEx(hUnit, __FILE__, __LINE__), g_00000001499D3160[nMode].nMoveToUnit, (unsigned char)UnitGetType(hTarget),
#line 296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            UnitGetIdEx(hTarget, __FILE__, __LINE__), (unsigned short)UnitGetGameX(hUnit), (unsigned short)UnitGetGameY(hUnit));
        return;
    }
    if (PATH_GetType(ptPath) == 17)
    {
        float* direction = sub_00000001409EAE10(ptPath);
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(bcIsNormalized(direction));
        float fLength = sub_00000001409EAE70(ptPath);
        bool bRun = nMode == 3;
        unsigned short nAngle = sub_0000000140AE7010(direction, fLength, bRun);
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        sub_0000000140C756E0(ptClient, 0x24, 0, UnitGetIdEx(hUnit, __FILE__, __LINE__), nAngle, 0, (unsigned short)UnitGetGameX(hUnit), (unsigned short)UnitGetGameY(hUnit));
        return;
    }
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2GAME_PACKETS_SendPacket0x0F(ptClient, 0x0F, 0, UnitGetIdEx(hUnit, __FILE__, __LINE__), g_00000001499D3160[nMode].nMove, (unsigned short)sub_00000001409E9060(ptPath), (unsigned short)sub_00000001409E9090(ptPath), 0, (unsigned short)UnitGetGameX(hUnit), (unsigned short)UnitGetGameY(hUnit));
}
