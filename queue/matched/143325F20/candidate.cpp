// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);


// 0x0000000143325F20
void* sub_0000000143325F20(void* pArg1, void* wstr, void* str)
{
    MultiByteToWideChar(0xFDE9, 0, str, -1, wstr, 0x3FFFFFFF);
    return wstr;
}
