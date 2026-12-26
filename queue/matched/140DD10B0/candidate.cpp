// Reads the raised pet at the end of a save and brings it back.
#include <cstring>

struct UNIT;
// iblis: std:c++17
enum class PetVersion : unsigned short;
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
struct D2UndoRead
{
    void* ap00[2];                          // 0x00

    D2UndoRead(const unsigned char*& pData, const unsigned char**& ppData);   // 0x0000000140DD58F0
};
struct D2GuardRead
{
    D2UndoRead tUndo;                       // 0x00
    bool bActive;                           // 0x10

    D2GuardRead(D2UndoRead&& tUndo);   // 0x0000000140DD4F20
    ~D2GuardRead();   // 0x0000000140DD61F0
};
int sub_0000000140DD0F30(const unsigned char** ppData, const unsigned char* pEnd);   // 0x0000000140DD0F30
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140DD14E0(const unsigned char** ppData, const unsigned char* pEnd, D2PetHeadStrc& tHead);   // 0x0000000140DD14E0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140DD1550(const unsigned char** ppData, const unsigned char* pEnd, D2SavedPetStrc& tPet);   // 0x0000000140DD1550
// iblis: differs the records it takes are written out in this unit
int sub_0000000140DD0990(D2GameStrc*, UNIT*, const D2SavedPetStrc&, int, unsigned short);   // 0x0000000140DD0990
// iblis: differs the records it takes are written out in this unit

long long sub_0000000140503460(const unsigned char*, const unsigned char*);   // 0x0000000140503460
// iblis: differs the records it takes are written out in this unit
unsigned short sub_0000000140DD66B0(unsigned short);   // 0x0000000140DD66B0

// 0x0000000140DD10B0
int sub_0000000140DD10B0_ReadPet(D2GameStrc* ptGame, UNIT* hPlayer, const unsigned char** ppData, const unsigned char* pEnd, unsigned int nSaveVersion)
{
    if (ptGame->gameVersion == (GameVersion)1)
        return 0;
    const unsigned char* pData = *ppData;
    D2GuardRead tGuard(D2UndoRead(pData, ppData));
    if (nSaveVersion <= 102)
        return sub_0000000140DD0F30(&pData, pEnd);
    unsigned long long nLeft = sub_0000000140503460(pData, pEnd);
    if (nLeft < sizeof(unsigned short))
        return 0;
    PetVersion nVersion = (PetVersion)*(const unsigned short*)pData;
    pData += sizeof(unsigned short);
    if (nVersion == (PetVersion)0 || sub_0000000140DD66B0((unsigned short)nVersion) > sub_0000000140DD66B0(1))
        return 29;
    unsigned long long nHeadLeft = sub_0000000140503460(pData, pEnd);
    if (nHeadLeft < 4)
        return 5;
    D2PetHeadStrc tHead;
    if (!sub_0000000140DD14E0(&pData, pEnd, tHead))
        return 5;
    if (tHead.nMagic != 0x666C || tHead.nPets > 1)
        return 29;
    if (!tHead.nPets)
        return 0;
    D2SavedPetStrc tPet;
    if (!sub_0000000140DD1550(&pData, pEnd, tPet))
        return 5;
    unsigned long long nStatsLeft = sub_0000000140503460(pData, pEnd);
    if (nStatsLeft < tPet.nStatBytes)
        return 5;
    tPet.stats.resize(tPet.nStatBytes);
    memcpy(tPet.stats.data(), pData, tPet.stats.size());
    pData += tPet.stats.size();
    int eError = sub_0000000140DD0990(ptGame, hPlayer, tPet, nSaveVersion, (unsigned short)nVersion);
#line 4494 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    if (eError)
        LogWrite("\"PlrSave2\"", 2, __FILE__, __LINE__, "[PLAYERSAVERead]  Failed to recreate Bind Demon, Demon will be deleted.", "");
    return 0;
}
