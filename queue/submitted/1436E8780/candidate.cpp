// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436E8780;
struct Object_1436E8780
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern "C" __declspec(dllimport) int CryptAcquireContextA(void*, int, int, int, int);
extern "C" __declspec(dllimport) void CryptCreateHash(void*, int, int, int, void*);

// 0x00000001436E8780
void sub_00000001436E8780(Object_1436E8780* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    if (CryptAcquireContextA(&pArg1->p00, 0, 0, 1, -268435392))
        CryptCreateHash(pArg1->p00, 0x8002, 0, 0, &pArg1->p08);
}
