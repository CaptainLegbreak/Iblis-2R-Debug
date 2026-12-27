// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E70F90;

extern unsigned char g_000000014AFC50A8;   // 0x000000014AFC50A8
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142E70F90(Object_142E70F90*, int);   // 0x0000000142E70F90
namespace OsWindow {
bool IsFullscreen(void*);   // 0x00000001436ED9C0
}
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here

// 0x0000000141000810
void sub_0000000141000810()
{
    sub_0000000142E70F90((Object_142E70F90*)(&g_000000014AFC50A8), OsWindow::IsFullscreen(OsGetMainWindow()) ? 0 : 1);
}
