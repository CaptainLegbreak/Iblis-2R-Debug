// Writes what the character list shows of a character: class, looks, colours, level, state and guild, as one short text.
#include <cstring>

struct D2ClientStrc;
struct Object_140C83480;
struct Object_140C83610;
struct Object_140C83610_2;
struct Object_140C83610_3;
struct UNIT;
// iblis: std:c++17
#include <string.h>
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
void FOG_Encode14BitsToString(unsigned char*, unsigned short);   // 0x0000000141A058A0

UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void sub_0000000140C87760(UNIT*, unsigned char*, int);   // 0x0000000140C87760
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C87800(UNIT*, unsigned char*, int);   // 0x0000000140C87800
// iblis: differs the records it takes are written out in this unit
unsigned short sub_0000000140C832C0(D2ClientStrc*);   // 0x0000000140C832C0
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int ClientTestFlag(D2ClientStrc*, unsigned short);   // 0x0000000140C83360
// iblis: differs the records it takes are written out in this unit
unsigned short sub_0000000140C83480(Object_140C83480*);   // 0x0000000140C83480
void ClientGetGuildColorAndEmblem(void*, Object_140C83610*, Object_140C83610_2*, Object_140C83610_3*);   // 0x0000000140C83610
void* ClientGetGuildTag(void*, void*);   // 0x0000000140C834F0
D2GameStrc* ClientGetGame(D2ClientStrc*);   // 0x0000000140C82120
// iblis: differs the records it takes are written out in this unit
size_t SStrLen(const char*);   // 0x00000001403B7930

// 0x0000000140C87960
void CLIENTS_FillCharacterPreviewInfo(D2ClientStrc* ptClient, unsigned char* pData)
{
    unsigned char* pStart = pData;
    FOG_Encode14BitsToString(pData, 17);
    pData += 2;
    UNIT* hPlayer = CLIENTS_GetPlayerFromClient(ptClient, 0);
    if (!hPlayer)
        return;
    unsigned char nLevel = StatsGetCurrentStat(hPlayer, 12, 0);
#line 1087 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    unsigned char nClass = UnitGetClassEx(hPlayer, __FILE__, __LINE__);
    unsigned char abLooks[16];
    sub_0000000140C87760(hPlayer, abLooks, sizeof(abLooks));
    memcpy(pData, abLooks, 11);
    pData[11] = nClass < 8 ? nClass + 1 : 1;
    unsigned char abColors[16];
    sub_0000000140C87800(hPlayer, abColors, sizeof(abColors));
    for (int i = 0; i < 16; i++)
    {
        if (!abColors[i])
            abColors[i] = 255;
    }
    memcpy(&pData[12], abColors, 11);
    int nOffset = 23;
    pData[nOffset] = nLevel > 0 && nLevel <= 99 ? nLevel : 1;
    nOffset += sizeof(unsigned char);
    unsigned short nSaveFlags = sub_0000000140C832C0((D2ClientStrc*)ptClient);
    if ((UnitGetMode(hPlayer) == 17 || UnitGetMode(hPlayer) == 0) && ClientTestFlag(ptClient, 4))
        nSaveFlags |= 8;
    else
        nSaveFlags &= ~8;
    FOG_Encode14BitsToString(&pData[nOffset], nSaveFlags);
    nOffset += sizeof(unsigned short);
    FOG_Encode14BitsToString(&pData[nOffset], sub_0000000140C83480((Object_140C83480*)ptClient));
    nOffset += sizeof(unsigned short);
    unsigned char nEmblemBg;
    unsigned char nEmblemFg;
    unsigned char nEmblem;
    ClientGetGuildColorAndEmblem(ptClient, (Object_140C83610*)&nEmblemBg, (Object_140C83610_2*)&nEmblemFg, (Object_140C83610_3*)&nEmblem);
    if (!nEmblemBg)
        nEmblemBg = 255;
    if (!nEmblemFg)
        nEmblemFg = 255;
    if (!nEmblem)
        nEmblem = 255;
    pData[nOffset] = nEmblemBg;
    pData[nOffset + sizeof(nEmblemBg)] = nEmblemFg;
    pData[nOffset + sizeof(nEmblemBg) + sizeof(nEmblemFg)] = nEmblem;
    nOffset += 3;
    ClientGetGuildTag(ptClient, &pData[nOffset]);
    nOffset += sizeof(unsigned char);
    pData[nOffset] = ClientGetGame(ptClient)->gameVersion;
    int bBadLevel = nLevel < 1 || nLevel > 99;
    int bBadClass = nClass >= 8;
    int bBadFlags = (nSaveFlags & 1) || (nSaveFlags & 2);
    int bBadLength = SStrLen((const char*)pStart) != 33;
    if (bBadLevel || bBadClass || bBadFlags || bBadLength)
        pStart[0] = 0;
}
