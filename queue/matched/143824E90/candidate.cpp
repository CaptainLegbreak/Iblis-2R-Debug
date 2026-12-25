// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall RaiseException(int, int, int, void*);
struct Object_143824E90;
struct Object_143824E90
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* _unk0x18[1];
};

bool sub_000000014381FC30();   // 0x000000014381FC30

// 0x0000000143824E90
void sub_0000000143824E90(void* pArg1, int nArg2)
{
    if (!sub_000000014381FC30())
    {
        return;
    }
    Object_143824E90 tLocal1;
    tLocal1.n00 = 0x1000;
    tLocal1.p08 = pArg1;
    tLocal1.n10 = nArg2;
    tLocal1.n14 = 0;
    __try
    {
        RaiseException(0x406D1388, 0, 6, &tLocal1);
    }
    __except (-1)
    {
    }
}
