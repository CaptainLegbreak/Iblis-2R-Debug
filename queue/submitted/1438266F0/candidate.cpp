// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438266F0;
struct Object_1438266F0_1;
struct Object_1438266F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1438266F0
{
    char _unk0x00[0x210];
};

extern "C" __declspec(dllimport) int GetTempPathW(int, void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001438266F0
bool sub_00000001438266F0(void* pArg1, void* pArg2)
{
    Object_1438266F0 tLocal1;
    Object_1438266F0_1* pLocal2 = (Object_1438266F0_1*)(unsigned long long)(unsigned int)GetTempPathW(260, &tLocal1);
    if (!pLocal2)
        return false;
    return WideCharToMultiByte(0xFDE9, 0, &tLocal1, (int)(&pLocal2->n01), pArg1, (int)pArg2, nullptr, nullptr) != 0;
}
