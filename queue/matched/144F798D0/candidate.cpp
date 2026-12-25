// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_1412679C0;
struct Object_144F798D0;
struct Object_144F798D0
{
    void* p00;                          // 0x00
};

int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990

// 0x0000000144F798D0
int sub_0000000144F798D0(Object_144F798D0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p00;
    do
    {
    } while (false);
    return sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 96, 2, 0, 2, 0, 64, (long long)nArg2 << 3);
}
