// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);


// 0x0000000143325F20
void* sub_0000000143325F20(void* pArg1, void* pArg2, void* pArg3)
{
    MultiByteToWideChar(0xFDE9, 0, pArg3, -1, pArg2, 0x3FFFFFFF);
    return pArg2;
}
