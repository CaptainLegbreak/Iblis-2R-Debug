// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall SetThreadAffinityMask(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
struct Object_1437079A0;
struct Object_1437079A0
{
    unsigned char n00;                  // 0x00
};


// 0x00000001437079A0
void sub_00000001437079A0(int nArg1)
{
    unsigned int nLocal1 = 1 << nArg1;
    SetThreadAffinityMask(GetCurrentThread(), &((Object_1437079A0*)((unsigned long long)nLocal1))->n00);
}
