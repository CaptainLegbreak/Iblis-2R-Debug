// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143705CE0;
struct Object_143705CE0
{
    char _unk0x00[0x20];
};

extern "C" __declspec(dllimport) int GetComputerNameW(void*, void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143705CE0
int sub_0000000143705CE0(unsigned char* computerName, unsigned int* computerNameLen)
{
    int wnameLen = 16;
    Object_143705CE0 wname;
    if (!GetComputerNameW(&wname, &wnameLen))
        return 0;
    *computerNameLen = WideCharToMultiByte(0xFDE9, 0, &wname, wnameLen, computerName, *computerNameLen - 1, nullptr, nullptr);
    computerName[(unsigned long long)*computerNameLen] = 0;
    return *computerNameLen != 0 ? 1 : 0;
}
