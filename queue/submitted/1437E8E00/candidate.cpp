// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1437E8E00)(void*, void*, void*, void*);
struct Object_1437E8E00;
struct Object_1437E8E00_1;
struct Object_1437E8E00_1
{
    char _unk0x00[0x10];
};
struct Object_1437E8E00
{
    char _unk0x00[0x20];
};

void* sub_00000001437ED7F0(void*, void*);   // 0x00000001437ED7F0
extern "C" __declspec(dllimport) int GetComputerNameW(void*, void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001437E8E00
void sub_00000001437E8E00(Fn_1437E8E00 pArg1, void* pArg2)
{
    int nLocal1 = 16;
    Object_1437E8E00 tLocal2;
    bool bLocal3 = GetComputerNameW(&tLocal2, &nLocal1) != 0;
    Object_1437E8E00_1 tLocal4;
    if (bLocal3)
        bLocal3 = WideCharToMultiByte(0xFDE9, 0, &tLocal2, -1, &tLocal4, 16, nullptr, nullptr) != 0;
    if (!bLocal3)
        sub_00000001437ED7F0(&tLocal4, (void*)"<unknown>");
    pArg1(pArg2, (void*)"%-10s%s", (void*)"Computer:", &tLocal4);
}
