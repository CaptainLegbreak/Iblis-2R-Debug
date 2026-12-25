// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B09E360[];   // 0x000000014B09E360
extern void* g_000000014B09E3D0;   // 0x000000014B09E3D0
int sub_00000001437E7DB0(void*);   // 0x00000001437E7DB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001437E8390(void*);   // 0x00000001437E8390
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001437E7D50
int sub_00000001437E7D50()
{
    int nLocal1 = 0;
    if (sub_00000001437E7DB0(g_000000014B09E360))
    {
        nLocal1 = g_000000014B09E3D0 ? 1 : 0;
        sub_00000001437E8390(g_000000014B09E360);
    }
    return nLocal1;
}
