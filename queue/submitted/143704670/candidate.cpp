// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143704670;
struct Object_143704670
{
    char _unk0x00[0x210];
};

extern "C" __declspec(dllimport) int SHGetFolderPathW(int, int, int, int, void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143704670
bool sub_0000000143704670(unsigned char* buffer, int chars)
{
    if (chars == 0)
        return false;
    buffer[0] = 0;
    Object_143704670 wpath;
    if (SHGetFolderPathW(0, 26, 0, 0, &wpath) < 0)
        return false;
    return WideCharToMultiByte(0xFDE9, 0, &wpath, -1, buffer, chars, nullptr, nullptr) != 0;
}
