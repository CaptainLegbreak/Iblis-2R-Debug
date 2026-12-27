// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE820;
struct Object_1437AE820
{
    char _unk0x00[0x650];
    unsigned char n650;                     // 0x650
    unsigned char n651;                     // 0x651
};

int sub_00000001437AE5B0(void*, void*);   // 0x00000001437AE5B0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001437AE820(Object_1437AE820*);   // 0x00000001437AE820
int bcInternalResult(int);   // 0x00000001437C57A0

// 0x00000001437AE260
int sub_00000001437AE260(Object_1437AE820** watcher_, void* timeout)
{
    Object_1437AE820* watcher = *watcher_;
    if (!watcher)
    {
        int nLocal2 = bcInternalResult(2);
        return nLocal2;
    }
    watcher->n651 = 1;
    int result = sub_00000001437AE5B0(watcher, timeout);
    watcher->n651 = 0;
    if (watcher->n650)
        sub_00000001437AE820(watcher);
    return result;
}
