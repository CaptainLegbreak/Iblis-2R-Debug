// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct OsDisplayMode;
struct OsDisplayMode
{
    void* display;                          // 0x00
    unsigned int width;                     // 0x08
    unsigned int height;                    // 0x0C
    char _unk0x10[0x4];
    unsigned int refreshRate;               // 0x14
};

// 0x00000001436FDFE0
bool sub_00000001436FDFE0(void* pArg1, OsDisplayMode* lhs, OsDisplayMode* rhs)
{
    if (lhs->display < rhs->display)
        return true;
    if (lhs->display > rhs->display)
        return false;
    if (lhs->width < rhs->width)
        return true;
    if (lhs->width > rhs->width)
        return false;
    if (lhs->height < rhs->height)
        return true;
    if (lhs->height > rhs->height)
        return false;
    return lhs->refreshRate < rhs->refreshRate;
}
