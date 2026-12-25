// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442DD470;
struct Object_1442DD470
{
    void* _unk0x00[4];
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[2];
};

extern "C" __declspec(dllimport) void GetNativeSystemInfo(void*);

// 0x00000001442DD470
int sub_00000001442DD470()
{
    int nLocal1 = 16;
    Object_1442DD470 tLocal2;
    GetNativeSystemInfo(&tLocal2);
    nLocal1 = tLocal2.n20;
    return nLocal1 > 0 ? nLocal1 : 1;
}
