// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E4D40;
struct Object_1439E4D40
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) void WaitForSingleObject(void*, int);

// 0x00000001439E4D40
void sub_00000001439E4D40(Object_1439E4D40* pArg1)
{
    WaitForSingleObject(pArg1->p10, -1);
    CloseHandle(pArg1->p10);
}
