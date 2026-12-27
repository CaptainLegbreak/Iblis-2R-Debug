// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetClientRect(void*, void*);
extern "C" __declspec(dllimport) void __stdcall ClientToScreen(void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetWindowLongW(void*, int);
extern "C" __declspec(dllimport) void __stdcall SetWindowLongW(void*, int, int);
extern "C" __declspec(dllimport) void* __stdcall GetMenu(void*);
extern "C" __declspec(dllimport) void __stdcall AdjustWindowRectEx(void*, int, int, int);
extern "C" __declspec(dllimport) void __stdcall SetWindowPos(void*, int, int, int, int, int, int);
struct Object_1436EF020;
struct Object_1436EF020_1;
struct Object_1436EF020
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x4C];
    int n7C;                            // 0x7C
    char _unk0x80[0x3B];
    unsigned char nBB;                  // 0xBB
};
struct Object_1436EF020_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
bool sub_00000001436EDB50(void*);   // 0x00000001436EDB50
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0

// 0x00000001436EF020
void sub_00000001436EF020(void* pArg1, unsigned char nArg2)
{
    Object_1436EF020* pLocal1 = (Object_1436EF020*)sub_00000001436F34F0(pArg1);
    void* pLocal2 = sub_0000000140340ED0(pArg1);
    if (sub_00000001436EDB50(pArg1) == nArg2)
    {
        return;
    }
    if (!pLocal1->n7C)
    {
        Object_1436EF020_1 tLocal3;
        GetClientRect(pLocal2, &tLocal3.n10);
        tLocal3.n00 = tLocal3.n10;
        tLocal3.n04 = tLocal3.n14;
        tLocal3.n08 = tLocal3.n18;
        tLocal3.n0C = tLocal3.n1C;
        ClientToScreen(sub_0000000140340ED0(pArg1), &tLocal3);
        ClientToScreen(sub_0000000140340ED0(pArg1), &tLocal3.n08);
        tLocal3.n10 = tLocal3.n00;
        tLocal3.n14 = tLocal3.n04;
        tLocal3.n18 = tLocal3.n08;
        tLocal3.n1C = tLocal3.n0C;
        pLocal1->nBB = 1;
        int nLocal4 = GetWindowLongW(pLocal2, -16);
        nLocal4 &= 0x7F30FFFF;
        nLocal4 |= nArg2 ? 0xCF0000 : (int)0x80000000;
        int nLocal5 = GetWindowLongW(pLocal2, -20);
        nLocal5 &= 0xFFFFFCFF;
        nLocal5 |= nArg2 ? 768 : 0;
        SetWindowLongW(pLocal2, -16, nLocal4);
        SetWindowLongW(pLocal2, -20, nLocal5);
        pLocal1->nBB = 0;
        bool nLocal6 = GetMenu(pLocal2) != 0;
        AdjustWindowRectEx(&tLocal3.n10, nLocal4, nLocal6, nLocal5);
        SetWindowPos(pLocal2, 0, tLocal3.n10, tLocal3.n14, tLocal3.n18 - tLocal3.n10, tLocal3.n1C - tLocal3.n14, 564);
        return;
    }
    pLocal1->n28 &= 0x7F30FFFF;
    pLocal1->n28 |= nArg2 ? 0xCF0000 : (int)0x80000000;
    pLocal1->n2C &= 0xFFFFFCFF;
    pLocal1->n2C |= nArg2 ? 768 : 0;
}
