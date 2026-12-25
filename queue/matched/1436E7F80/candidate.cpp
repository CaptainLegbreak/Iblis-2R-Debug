// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436E7F80;
struct Object_1436E7F80
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern "C" __declspec(dllimport) int CryptAcquireContextA(void*, int, int, int, int);
extern "C" __declspec(dllimport) void CryptCreateHash(void*, int, int, int, void*);

// 0x00000001436E7F80
void sub_00000001436E7F80(Object_1436E7F80* pArg1)
{
    if (CryptAcquireContextA(&pArg1->p00, 0, 0, 24, -268435392))
        CryptCreateHash(pArg1->p00, 0x800C, 0, 0, &pArg1->n08);
}
