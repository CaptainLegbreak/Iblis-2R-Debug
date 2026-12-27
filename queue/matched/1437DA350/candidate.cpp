// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall ExitProcess(int);

void SErrDisplayErrorV(int, void*, int, void*, void*, unsigned char, int, void*);   // 0x00000001437DA240

// 0x00000001437DA350
void SErrDisplayAppFatalCustomV(int errorcode, void* fileName, int lineNumber, void* format, void* arglist, void* stormException)
{
    SErrDisplayErrorV(errorcode, fileName, lineNumber, format, arglist, 0, 1, stormException);
    ExitProcess(1);
}
