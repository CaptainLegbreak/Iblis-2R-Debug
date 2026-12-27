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
struct tagINITCOMMONCONTROLSEX;
struct Object_1436EF940
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x194];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x67];
};
struct Object_1436EF940_1
{
    Object_1436EF940_1() = default; Object_1436EF940_1(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C, _unk0x30, _unk0x34, _unk0x38, _unk0x3C, _unk0x40, _unk0x44, _unk0x48, _unk0x4C, _unk0x50, _unk0x54, _unk0x58;
};
struct tagINITCOMMONCONTROLSEX
{
    int dwSize;                             // 0x00
    int dwICC;                              // 0x04
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void ProgressDialogProc(void*, int, void*, void*);   // 0x00000001436F40D0
void* OsProgressGetAdjustedFontHeight(int*);   // 0x00000001436F4130

namespace OsProgressDialog { void* Create(void* owner); }

// 0x00000001436EF940
void* OsProgressDialog::Create(void* owner)
{
    int StartingWindowHeightPixels = 200;
    int WindowWidthPixels = 600;
    int MarginSizePixels = 16;
    int ProgressBarHeightPixels = 20;
    Object_1436EF940 frame;
    frame.n20 = 504;
    SystemParametersInfoW(41, frame.n20, &frame.n20, 0);
    void* hDlgFont = CreateFontIndirectW(&frame.n1B8);
    Object_1436EF940_1 tLocal7;
    tLocal7 = *(Object_1436EF940_1*)(&frame.n1B8);
    int fontHeightPixels = (int)(long long)OsProgressGetAdjustedFontHeight((int*)(&tLocal7));
    tagINITCOMMONCONTROLSEX init;
    init.dwSize = 8;
    init.dwICC = 255;
    InitCommonControlsEx(&init);
    unsigned short DIALOG_CLASS = 0x8002;
    void* dlg = CreateWindowExW(0, (void*)32770, (void*)L"Please wait...", 0xC00B80, (int)0x80000000, (int)0x80000000, 600, 200, sub_0000000140340ED0(owner), 0, 0, 0);
    void* proc = SetWindowLongPtrW(dlg, 8, (void*)ProgressDialogProc);
    SetWindowLongPtrW(dlg, 16, proc);
    SendMessageW(dlg, 48, hDlgFont, 0);
    GetClientRect(dlg, &frame.n10);
    void* progress = CreateWindowExW(0, (void*)L"msctls_progress32", 0, 0x50000001, 16, 16, frame.n18 - 32, 20, dlg, (void*)1000, 0, 0);
    GetClientRect(progress, &frame);
    MapWindowPoints(progress, dlg, &frame, 2);
    frame.n04 = frame.n0C + 16;
    frame.n0C = frame.n04 + fontHeightPixels;
    void* status = CreateWindowExW(0, (void*)L"STATIC", 0, 0x5000008C, frame.n00, frame.n04, frame.n08 - frame.n00, frame.n0C - frame.n04, dlg, (void*)1001, 0, 0);
    SendMessageW(status, 48, hDlgFont, 0);
    int heightDiff = 200 - frame.n1C;
    int newHeightPixels = heightDiff + fontHeightPixels + 68;
    SetWindowPos(dlg, 0, 0, 0, 600, newHeightPixels, 6);
    return dlg;
}
