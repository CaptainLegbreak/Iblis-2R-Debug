// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct bcFileWatcherImpl;
struct bcFileWatcherImpl
{
    char _unk0x00[0x650];
    unsigned char n650;                     // 0x650
    char _unk0x651[0x7];
    void* handle;                           // 0x658
    void* iocp;                             // 0x660
};

void sub_00000001437AE820(void*);   // 0x00000001437AE820
// iblis: differs this caller does not show the class behind the pointer
extern "C" __declspec(dllimport) void CloseHandle(void*);

// 0x00000001437AE7A0
void sub_00000001437AE7A0(bcFileWatcherImpl* watcher, unsigned char reclaim)
{
    if (watcher->handle != (void*)-1)
        CloseHandle(watcher->handle);
    if (watcher->iocp)
        CloseHandle(watcher->iocp);
    watcher->n650 = 1;
    if (reclaim)
        sub_00000001437AE820(watcher);
}
