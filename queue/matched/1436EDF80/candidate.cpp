// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EDF80;
struct Object_1436EDF80
{
    char _unk0x00[0x120];
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* Allocator_14337AD30(void*);   // 0x000000014337AD30
void sub_00000001436EB790(void*);   // 0x00000001436EB790
void* sub_00000001436EBDC0(void*);   // 0x00000001436EBDC0
void* sub_00000001436FBD20(void*, void*, void*);   // 0x00000001436FBD20
// iblis: differs the types here are placeholders, and the code is the same
extern "C" __declspec(dllimport) int GetWindowTextLengthW(void*);
extern "C" __declspec(dllimport) void GetWindowTextW(void*, void*, int);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

namespace OsWindow { void* GetTitle(void* pArg1, void* buffer, void* size); }

// 0x00000001436EDF80
void* OsWindow::GetTitle(void* pArg1, void* buffer, void* size)
{
    void* handle = sub_0000000140340ED0(pArg1);
    int length = GetWindowTextLengthW(handle);
    Object_1436EDF80 text;
    unsigned char nLocal4;
    sub_00000001436FBD20(&text, (void*)(long long)length, Allocator_14337AD30(&nLocal4));
    GetWindowTextW(handle, sub_00000001436EBDC0(&text), length);
    length = WideCharToMultiByte(0xFDE9, 0, sub_00000001436EBDC0(&text), -1, buffer, (int)size, nullptr, nullptr);
    if (length == 0)
    {
        void* pLocal5 = (void*)(long long)WideCharToMultiByte(0xFDE9, 0, sub_00000001436EBDC0(&text), -1, nullptr, 0, nullptr, nullptr);
        sub_00000001436EB790(&text);
        return pLocal5;
    }
    void* pLocal6 = (void*)(long long)(!size ? length : length - 1);
    sub_00000001436EB790(&text);
    return pLocal6;
}
