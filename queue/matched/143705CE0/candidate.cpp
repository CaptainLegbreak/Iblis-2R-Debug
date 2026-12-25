// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143705CE0;
struct Object_143705CE0
{
    char _unk0x00[0x20];
};

extern "C" __declspec(dllimport) int GetComputerNameW(void*, void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143705CE0
int sub_0000000143705CE0(unsigned char* pArg1, unsigned int* pArg2)
{
    int nLocal1 = 16;
    Object_143705CE0 tLocal2;
    if (!GetComputerNameW(&tLocal2, &nLocal1))
        return 0;
    *pArg2 = WideCharToMultiByte(0xFDE9, 0, &tLocal2, nLocal1, pArg1, *pArg2 - 1, nullptr, nullptr);
    pArg1[(unsigned long long)*pArg2] = 0;
    return *pArg2 != 0 ? 1 : 0;
}
