// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall FlushFileBuffers(void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143791AB0;
struct Object_143791AB0
{
    void* p00;                          // 0x00
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90

// 0x0000000143791AB0
int sub_0000000143791AB0(Object_143791AB0* pArg1)
{
    if (!FlushFileBuffers(pArg1->p00))
    {
        int nLocal1 = bcWin32Result(GetLastError());
        return nLocal1;
    }
    return g_000000014826FEB8;
}
