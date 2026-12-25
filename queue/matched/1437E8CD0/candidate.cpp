// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1437E8CD0)(void*, void*, void*, void*);
struct Object_1437E8CD0;
struct Object_1437E8CD0_1;
struct Object_1437E8CD0_1
{
    char _unk0x00[0x110];
};
struct Object_1437E8CD0
{
    char _unk0x00[0x210];
};

void sub_00000001437ED830(void*, void*);   // 0x00000001437ED830
extern "C" __declspec(dllimport) int GetUserNameW(void*, void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001437E8CD0
void sub_00000001437E8CD0(Fn_1437E8CD0 pArg1, void* pArg2)
{
    int nLocal1 = 257;
    Object_1437E8CD0 tLocal2;
    bool bLocal3 = GetUserNameW(&tLocal2, &nLocal1) != 0;
    Object_1437E8CD0_1 tLocal4;
    if (bLocal3)
        bLocal3 = WideCharToMultiByte(0xFDE9, 0, &tLocal2, -1, &tLocal4, 257, nullptr, nullptr) != 0;
    if (!bLocal3)
        sub_00000001437ED830(&tLocal4, (void*)"<unknown>");
    pArg1(pArg2, (void*)"%-10s%s", (void*)"User:", &tLocal4);
}
