// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EDF80;
struct Object_1436EDF80
{
    char _unk0x00[0x120];
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void sub_00000001436EB790(void*);   // 0x00000001436EB790
void* sub_00000001436EBDC0(void*);   // 0x00000001436EBDC0
void* sub_00000001436FBD20(void*, void*, void*);   // 0x00000001436FBD20
extern "C" __declspec(dllimport) int GetWindowTextLengthW(void*);
extern "C" __declspec(dllimport) void GetWindowTextW(void*, void*, int);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001436EDF80
void* sub_00000001436EDF80(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140340ED0(pArg1);
    int nLocal2 = GetWindowTextLengthW(pLocal1);
    Object_1436EDF80 tLocal3;
    unsigned char nLocal4;
    sub_00000001436FBD20(&tLocal3, (void*)(long long)nLocal2, sub_000000014337AD30(&nLocal4));
    GetWindowTextW(pLocal1, sub_00000001436EBDC0(&tLocal3), nLocal2);
    nLocal2 = WideCharToMultiByte(0xFDE9, 0, sub_00000001436EBDC0(&tLocal3), -1, pArg2, (int)pArg3, nullptr, nullptr);
    if (nLocal2 == 0)
    {
        void* pLocal5 = (void*)(long long)WideCharToMultiByte(0xFDE9, 0, sub_00000001436EBDC0(&tLocal3), -1, nullptr, 0, nullptr, nullptr);
        sub_00000001436EB790(&tLocal3);
        return pLocal5;
    }
    void* pLocal6 = (void*)(long long)(!pArg3 ? nLocal2 : nLocal2 - 1);
    sub_00000001436EB790(&tLocal3);
    return pLocal6;
}
