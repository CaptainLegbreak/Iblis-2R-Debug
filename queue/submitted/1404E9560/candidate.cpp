// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    PRESET_FILES_PER_DEF = 6,
};
struct Object_1404E9560;
struct Object_1404E9560_1;
struct Object_1404E9560_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x5];
};
struct Object_1404E9560
{
    void sub_00000001404E9560(int ePreset, int nFile);
    unsigned char m_Ver;                    // 0x00
    char _unk0x01[0x7];
    Object_1404E9560_1 at08[1];             // 0x08
};

int DataTablesGetDrlgPresets(unsigned char);   // 0x00000001404E9950

// 0x00000001404E9560
void Object_1404E9560::sub_00000001404E9560(int ePreset, int nFile)
{
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\PresetRecord.cpp"
    D2_ASSERT(ePreset < DataTablesGetDrlgPresets(m_Ver));
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\PresetRecord.cpp"
    D2_ASSERT(nFile < PRESET_FILES_PER_DEF);
    if (ePreset != 0)
        (&this->at08[ePreset])->an00[nFile] = 1;
}
