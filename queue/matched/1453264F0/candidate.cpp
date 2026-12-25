// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145127D70;
struct Object_145127F90;
struct Object_1453264F0;
struct Object_1453264F0
{
    char _unk0x00[0x38];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451F3480(void*, void*);   // 0x00000001451F3480
extern "C" __declspec(dllimport) void* ShellExecuteW(int, void*, void*, int, void*, int);

// 0x00000001453264F0
int sub_00000001453264F0(void* pArg1)
{
    Object_1453264F0 tLocal1;
    void* pLocal2 = ShellExecuteW(0, (void*)L"open", sub_00000001433B29D0(sub_00000001451F3480(&tLocal1, pArg1)), 0, nullptr, 5);
    sub_000000014337E900(&tLocal1);
    void* pLocal3 = pLocal2;
    if (pLocal3 == (void*)5)
        return 1;
    else if (pLocal3 < (void*)32)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal4;
            sub_0000000145127D70(&tLocal4, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\PlatformClient\\src\\Win32\\Process.cpp", 33);
            void* pLocal5 = sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(&tLocal4.n68, (void*)"ShellExecuteW(runas, "), pArg1), (void*)") failed with result ");
            sub_0000000140C5DEA0(pLocal5, pLocal3);
            sub_0000000145127F90((Object_145127F90*)(&tLocal4));
        }
        return 2;
    }
    return 0;
}
