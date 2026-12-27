// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall MoveWindow(void*, int, int, int, int, int);
struct Object_1436FEBE0;

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
namespace OsWindow {
bool IsFullscreen(void*);   // 0x00000001436ED9C0
}
float sub_00000001436FE960(void*);   // 0x00000001436FE960
float sub_00000001436FEAF0(void*);   // 0x00000001436FEAF0
float sub_00000001436FEB30(void*);   // 0x00000001436FEB30
float sub_00000001436FEBE0(Object_1436FEBE0*);   // 0x00000001436FEBE0
extern "C" long lroundf(float);

// 0x00000001436EE9B0
void sub_00000001436EE9B0(void* pArg1, void* frame)
{
    if (!OsWindow::IsFullscreen(pArg1))
    {
        void* handle = sub_0000000140340ED0(pArg1);
        int nLocal2 = lroundf(sub_00000001436FE960(frame));
        int nLocal3 = lroundf(sub_00000001436FEBE0((Object_1436FEBE0*)frame));
        int nLocal4 = lroundf(sub_00000001436FEB30(frame));
        int nLocal5 = lroundf(sub_00000001436FEAF0(frame));
        MoveWindow(handle, nLocal5, nLocal4, nLocal3, nLocal2, 1);
    }
}
