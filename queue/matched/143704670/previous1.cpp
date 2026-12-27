// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143704670;
struct Object_143704670
{
    char _unk0x00[0x210];
};

extern "C" __declspec(dllimport) int SHGetFolderPathW(int, int, int, int, void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143704670
bool sub_0000000143704670(unsigned char* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return false;
    pArg1[0] = 0;
    Object_143704670 tLocal1;
    if (SHGetFolderPathW(0, 26, 0, 0, &tLocal1) < 0)
        return false;
    return WideCharToMultiByte(0xFDE9, 0, &tLocal1, -1, pArg1, nArg2, nullptr, nullptr) != 0;
}
