// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437EE110;
struct Object_1437EE110
{
    unsigned char* p00;                     // 0x00
    void** p08;                             // 0x08
};

extern "C" __declspec(dllimport) void FreeLibrary(void*);

// 0x00000001437EE110
void sub_00000001437EE110(Object_1437EE110* pArg1)
{
    if (*pArg1->p00 != 0)
        FreeLibrary(*pArg1->p08);
}
