#pragma once
// What data/hd/global/excel/controllerskilldata.json says of every skill (ControllerManager.cpp reads it). The program names the members itself: the
// reader by the file's keys, the list (m_customSkillData) and targetGroupIndex in asserts.
#include "blz/vector.h"
#include "D2R/SharedPointers.h"

// A file's name with room for 160 characters inside. The name is ours; the class is one of blz's strings.
struct ControllerRumblePath
{
    ControllerRumblePath();                                     // 0x000000014052EE80
    ControllerRumblePath(const ControllerRumblePath& tOther);   // 0x000000014052EE20
    ControllerRumblePath(ControllerRumblePath&& tOther);        // 0x000000014052EDD0
    ~ControllerRumblePath();                                    // 0x0000000140366EE0

    void* p00;                              // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char aInline[0xA0];                     // 0x18
};
struct ControllerRumble
{
    ControllerRumblePath tPath;             // 0x00
    StreamedFilePtr ptFile;                 // 0xB8
    float fC8 = 0.0f;                       // 0xC8
    float fCC = 0.0f;                       // 0xCC
    int nD0 = 0;                            // 0xD0
    float fD4 = 0.0f;                       // 0xD4
    int nD8 = 0;                            // 0xD8
    float fDC = 0.0f;                       // 0xDC
};
struct ControllerTrigger
{
    int mode = 0;                           // 0x00
    int n04 = 3;                            // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
};
struct ControllerSkillData
{
    int usageType = 0;                      // 0x00
    int targetGroupIndex = -1;              // 0x04
    float defaultTargetDistance = 2.0f;     // 0x08
    float acceptableDistanceOffset = 6.0f;  // 0x0C
    bool useSkillScaledValueAsDefaultDist = false;      // 0x10
    int skillLevelLimitsScaledValueAsDefault = -1;      // 0x14
    bool alwaysIgnoreTarget = false;        // 0x18
    bool ignoreTargetOnHold = false;        // 0x19
    bool skillUsesDocking = false;          // 0x1A
    int meleeRangeAdjustor = 0;             // 0x1C
    bool toggleSlotState = false;           // 0x20
    int tapWindowMS = 0;                    // 0x24
    float maxTargetDistance = 0.0f;         // 0x28
    float maxTargetAngleOffset = 0.0f;      // 0x2C  radians; degrees in the file
    bool useSkillScaledValueAsMaxDist = false;          // 0x30
    bool useStickyFreeTarget = false;       // 0x31
    unsigned char validationFlags = 0;      // 0x32
    int skillQueueDeadzoneMS = 160;         // 0x34
    unsigned int holdRumbleDelayMS = 0;     // 0x38
    ControllerRumble SkillUseRumble;        // 0x40
    ControllerRumble SkillSpecial1Rumble;   // 0x120
    ControllerTrigger TriggerParams;        // 0x200
};
static_assert(sizeof(ControllerRumble) == 0xE0 && sizeof(ControllerSkillData) == 0x210, "the list's stride");
typedef blz::embedded_vector<ControllerSkillData, 429> ControllerSkillDataList;
