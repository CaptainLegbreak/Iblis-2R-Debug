// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct bcFileWatcherImpl;
struct bcFileWatcherImpl
{
    char _unk0x00[0x651];
    unsigned char n651;                     // 0x651
};

void sub_00000001437AE7A0(void*, unsigned char);   // 0x00000001437AE7A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437AE4E0
void bcStopFileWatcher(bcFileWatcherImpl** watcher_)
{
    bcFileWatcherImpl* watcher = *watcher_;
    if (!watcher)
        return;
    sub_00000001437AE7A0(watcher, !watcher->n651 ? true : false);
    *watcher_ = nullptr;
}
