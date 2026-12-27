// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE820;
struct Object_1437AE820
{
    char _unk0x00[0x648];
    void* p648;                             // 0x648
};

void sub_00000001437AF480(void*, void*);   // 0x00000001437AF480

// 0x00000001437AE820
void sub_00000001437AE820(Object_1437AE820* watcher)
{
    void* pLocal1 = watcher->p648;
    sub_00000001437AF480(pLocal1, watcher);
}
