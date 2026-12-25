// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);


// 0x00000001437D0050
void* sub_00000001437D0050(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = MultiByteToWideChar(0xFDE9, 0, pArg1, -1, pArg2, *(int*)&pArg3);
    return (void*)(long long)(nLocal1 > 0 ? nLocal1 - 1 : 0);
}
