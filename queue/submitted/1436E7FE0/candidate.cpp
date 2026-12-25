// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436E7FE0;
struct Object_1436E7FE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern "C" __declspec(dllimport) void CryptHashData(void*, void*, int, int);

// 0x00000001436E7FE0
void sub_00000001436E7FE0(Object_1436E7FE0* pArg1, void* pArg2, int nArg3)
{
    CryptHashData(pArg1->p08, pArg2, nArg3, 0);
}
