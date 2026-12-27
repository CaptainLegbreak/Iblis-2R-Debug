// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437D8EC0;
struct Object_1437D8EC0_1;
struct sub_000000014033A950_Object;
struct Object_1437D8EC0_1
{
    char _unk0x00[0x210];
};
struct Object_1437D8EC0
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_000000014B087090;   // 0x000000014B087090
extern int g_000000014B087094;   // 0x000000014B087094
extern char g_000000014B0881E0[];   // 0x000000014B0881E0
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
int sub_00000001436E9230();   // 0x00000001436E9230
// iblis: differs the result is used here
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here
void* sub_00000001437D9470(int);   // 0x00000001437D9470
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437D9620();   // 0x00000001437D9620
void* Get();   // 0x00000001437E1C10
extern "C" __declspec(dllimport) int IsWindow(void*);
extern "C" __declspec(dllimport) int IsWindowVisible(void*);
extern "C" __declspec(dllimport) int MessageBoxW(void*, void*, void*, int);
extern "C" __declspec(dllimport) void MultiByteToWideChar(int, int, void*, int, void*, int);

namespace SErrInternal { int DisplayDialog(int recoverable, void* outstr, long long curr, long long end, void* appname); }

// 0x00000001437D8EC0
int SErrInternal::DisplayDialog(int recoverable, void* outstr, long long curr, long long end, void* appname)
{
    int debuggerPresentAtStart = sub_00000001436E9230();
    int debuggerresult;
    int exitresult;
    int buttonsflags;
    int iconflags;
    long long length;
    int continueresult;
    if (debuggerPresentAtStart != 0)
    {
        if (recoverable != 0)
        {
            void* pLocal8 = sub_00000001437D9470(13);
            length = (long long)SStrCopySafe((void*)curr, pLocal8, (void*)(end - curr));
            curr = (unsigned long long)(curr + length) < end ? curr + length : end;
            iconflags = 48;
            buttonsflags = 259;
            exitresult = 7;
            continueresult = 2;
            debuggerresult = 6;
        }
        else
        {
            void* pLocal9 = sub_00000001437D9470(12);
            length = (long long)SStrCopySafe((void*)curr, pLocal9, (void*)(end - curr));
            curr = (unsigned long long)(curr + length) < end ? curr + length : end;
            iconflags = 16;
            buttonsflags = 260;
            exitresult = 7;
            continueresult = 0;
            debuggerresult = 6;
        }
    }
    else if (recoverable != 0)
    {
        void* pLocal10 = sub_00000001437D9470(10);
        length = (long long)SStrCopySafe((void*)curr, pLocal10, (void*)(end - curr));
        curr = (unsigned long long)(curr + length) < end ? curr + length : end;
        iconflags = 48;
        buttonsflags = 257;
        exitresult = 2;
        continueresult = 1;
        debuggerresult = 0;
    }
    else
    {
        void* pLocal11 = sub_00000001437D9470(9);
        length = (long long)SStrCopySafe((void*)curr, pLocal11, (void*)(end - curr));
        curr = (unsigned long long)(curr + length) < end ? curr + length : end;
        iconflags = 16;
        buttonsflags = 0;
        exitresult = 1;
        continueresult = 0;
        debuggerresult = 0;
    }
    Object_1437D8EC0* serrstatic = (Object_1437D8EC0*)Get();
    void* lock;
    Lock_143E5C680(&lock, &serrstatic->n00);
    int messageboxflags = buttonsflags | iconflags | 0x52000;
    int nLocal15 = continueresult != 0 ? continueresult : exitresult;
    if (!g_000000014B087090)
    {
        void* parent = nullptr;
        parent = sub_0000000140340ED0(OsGetMainWindow());
        if (parent && (!IsWindow(parent) || !IsWindowVisible(parent)))
            parent = nullptr;
        MultiByteToWideChar(0xFDE9, 0, outstr, -1, g_000000014B0881E0, 0x800);
        Object_1437D8EC0_1 wappname;
        MultiByteToWideChar(0xFDE9, 0, appname, -1, &wappname, 260);
        nLocal15 = MessageBoxW(parent, g_000000014B0881E0, &wappname, messageboxflags);
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&lock));
    if (debuggerPresentAtStart == 0 && sub_00000001436E9230())
    {
        sub_00000001437D9620();
        g_000000014B087094 = 0;
        return 1;
    }
    if (nLocal15 == debuggerresult)
    {
        sub_00000001437D9620();
        g_000000014B087094 = 0;
        return 1;
    }
    if (nLocal15 == continueresult)
    {
        g_000000014B087094 = 0;
        return 1;
    }
    return 0;
}
