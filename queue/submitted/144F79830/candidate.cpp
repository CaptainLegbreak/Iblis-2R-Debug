// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Compiler_1412679C0;
struct Object_144F79830;
struct Object_144F79830
{
    void* p00;                          // 0x00
};

int sub_0000000144F6C990(Compiler_1412679C0*, int, int, long long, int, long long, int, long long);   // 0x0000000144F6C990
void* sub_0000000144F6D310(Compiler_1412679C0*, int, int, void*, int, void*);   // 0x0000000144F6D310
void sub_0000000144F795C0(void*, void*);   // 0x0000000144F795C0

// 0x0000000144F79830
void sub_0000000144F79830(Object_144F79830* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p00;
    do
    {
    } while (false);
    sub_0000000144F6C990((Compiler_1412679C0*)pLocal1, 98, 2, 0, 2, 0, 64, (long long)nArg2 << 3);
    sub_0000000144F795C0(pArg1, sub_0000000144F6D310((Compiler_1412679C0*)pLocal1, 2, 2, 0, 11, 0));
}
