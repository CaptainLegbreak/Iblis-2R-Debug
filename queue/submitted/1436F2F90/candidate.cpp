// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct OsDisplayMode;
struct OsDisplayMode
{
    char _unk0x00[0x14];
    int refreshRate;                        // 0x14
};

// 0x00000001436F2F90
bool IsPotentialDuplicateDisplayMode(OsDisplayMode* mode)
{
    return mode->refreshRate == 23 || mode->refreshRate == 29 || mode->refreshRate == 47 || mode->refreshRate == 59 || mode->refreshRate == 71 || mode->refreshRate == 119;
}
