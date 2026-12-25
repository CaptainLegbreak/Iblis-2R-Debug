// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437C2B70;
struct Object_1437C2B70
{
    int _unk0x00;
    int n04;                                // 0x04
    void* _unk0x08[5];
};

extern "C" __declspec(dllimport) void GetSystemInfo(void*);

// 0x00000001437C2B70
int sub_00000001437C2B70(void* pArg1)
{
    Object_1437C2B70 tLocal1;
    GetSystemInfo(&tLocal1);
    return tLocal1.n04;
}
