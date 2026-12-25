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
void* sub_0000000143703A50(unsigned char* pArg1, void* pArg2)
{
    if (pArg2 > nullptr)
        pArg1[0] = 0;
    Object_143703A50 tLocal1;
    int nLocal2 = GetTempPathW(261, &tLocal1);
    if (nLocal2 == 0)
        return nullptr;
    int nLocal3 = WideCharToMultiByte(0xFDE9, 0, &tLocal1, -1, pArg1, (int)pArg2, nullptr, nullptr);
    if (nLocal3 == 0)
    {
        if (GetLastError() == 122)
            return (void*)(long long)WideCharToMultiByte(0xFDE9, 0, &tLocal1, -1, nullptr, 0, nullptr, nullptr);
        return nullptr;
    }
    return (void*)((long long)nLocal3 - 1);
}
