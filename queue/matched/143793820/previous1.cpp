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

// 0x0000000143793820
int bcWaitForProcess(Object_143793820_1* pArg1)
{
    Object_143793820 tLocal1;
    tLocal1.n00 = -1;
    WaitForSingleObject(pArg1->p08, -1);
    GetExitCodeProcess(pArg1->p08, &tLocal1);
    bcDetachProcess(pArg1);
    return tLocal1.n00;
}
