// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WaitForSingleObjectEx(void*, int, int);
struct Object_1436BF8E0;
struct Object_1436BF8E0
{
    void* p00;                          // 0x00
};

void sub_00000001436BF8C0(void*);   // 0x00000001436BF8C0

// 0x00000001436BF8E0
int sub_00000001436BF8E0(Object_1436BF8E0* pArg1)
{
    int nLocal1 = !WaitForSingleObjectEx(pArg1->p00, -1, 0);
    sub_00000001436BF8C0(pArg1->p00);
    pArg1->p00 = 0;
    return nLocal1;
}
