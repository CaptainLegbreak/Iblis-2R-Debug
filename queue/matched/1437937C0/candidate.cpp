// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437937C0;
struct Object_1437937C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void bcDetachProcess(void*);   // 0x00000001437938C0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" __declspec(dllimport) void GetExitCodeProcess(void*, void*);
extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x00000001437937C0
unsigned char sub_00000001437937C0(Object_1437937C0* p, int* exitCode)
{
    if (!WaitForSingleObject(p->p08, 0))
    {
        int dwExitCode;
        GetExitCodeProcess(p->p08, &dwExitCode);
        bcDetachProcess(p);
        *exitCode = dwExitCode;
        return 1;
    }
    return 0;
}
