// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetWindowLongW(void*, int);
extern "C" __declspec(dllimport) void* __stdcall GetMenu(void*);
extern "C" __declspec(dllimport) void __stdcall AdjustWindowRectEx(void*, int, int, int);
extern "C" __declspec(dllimport) void __stdcall SetWindowPos(void*, int, int, int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall GetClientRect(void*, void*);
struct Object_1436EE810;
struct Object_1436EE810_1;
struct Object_1436EE810_2;
struct Object_1436EE810
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1436EE810_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1436EE810_2
{
    char _unk0x00[0x3C];
    unsigned char n3C;                  // 0x3C
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
namespace OsWindow {
bool IsFullscreen(void*);   // 0x00000001436ED9C0
}
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0

// 0x00000001436EE810
void sub_00000001436EE810(void* pArg1, Object_1436EE810_1 tArg2)
{
    if (!OsWindow::IsFullscreen(pArg1))
    {
        void* pLocal1 = sub_0000000140340ED0(pArg1);
        int nLocal2 = GetWindowLongW(sub_0000000140340ED0(pArg1), -16);
        int nLocal3 = GetWindowLongW(sub_0000000140340ED0(pArg1), -20);
        bool nLocal4 = GetMenu(sub_0000000140340ED0(pArg1)) != 0;
        Object_1436EE810 tLocal5;
        tLocal5.n00 = 0;
        tLocal5.n04 = 0;
        tLocal5.n08 = tArg2.n00;
        tLocal5.n0C = tArg2.n04;
        AdjustWindowRectEx(&tLocal5, nLocal2, nLocal4, nLocal3);
        SetWindowPos(pLocal1, 0, 0, 0, tLocal5.n08 - tLocal5.n00, tLocal5.n0C - tLocal5.n04, 14);
        Object_1436EE810_2* pLocal6 = (Object_1436EE810_2*)sub_00000001436F34F0(pArg1);
        GetClientRect(sub_0000000140340ED0(pArg1), &pLocal6->n3C);
    }
}
