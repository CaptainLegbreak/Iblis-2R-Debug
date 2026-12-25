// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_145326880;
struct Object_145326880
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
    char _unk0x0A[0xE];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140A26150
{
    char _unk0x00[0x90];
};

extern char g_00000001493D0508[];   // 0x00000001493D0508
extern short g_0000000149CF47AC;   // 0x0000000149CF47AC
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
bool sub_0000000145056AD0(void*, void*, unsigned char);   // 0x0000000145056AD0
void* sub_0000000145326D90(void*);   // 0x0000000145326D90
extern "C" __declspec(dllimport) void AllocConsole();
extern "C" __declspec(dllimport) int GetConsoleScreenBufferInfo(void*, void*);
extern "C" __declspec(dllimport) void* GetConsoleWindow();
extern "C" __declspec(dllimport) void* GetStdHandle(int);
extern "C" __declspec(dllimport) void SetConsoleTitleA(void*);

// 0x0000000145326880
void* sub_0000000145326880(void** pArg1)
{
    sub_0000000145326D90(pArg1);
    *pArg1 = g_00000001493D0508;
    if (!GetConsoleWindow())
        AllocConsole();
    Object_140A26150 tLocal1;
    sub_0000000140A18E40(&tLocal1, 16, 1);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Service.Name", (unsigned long long)sub_0000000140335370(&nLocal3));
    bool bLocal4 = sub_0000000145056AD0(&tLocal2, &tLocal1, 0);
    FreeBuffer(tLocal2);
    if (bLocal4)
    {
        Buffer tLocal5;
        SetConsoleTitleA(sub_000000014033DC20(sub_0000000140A26150(&tLocal1, &tLocal5)));
        FreeBuffer(tLocal5);
    }
    Object_145326880 tLocal6;
    memset(&tLocal6, 0, 22);
    if (GetConsoleScreenBufferInfo(GetStdHandle(-11), &tLocal6))
        g_0000000149CF47AC = tLocal6.n08;
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal1));
    return pArg1;
}
