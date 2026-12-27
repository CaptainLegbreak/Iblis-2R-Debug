// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall DragAcceptFiles(void*, int);
struct Object_1436EF380;
struct Object_1436EF380
{
    char _unk0x00[0xBE];
    unsigned char nBE;                  // 0xBE
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0

namespace OsWindow { void SetAcceptFiles(void* pArg1, unsigned char enable); }

// 0x00000001436EF380
void OsWindow::SetAcceptFiles(void* pArg1, unsigned char enable)
{
    Object_1436EF380* windowData = (Object_1436EF380*)sub_00000001436F34F0(pArg1);
    windowData->nBE = enable;
    DragAcceptFiles(sub_0000000140340ED0(pArg1), enable);
}
