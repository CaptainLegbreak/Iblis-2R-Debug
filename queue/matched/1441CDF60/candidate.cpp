// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetStdHandle(int);
extern "C" __declspec(dllimport) int __stdcall GetConsoleScreenBufferInfo(void*, void*);
struct Object_1441CDF60;
struct Object_1441CDF60
{
    short n00;                          // 0x00
    char _unk0x02[0x16];
};


// 0x00000001441CDF60
int sub_00000001441CDF60()
{
    int nLocal1 = 80;
    void* pLocal2 = GetStdHandle(-11);
    Object_1441CDF60 tLocal3;
    if (GetConsoleScreenBufferInfo(pLocal2, &tLocal3))
    {
        nLocal1 = tLocal3.n00;
    }
    return nLocal1;
}
