// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451FA070;
struct Object_1451FA070_1;
struct Object_1451FA070_2;
struct Object_1451FA070_3;
struct Object_1451FA070_3
{
    char _unk0x00[0x38];
};
struct Object_1451FA070_2
{
    char _unk0x00[0x38];
};
struct Object_1451FA070_1
{
    char _unk0x00[0x208];
};
struct Object_1451FA070
{
    char _unk0x00[0x38];
};

void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376D730(void*, void*);   // 0x000000014376D730
void* MoveFrom(void*, void*);   // 0x0000000144B3E9D0
void sub_00000001451F9DE0(void*);   // 0x00000001451F9DE0
void* sub_00000001451FD1C0(void*, void*);   // 0x00000001451FD1C0
bool sub_00000001451FF530(void*);   // 0x00000001451FF530
extern "C" __declspec(dllimport) void CreateDirectoryW(void*, int);
extern "C" __declspec(dllimport) void SHGetSpecialFolderPathW(int, void*, int, int);

// 0x00000001451FA070
void* sub_00000001451FA070(void* pArg1)
{
    Object_1451FA070 tLocal1;
    sub_00000001451F9DE0(&tLocal1);
    if (!sub_00000001451FF530(&tLocal1))
    {
        sub_000000014376D730(pArg1, &tLocal1);
        sub_000000014337E900(&tLocal1);
        return pArg1;
    }
    Object_1451FA070_1 tLocal2 = {};
    SHGetSpecialFolderPathW(0, &tLocal2, 38, 1);
    Object_1451FA070_2 tLocal3;
    void* pLocal4;
    sub_000000014337AD40(&tLocal3, &tLocal2, sub_000000014337AD30(&pLocal4));
    sub_00000001451FD1C0(&tLocal3, (void*)L"\\Blizzard");
    CreateDirectoryW(sub_00000001433B29D0(&tLocal3), 0);
    sub_00000001451FD1C0(&tLocal3, (void*)L"\\Bonjour Service");
    CreateDirectoryW(sub_00000001433B29D0(&tLocal3), 0);
    Object_1451FA070_3 tLocal5;
    MoveFrom(&tLocal5, &tLocal3);
    sub_00000001451FD1C0(&tLocal3, (void*)L"\\mDNSResponder.exe");
    sub_000000014376D730(pArg1, &tLocal3);
    sub_000000014337E900(&tLocal5);
    sub_000000014337E900(&tLocal3);
    sub_000000014337E900(&tLocal1);
    return pArg1;
}
