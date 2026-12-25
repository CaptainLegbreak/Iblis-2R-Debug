// Writes which introductions a character has heard, one set for each difficulty.
#include <cstring>

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
struct D2PlayerInfoStrc
{
    char _unk0x000[0xA8];
    void* aptIntroFlags[3];                 // 0x0A8
};
D2PlayerInfoStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
// iblis: differs the records it takes are written out in this unit
#pragma pack(push, 1)
struct D2SaveIntroSection
{
    unsigned short nMagic;                  // 0x00
    unsigned short nSize;                   // 0x02
    unsigned long long anHeard[3];          // 0x04
    unsigned long long anGreeted[3];        // 0x1C
};
#pragma pack(pop)

void sub_0000000140E08D70(void*, void*);   // 0x0000000140E08D70
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E08DB0(void*, void*);   // 0x0000000140E08DB0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DC9BE0
int PLRSAVE2_WritePlrIntroSection(D2GameStrc* ptGame, UNIT* hPlayer, unsigned char** ppWrite, unsigned char* pEnd)
{
    unsigned char* pWrite = *ppWrite;
    if (pWrite + sizeof(D2SaveIntroSection) > pEnd)
        return 1;
    D2PlayerInfoStrc* ptInfo = UnitGetPlayerInfo(hPlayer);
    if (!ptInfo)
        return 2;
    D2SaveIntroSection tSection;
    memset(&tSection, 0, sizeof(tSection));
    tSection.nMagic = 0x7701;
    tSection.nSize = sizeof(tSection);
    for (int i = 0; i < 3; i++)
    {
        sub_0000000140E08D70(ptInfo->aptIntroFlags[i], &tSection.anHeard[i]);
        sub_0000000140E08DB0(ptInfo->aptIntroFlags[i], &tSection.anGreeted[i]);
    }
    memcpy(pWrite, &tSection, sizeof(tSection));
    *ppWrite = pWrite + sizeof(D2SaveIntroSection);
    return 0;
}
