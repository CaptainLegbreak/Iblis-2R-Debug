// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct bcFileWatcherImpl;
struct Object_1437AE5B0_1;
struct Object_1437AE5B0_1
{
    void* _unk0x00[4];
};
struct bcFileWatcherImpl
{
    char _unk0x00[0x618];
    unsigned char n618;                     // 0x618
    char _unk0x619[0x37];
    unsigned char n650;                     // 0x650
    char _unk0x651[0x7];
    void* handle;                           // 0x658
    void* iocp;                             // 0x660
    Object_1437AE5B0_1 overlapped;          // 0x668
    char _unk0x688[0x8];
    unsigned char an690[1];                 // 0x690
};

extern long long g_000000014826FE00;   // 0x000000014826FE00
extern int g_000000014826FEB8;   // 0x000000014826FEB8
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_0000000140396220(void*);   // 0x0000000140396220
int bcWin32Result(int);   // 0x00000001432C7A90
void sub_00000001437AEBD0(void*, void*);   // 0x00000001437AEBD0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) void GetQueuedCompletionStatus(void*, void*, void*, void*, int);
extern "C" __declspec(dllimport) int ReadDirectoryChangesW(void*, void*, int, int, int, void*, void*, void*);

// 0x00000001437AE5B0
int sub_00000001437AE5B0(bcFileWatcherImpl* watcher, void* pArg2)
{
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\file_watch.win32.h"
    D2_ASSERT_TEXT(sub_0000000140388CF0((long long)pArg2, g_000000014826FE00), "timeout >= bcDuration_Zero");
    long long ms = (long long)sub_0000000140396220(pArg2);
    unsigned int dwMs = (unsigned int)ms;
    if ((unsigned long long)dwMs != ms)
        dwMs = 0xFFFFFFFF;
    void* key;
    void* overlapped;
    int bytes;
    GetQueuedCompletionStatus(watcher->iocp, &bytes, &key, &overlapped, dwMs);
    if (overlapped)
    {
        sub_00000001437AEBD0(watcher, &watcher->an690[0]);
        Object_1437AE5B0_1 tLocal6 = {};
        watcher->overlapped = tLocal6;
        if (!watcher->n650)
        {
            void* pLocal7 = &watcher->overlapped;
            if (!ReadDirectoryChangesW(watcher->handle, watcher->an690, 0x1000, watcher->n618 ? 1 : 0, 27, nullptr, pLocal7, nullptr))
            {
                int nLocal8 = bcWin32Result(GetLastError());
                return nLocal8;
            }
        }
    }
    return g_000000014826FEB8;
}
