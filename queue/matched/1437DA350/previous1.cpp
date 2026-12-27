// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall ExitProcess(int);

void sub_00000001437DA240(int, void*, int, void*, void*, unsigned char, int, void*);   // 0x00000001437DA240

// 0x00000001437DA350
void sub_00000001437DA350(int nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_00000001437DA240(nArg1, pArg2, nArg3, pArg4, pArg5, 0, 1, pArg6);
    ExitProcess(1);
}
