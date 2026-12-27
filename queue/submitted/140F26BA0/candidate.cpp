// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Object_140F26BA0;
struct Object_140F26BA0_1;
struct Object_140F26BA0_3;
struct Object_140F26BA0
{
    D2GameStrc* p00;                    // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140F26BA0_1
{
    void* _unk0x00[2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140F26BA0_3
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char _unk0x07;
    void* _unk0x08[1];
    void* p10;                          // 0x10
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
void SCMD_SendPacket0x5D(void*, void*);   // 0x0000000140C78E20
void D2GAME_PACKETS_SendPacket0x61(D2ClientStrc*, unsigned char);   // 0x0000000140C79D20
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140CCB7C0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CCB7C0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UpdatePlayerFlags(D2GameStrc*, UNIT*);   // 0x0000000140DA0FE0
void ACT4Q2_ActivateHarrogathWaypoint(D2GameStrc*, void*);   // 0x0000000140F2AB50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F2F220(void*, void*);   // 0x0000000140F2F220
void sub_0000000140F2F340(void*, void*);   // 0x0000000140F2F340
void sub_0000000140F2F490(void*);   // 0x0000000140F2F490
void sub_0000000140F2FAE0(void*);   // 0x0000000140F2FAE0

// 0x0000000140F26BA0
int sub_0000000140F26BA0(Object_140F26BA0* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
    {
        return 0;
    }
    void* pLocal6;
    Object_140F26BA0_1 tLocal5;
    sub_0000000140F2F340(&tLocal5, sub_0000000140F2F220(&pLocal6, &pArg1));
    if (pArg1->p00->gameVersion == (E8)1)
    {
        int nLocal1 = 0;
        sub_0000000140F2F490(&tLocal5);
        return nLocal1;
    }
    Object_140F26BA0_3 tLocal7;
    tLocal7.p10 = sub_0000000140BC9360(pArg1->p00, pArg1->p10);
    if (!sub_00000001409A5180((void**)tLocal7.p10, 26, 0) && !sub_00000001409A5180((void**)tLocal7.p10, 26, 13))
    {
        int nLocal2 = 0;
        sub_0000000140F2F490(&tLocal5);
        return nLocal2;
    }
    int nLocal8 = RoomGetLevelID(UnitGetRoom((UNIT*)pArg1->p10));
    tLocal7.n00 = (unsigned char)pArg1->p00->gameVersion;
    if (sub_00000001409A5C40(tLocal7.n00, nLocal8) != 3)
    {
        int nLocal3 = 0;
        sub_0000000140F2F490(&tLocal5);
        return nLocal3;
    }
    sub_0000000140F2FAE0(&tLocal5);
    if (!sub_00000001409A5180((void**)tLocal7.p10, 28, 0))
    {
        sub_00000001409A5220((void**)tLocal7.p10, 28, 0);
        sub_00000001409A5220((void**)tLocal7.p10, 28, 13);
        void* pLocal9 = UnitGetClient((UNIT*)pArg1->p10);
        __stosb((unsigned char*)(&tLocal7.n04), 0, 6);
        tLocal7.n04 = 93;
        tLocal7.n05 = 23;
        tLocal7.n06 = 2;
        SCMD_SendPacket0x5D(pLocal9, &tLocal7.n04);
        D2GAME_PACKETS_SendPacket0x61((D2ClientStrc*)pLocal9, 5);
    }
    sub_0000000140CCB7C0((D2GameStrc*)pArg1->p00, (UNIT*)pArg1->p10, 109, 5);
    QUESTS_UpdatePlayerFlags((D2GameStrc*)pArg1->p00, (UNIT*)pArg1->p10);
    ACT4Q2_ActivateHarrogathWaypoint((D2GameStrc*)pArg1->p00, pArg1->p10);
    int nLocal4 = 1;
    sub_0000000140F2F490(&tLocal5);
    return nLocal4;
}
