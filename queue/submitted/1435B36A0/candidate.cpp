// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435B36A0;
struct Object_1435B36A0
{
    char _unk0x00[0x15];
    bool _isWindowsWine;                    // 0x15
};

// 0x00000001435B36A0
bool sub_00000001435B36A0(Object_1435B36A0* ver)
{
    return ver->_isWindowsWine;
}
