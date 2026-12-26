// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall SystemParametersInfoW(int, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall CreateFontIndirectW(void*);
extern "C" __declspec(dllimport) void __stdcall InitCommonControlsEx(void*);
extern "C" __declspec(dllimport) void* __stdcall CreateWindowExW(int, void*, void*, int, int, int, int, int, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void* __stdcall SetWindowLongPtrW(void*, int, void*);
extern "C" __declspec(dllimport) void __stdcall SendMessageW(void*, int, void*, int);
extern "C" __declspec(dllimport) void __stdcall GetClientRect(void*, void*);
extern "C" __declspec(dllimport) void __stdcall MapWindowPoints(void*, void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall SetWindowPos(void*, int, int, int, int, int, int);
struct Object_1436EF940;
struct Object_1436EF940_1;
struct Object_1436EF940_1;
struct Object_1436EF940_3;
struct Object_1436EF940
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x194];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x67];
};
struct Object_1436EF940_1
{
    Object_1436EF940_1() = default; Object_1436EF940_1(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C, _unk0x30, _unk0x34, _unk0x38, _unk0x3C, _unk0x40, _unk0x44, _unk0x48, _unk0x4C, _unk0x50, _unk0x54, _unk0x58;
};
struct Object_1436EF940_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void sub_00000001436F40D0(void*, int, void*, void*);   // 0x00000001436F40D0
void* sub_00000001436F4130(int*);   // 0x00000001436F4130

// 0x00000001436EF940
void* sub_00000001436EF940(void* pArg1)
{
    int nLocal1 = 200;
    int nLocal2 = 600;
    int nLocal3 = 16;
    int nLocal4 = 20;
    Object_1436EF940 tLocal5;
    tLocal5.n20 = 504;
    SystemParametersInfoW(41, tLocal5.n20, &tLocal5.n20, 0);
    void* pLocal6 = CreateFontIndirectW(&tLocal5.n1B8);
    Object_1436EF940_1 tLocal7;
    tLocal7 = *(Object_1436EF940_1*)(&tLocal5.n1B8);
    int nLocal8 = (int)(long long)sub_00000001436F4130((int*)(&tLocal7));
    Object_1436EF940_3 tLocal9;
    tLocal9.n00 = 8;
    tLocal9.n04 = 255;
    InitCommonControlsEx(&tLocal9);
    unsigned short nLocal10 = 0x8002;
    void* pLocal11 = CreateWindowExW(0, (void*)32770, (void*)L"Please wait...", 0xC00B80, (int)0x80000000, (int)0x80000000, 600, 200, sub_0000000140340ED0(pArg1), 0, 0, 0);
    void* pLocal12 = SetWindowLongPtrW(pLocal11, 8, (void*)sub_00000001436F40D0);
    SetWindowLongPtrW(pLocal11, 16, pLocal12);
    SendMessageW(pLocal11, 48, pLocal6, 0);
    GetClientRect(pLocal11, &tLocal5.n10);
    void* pLocal13 = CreateWindowExW(0, (void*)L"msctls_progress32", 0, 0x50000001, 16, 16, tLocal5.n18 - 32, 20, pLocal11, (void*)1000, 0, 0);
    GetClientRect(pLocal13, &tLocal5);
    MapWindowPoints(pLocal13, pLocal11, &tLocal5, 2);
    tLocal5.n04 = tLocal5.n0C + 16;
    tLocal5.n0C = tLocal5.n04 + nLocal8;
    void* pLocal14 = CreateWindowExW(0, (void*)L"STATIC", 0, 0x5000008C, tLocal5.n00, tLocal5.n04, tLocal5.n08 - tLocal5.n00, tLocal5.n0C - tLocal5.n04, pLocal11, (void*)1001, 0, 0);
    SendMessageW(pLocal14, 48, pLocal6, 0);
    int nLocal15 = 200 - tLocal5.n1C;
    int nLocal16 = nLocal15 + nLocal8 + 68;
    SetWindowPos(pLocal11, 0, 0, 0, 600, nLocal16, 6);
    return pLocal11;
}
