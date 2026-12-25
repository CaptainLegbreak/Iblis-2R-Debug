// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EE3A0;
struct Object_1436EE3A0_1;
struct Object_1436EE3A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
#pragma pack(push, 1)
struct Object_1436EE3A0
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    int n38;                                // 0x38
    Object_1436EE3A0_1 t3C;                 // 0x3C
    char _unk0x4C[0x30];
    int n7C;                                // 0x7C
    char _unk0x80[0x3B];
    unsigned char nBB;                      // 0xBB
};
#pragma pack(pop)

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
extern "C" __declspec(dllimport) void AdjustWindowRectEx(void*, int, int, int);
extern "C" __declspec(dllimport) void* GetMenu(void*);
extern "C" __declspec(dllimport) int GetWindowLongW(void*, int);
extern "C" __declspec(dllimport) void SetWindowLongW(void*, int, int);
extern "C" __declspec(dllimport) void SetWindowPos(void*, int, int, int, int, int, int);

// 0x00000001436EE3A0
void sub_00000001436EE3A0(void* pArg1)
{
    Object_1436EE3A0* pLocal1 = (Object_1436EE3A0*)sub_00000001436F34F0(pArg1);
    int nLocal2 = pLocal1->n7C;
    pLocal1->n7C = 0;
    if (nLocal2 != pLocal1->n7C)
        sub_00000001436F0FF0(pArg1, 28, (void*)(long long)pLocal1->n7C, (void*)(long long)nLocal2, nullptr, nullptr);
    pLocal1->nBB = 1;
    int nLocal3 = GetWindowLongW(sub_0000000140340ED0(pArg1), -16);
    nLocal3 &= 0x7FFFFFFF;
    nLocal3 |= 0xCF0000;
    int nLocal4 = GetWindowLongW(sub_0000000140340ED0(pArg1), -20);
    nLocal4 |= 768;
    SetWindowLongW(sub_0000000140340ED0(pArg1), -16, nLocal3);
    SetWindowLongW(sub_0000000140340ED0(pArg1), -20, nLocal4);
    pLocal1->nBB = 0;
    Object_1436EE3A0_1 tLocal5;
    tLocal5 = pLocal1->t3C;
    bool bLocal6 = GetMenu(sub_0000000140340ED0(pArg1)) != nullptr;
    AdjustWindowRectEx(&tLocal5, nLocal3, bLocal6, nLocal4);
    int nLocal7 = pLocal1->n38;
    int nLocal8 = pLocal1->n34;
    void* pLocal9 = sub_0000000140340ED0(pArg1);
    SetWindowPos(pLocal9, 0, nLocal8, nLocal7, tLocal5.n08 - tLocal5.n00, tLocal5.n0C - tLocal5.n04, 32);
}
