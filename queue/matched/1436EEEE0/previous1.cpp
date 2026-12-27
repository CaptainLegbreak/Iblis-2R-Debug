// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1436EEEE0;
struct Object_1436EEEE0
{
    char _unk0x00[0x120];
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void sub_00000001436EB790(void*);   // 0x00000001436EB790
void* sub_00000001436EBDC0(void*);   // 0x00000001436EBDC0
void* sub_00000001436FBD20(void*, void*, void*);   // 0x00000001436FBD20
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void SetWindowTextW(void*, void*);

// 0x00000001436EEEE0
void sub_00000001436EEEE0(void* pArg1, void* title)
{
#line 1614 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    D2_ASSERT(title != nullptr);
    int nLocal1 = MultiByteToWideChar(0xFDE9, 0, title, -1, nullptr, 0);
    if (nLocal1 == 0)
        return;
    Object_1436EEEE0 tLocal2;
    unsigned char nLocal3;
    sub_00000001436FBD20(&tLocal2, (void*)(long long)nLocal1, sub_000000014337AD30(&nLocal3));
    MultiByteToWideChar(0xFDE9, 0, title, -1, sub_00000001436EBDC0(&tLocal2), nLocal1);
    void* pLocal4 = sub_00000001436EBDC0(&tLocal2);
    void* pLocal5 = sub_0000000140340ED0(pArg1);
    SetWindowTextW(pLocal5, pLocal4);
    sub_00000001436EB790(&tLocal2);
}
