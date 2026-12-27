// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143703A50;
struct Object_143703A50
{
    char _unk0x00[0x210];
};

extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int GetTempPathW(int, void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143703A50
void* sub_0000000143703A50(unsigned char* buffer, void* chars)
{
    if (chars > nullptr)
        buffer[0] = 0;
    Object_143703A50 wbuf;
    int wlen = GetTempPathW(261, &wbuf);
    if (wlen == 0)
        return nullptr;
    int converted = WideCharToMultiByte(0xFDE9, 0, &wbuf, -1, buffer, (int)chars, nullptr, nullptr);
    if (converted == 0)
    {
        if (GetLastError() == 122)
            return (void*)(long long)WideCharToMultiByte(0xFDE9, 0, &wbuf, -1, nullptr, 0, nullptr, nullptr);
        return nullptr;
    }
    return (void*)((long long)converted - 1);
}
