// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);


// 0x0000000143324500
void* sub_0000000143324500(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    ((unsigned short*)pArg2)[MultiByteToWideChar(0xFDE9, 0, pArg3, nArg4, pArg2, nArg4)] = 0;
    return pArg2;
}
