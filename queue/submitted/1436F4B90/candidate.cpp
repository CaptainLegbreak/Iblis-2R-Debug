// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F4B90;
struct Object_1436F4B90
{
    char _unk0x00[0x10];
};

int sub_0000000143A6B2F0(void*);   // 0x0000000143A6B2F0
extern "C" __declspec(dllimport) void* GetKeyboardLayout(int);
extern "C" __declspec(dllimport) void GetLocaleInfoW(int, int, void*, int);

// 0x00000001436F4B90
void sub_00000001436F4B90()
{
    unsigned short languageID = (unsigned short)((long long)GetKeyboardLayout(0) & 0xFFFF);
    Object_1436F4B90 szLCData;
    GetLocaleInfoW(languageID, 0x1004, &szLCData, 7);
    sub_0000000143A6B2F0(&szLCData);
}
