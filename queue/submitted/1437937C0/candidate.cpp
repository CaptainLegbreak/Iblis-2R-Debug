// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437937C0;
struct Object_1437937C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void bcDetachProcess(void*);   // 0x00000001437938C0
extern "C" __declspec(dllimport) void GetExitCodeProcess(void*, void*);
extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x00000001437937C0
unsigned char sub_00000001437937C0(Object_1437937C0* pArg1, int* pArg2)
{
    if (!WaitForSingleObject(pArg1->p08, 0))
    {
        int nLocal1;
        GetExitCodeProcess(pArg1->p08, &nLocal1);
        bcDetachProcess(pArg1);
        *pArg2 = nLocal1;
        return 1;
    }
    return 0;
}
