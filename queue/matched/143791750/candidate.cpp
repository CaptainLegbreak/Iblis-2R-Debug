// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall SetFilePointerEx(void*, void*, void*, int);
struct Object_143791750;
struct Object_143791750
{
    void* p00;                          // 0x00
};


// 0x0000000143791750
void* bcGetFilePos(Object_143791750* pArg1)
{
    void* pLocal1 = 0;
    void* pLocal2;
    SetFilePointerEx(pArg1->p00, pLocal1, &pLocal2, 1);
    return pLocal2;
}
