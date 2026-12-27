// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);


// 0x0000000143324500
void* sub_0000000143324500(void* pArg1, void* wstr, void* str, int len)
{
    ((unsigned short*)wstr)[MultiByteToWideChar(0xFDE9, 0, str, len, wstr, len)] = 0;
    return wstr;
}
