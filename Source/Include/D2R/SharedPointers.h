#pragma once
// The game's shared pointers, by what they point at. AudioInstance and StreamedFile are classes the program names; which pointer is whose is read
// from the functions that hand it out. The other names are ours.
#include "bc/function.h"
#include "blz/shared_ptr.h"
#include "blz/vector.h"

namespace SoundEngine { namespace Audio { class AudioInstance; } }
class StreamedFile;                        // Streamer::StreamedFile
struct UnitDefinition;
struct D2DesecrateConfigStrc;
struct D2DamageRecords;

typedef blz::shared_ptr<SoundEngine::Audio::AudioInstance> AudioInstancePtr;
typedef blz::shared_ptr<StreamedFile> StreamedFilePtr;
typedef blz::shared_ptr<UnitDefinition> UnitDefinitionPtr;
typedef blz::shared_ptr<blz::vector<D2DesecrateConfigStrc>> DesecrateConfigPtr;
typedef blz::shared_ptr<D2DamageRecords> DamageRecordPtr;

// A path with its own room for the characters. The names of both are made up.
struct Text_140335510;
struct FilePathAllocator
{
    FilePathAllocator();                    // 0x0000000140335370
};
struct FilePath
{
    FilePath(const char* szPath, const FilePathAllocator& tAllocator = FilePathAllocator());   // 0x0000000140354F20
    explicit FilePath(const Text_140335510& sPath);   // 0x0000000140426320
    FilePath(const FilePath& tOther);       // 0x000000014052EE20
    FilePath(FilePath&& tOther);            // 0x000000014052EDD0
    ~FilePath();                            // 0x0000000140366EE0

    void* _unk0x00[2];
    char szPath[0xA8];                      // 0x10
};

// Asks for a file by its path. Streamer::FileRequest.
struct FileRequest
{
    FileRequest(const char* szPath) : path(szPath) {}
    FileRequest(const Text_140335510& sPath) : path(sPath) {}
    FileRequest(const FilePath& tPath) : path(tPath) {}

    FilePath path;                          // 0x00
    unsigned char nPriority = 100;          // 0xB8
    bcFunction<void(const StreamedFilePtr&, int), 8> onLoaded;   // 0xC0  the number is the state it ended in; 3: loaded
    bcFunction<void(const StreamedFilePtr&)> onChanged;   // 0x108  sets a flag for a reload; what it is given isn't known
};
struct Streamer
{
    // 0: at once; 1: when it is ready
    StreamedFilePtr Request(const FileRequest& tFile, int nMode);   // 0x0000000141985900
};
struct D2UnitTranslation_14107FCD0
{
    UnitDefinitionPtr sub_000000014113DD30(void* pUnit, unsigned char nArg2, unsigned char nArg3);   // 0x000000014113DD30
};
struct EarliestZoneTime                     // a time, and whether there is one
{
    EarliestZoneTime();                     // 0x0000000140A19870
    ~EarliestZoneTime();                    // 0x0000000140386F50

    char _unk0x00[0x10];
};
struct ProfileZone                          // tracy's ScopedZone
{
    ProfileZone(const void* pSource, bool bActive);    // 0x000000014033A3B0
    ~ProfileZone();                         // 0x000000014033AAB0

    void* _unk0x00[2];
};
struct UnitList_140674D00
{
    UnitList_140674D00();                   // 0x0000000140674D00
    ~UnitList_140674D00();                  // 0x0000000140678D70

    void* _unk0x00[2];
    char _unk0x10[0x28];
};
struct DataPath_140B48810
{
    DataPath_140B48810(void* pDirectory, void* pAllocator);   // 0x0000000140B48810
    ~DataPath_140B48810();                  // 0x0000000140366EE0

    void* _unk0x00[2];
    char _unk0x10[0xB0];
};
struct Handle_1406E4A20
{
    Handle_1406E4A20(const Handle_1406E4A20& tOther);   // 0x00000001406E31C0
    ~Handle_1406E4A20();                    // 0x00000001406E4A20
    explicit operator bool() const;         // 0x00000001406E65F0

    void* p00;                              // 0x00
};
