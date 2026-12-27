// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall WaitForSingleObject(void*, int);
extern "C" __declspec(dllimport) void __stdcall GetExitCodeProcess(void*, void*);
struct Object_143793820;
struct Object_143793820_1;
struct Object_143793820
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_143793820_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void bcDetachProcess(void*);   // 0x00000001437938C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143793820
int bcWaitForProcess(Object_143793820_1* p)
{
    Object_143793820 dwExitCode;
    dwExitCode.n00 = -1;
    WaitForSingleObject(p->p08, -1);
    GetExitCodeProcess(p->p08, &dwExitCode);
    bcDetachProcess(p);
    return dwExitCode.n00;
}
