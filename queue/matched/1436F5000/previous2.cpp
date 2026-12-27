// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall MapVirtualKeyW(int, int);
struct Object_1436F5000;
struct Bits32_0_30 { unsigned int b : 30; };
struct Bits32_30_1 { unsigned int : 30; unsigned int b : 1; };
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
struct Object_1436F5000
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};

extern char g_000000014B085C60[];   // 0x000000014B085C60
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001436F5000
void sub_00000001436F5000(void* window, void* wparam, void* lparam, unsigned char sysKey)
{
    int scanCode = (int)((long long)lparam >> 16 & 255);
    unsigned int key = MapVirtualKeyW(scanCode, 1);
    if (((unsigned char*)g_000000014B085C60)[key / 8] & 1 << key % 8)
    {
        return;
    }
    int ch = *(int*)&wparam;
    Object_1436F5000 eventArgs;
    memset(&eventArgs, 0, 24);
    ((Bits32_0_30*)&eventArgs.n00)->b = ch;
    ((Bits32_30_1*)&eventArgs.n00)->b = ((unsigned short)((unsigned long long)lparam >> 16 & 0xFFFF) & 0x4000) != 0;
    ((Bits32_31_1*)&eventArgs.n00)->b = sysKey != 0;
    eventArgs.n08 = *(int*)&wparam;
    eventArgs.p10 = lparam;
    void* param = &eventArgs;
    sub_00000001436F0FF0(sub_00000001436FE890(window), 2, param, 0, 0, 0);
}
