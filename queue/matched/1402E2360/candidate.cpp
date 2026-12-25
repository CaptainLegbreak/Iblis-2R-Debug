// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AF84BE0[];   // 0x000000014AF84BE0
extern char g_000000014AF84CA0[];   // 0x000000014AF84CA0
extern void* g_000000014AF8BD20;   // 0x000000014AF8BD20
extern char g_000000014AF8BD28[];   // 0x000000014AF8BD28
extern char g_000000014AF8BD38[];   // 0x000000014AF8BD38
extern void* g_000000014AF8BD48;   // 0x000000014AF8BD48
extern char g_000000014AF8BD50[];   // 0x000000014AF8BD50
extern char g_000000014AF8BD60[];   // 0x000000014AF8BD60
extern void* g_000000014AF8BD70;   // 0x000000014AF8BD70
extern char g_000000014AF8BD78[];   // 0x000000014AF8BD78
extern char g_000000014AF8BD88[];   // 0x000000014AF8BD88
void* sub_0000000141A6E800(void*, void*);   // 0x0000000141A6E800
void* sub_0000000141AB68F0(void*, void*);   // 0x0000000141AB68F0
void* sub_0000000141C4BF40(void*, void*);   // 0x0000000141C4BF40
void* sub_000000014229A250(void*, void*);   // 0x000000014229A250

// 0x00000001402E2360
void* sub_00000001402E2360()
{
    g_000000014AF8BD20 = g_000000014AF84BE0;
    sub_0000000141A6E800(g_000000014AF8BD28, (void*)"lodBias");
    sub_000000014229A250(g_000000014AF8BD38, (void*)"Returns the LOD bias of the current scene.");
    g_000000014AF8BD48 = g_000000014AF84CA0;
    sub_0000000141C4BF40(g_000000014AF8BD50, (void*)"lodDistanceMin");
    sub_0000000141AB68F0(g_000000014AF8BD60, (void*)"Returns the min LOD distance of the current scene.");
    g_000000014AF8BD70 = g_000000014AF84CA0;
    sub_0000000141C4BF40(g_000000014AF8BD78, (void*)"lodDistanceMax");
    return sub_0000000141AB68F0(g_000000014AF8BD88, (void*)"Returns the max LOD distance of the current scene.");
}
