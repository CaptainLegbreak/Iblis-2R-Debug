// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B7AF1F0[];   // 0x000000014B7AF1F0
extern int g_000000014B7AF1F4;   // 0x000000014B7AF1F4
extern char g_000000014B7FF238[];   // 0x000000014B7FF238
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
bool sub_0000000143E94CC0(void*);   // 0x0000000143E94CC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E94060
int sub_0000000143E94060()
{
    if (sub_0000000143E94CC0(g_000000014B7AF1F0))
    {
        void* pLocal1;
        sub_0000000140A26B90(&pLocal1, g_000000014B7FF238);
        int nLocal2 = g_000000014B7AF1F4;
        sub_0000000140A26BD0(&pLocal1);
        return nLocal2;
    }
    return 0;
}
