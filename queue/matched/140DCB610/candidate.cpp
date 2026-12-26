// Writes the raised pet at the end of a save: a short head, and the pet itself when there is room for it.
#include <cstring>

struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char;
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
};
#include <string.h>
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
struct D2PetHeadStrc
{
    unsigned short nMagic;                  // 0x00
    unsigned char nPets;                    // 0x02

    D2PetHeadStrc();   // 0x0000000140DD6130
};
struct D2SavedStatsStrc
{
    char ab00[0x44];                        // 0x00

    void sub_0000000140DD7310(const void* pData, const void* pStats);   // 0x0000000140DD7310
};
struct D2SavedModsStrc
{
    unsigned char ab00[16];                 // 0x00

    unsigned char* data();   // 0x0000000140DD8190
    unsigned int size() const;   // 0x0000000140DD4EB0
};
struct D2SavedBytesStrc
{
    void* ap00[3];                          // 0x00

    void resize(unsigned long long nSize);   // 0x0000000140486560
    unsigned char* begin();   // 0x0000000140396380
    unsigned char* end();   // 0x00000001403977C0
    unsigned long long size() const;   // 0x000000014039A0F0
    unsigned char* data();   // 0x0000000140486430
};
struct D2SavedPetStrc
{
    unsigned short nStatBytes;              // 0x00
    unsigned short nKind;                   // 0x02
    unsigned short nId;                     // 0x04
    unsigned short nName;                   // 0x06
    unsigned short nMarks;                  // 0x08
    unsigned short n0A;                     // 0x0A
    D2SavedStatsStrc tStats;                // 0x0C
    D2SavedModsStrc tMods;                  // 0x50
    D2SavedBytesStrc stats;                 // 0x60

    D2SavedPetStrc();   // 0x0000000140DD5F30
    ~D2SavedPetStrc();   // 0x0000000140DD62D0
};
bool sub_0000000140DCB020(D2GameStrc*, UNIT*, D2SavedPetStrc&);   // 0x0000000140DCB020
bool sub_0000000140DCB8B0(unsigned char** ppData, unsigned char* pEnd, const D2PetHeadStrc& tHead);   // 0x0000000140DCB8B0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140DCB920(unsigned char** ppData, unsigned char* pEnd, const D2SavedPetStrc& tPet);   // 0x0000000140DCB920
// iblis: differs the records it takes are written out in this unit

long long sub_0000000140503460(const unsigned char*, const unsigned char*);   // 0x0000000140503460
// iblis: differs the records it takes are written out in this unit
unsigned short sub_0000000140DD66B0(unsigned short);   // 0x0000000140DD66B0

// 0x0000000140DCB610
int sub_0000000140DCB610_WritePet(D2GameStrc* ptGame, UNIT* hPlayer, unsigned char** ppData, unsigned char* pEnd)
{
    if (ptGame->gameVersion == (GameVersion)1)
        return 0;
    unsigned char* pData = *ppData;
    D2PetHeadStrc tHead;
    unsigned long long nLeft = sub_0000000140503460(pData, pEnd);
    if (nLeft < 4)
        return 1;
    nLeft -= 4;
    D2SavedPetStrc tPet;
    if (sub_0000000140DCB020(ptGame, hPlayer, tPet))
    {
        unsigned long long nBytes = tPet.stats.size() + 0x5C;
        if (nBytes <= nLeft)
            tHead.nPets = 1;
        else
        {
            tHead.nPets = 0;
#line 1586 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            LogWrite("\"PlrSave2\"", 2, __FILE__, __LINE__, "[PLAYERSAVEWrite]  Save too large, Demon will be deleted.", "");
        }
    }
    *(unsigned short*)pData = sub_0000000140DD66B0(1);
    pData += sizeof(unsigned short);
    if (!sub_0000000140DCB8B0(&pData, pEnd, tHead))
        return 1;
    if (tHead.nPets > 0)
    {
        if (!sub_0000000140DCB920(&pData, pEnd, tPet))
            return 1;
        memcpy(pData, tPet.stats.data(), tPet.stats.size());
        pData += tPet.stats.size();
    }
    *ppData = pData;
    return 0;
}
