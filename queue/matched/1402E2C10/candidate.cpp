// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AF84AA0[];   // 0x000000014AF84AA0
extern char g_000000014AF84BE0[];   // 0x000000014AF84BE0
extern char g_000000014AF84CA0[];   // 0x000000014AF84CA0
extern void* g_000000014AF8C400;   // 0x000000014AF8C400
extern char g_000000014AF8C408[];   // 0x000000014AF8C408
extern char g_000000014AF8C418[];   // 0x000000014AF8C418
extern void* g_000000014AF8C428;   // 0x000000014AF8C428
extern char g_000000014AF8C430[];   // 0x000000014AF8C430
extern char g_000000014AF8C440[];   // 0x000000014AF8C440
extern void* g_000000014AF8C450;   // 0x000000014AF8C450
extern char g_000000014AF8C458[];   // 0x000000014AF8C458
extern char g_000000014AF8C468[];   // 0x000000014AF8C468
extern void* g_000000014AF8C478;   // 0x000000014AF8C478
extern char g_000000014AF8C480[];   // 0x000000014AF8C480
extern char g_000000014AF8C490[];   // 0x000000014AF8C490
void* sub_0000000141A6E800(void*, void*);   // 0x0000000141A6E800
void* sub_0000000141AB66A0(void*, void*);   // 0x0000000141AB66A0
void* sub_0000000141C4BF40(void*, void*);   // 0x0000000141C4BF40
void* sub_00000001422822C0(void*, void*);   // 0x00000001422822C0
void* sub_000000014229DD80(void*, void*);   // 0x000000014229DD80
void* sub_00000001422A3350(void*, void*);   // 0x00000001422A3350

// 0x00000001402E2C10
void* sub_00000001402E2C10()
{
    g_000000014AF8C400 = g_000000014AF84AA0;
    sub_0000000141AB66A0(g_000000014AF8C408, (void*)"lod");
    sub_00000001422822C0(g_000000014AF8C418, (void*)"Returns the LOD level of the current simulation unit.");
    g_000000014AF8C428 = g_000000014AF84BE0;
    sub_0000000141A6E800(g_000000014AF8C430, (void*)"lodBias");
    sub_000000014229DD80(g_000000014AF8C440, (void*)"Returns the LOD bias of the current simulation unit.");
    g_000000014AF8C450 = g_000000014AF84CA0;
    sub_0000000141C4BF40(g_000000014AF8C458, (void*)"lodDistanceMin");
    sub_00000001422A3350(g_000000014AF8C468, (void*)"Returns the min LOD distance of the current simulation unit.\nTakes into account layer LOD config overrides.");
    g_000000014AF8C478 = g_000000014AF84CA0;
    sub_0000000141C4BF40(g_000000014AF8C480, (void*)"lodDistanceMax");
    return sub_00000001422A3350(g_000000014AF8C490, (void*)"Returns the max LOD distance of the current simulation unit.\nTakes into account layer LOD config overrides.");
}
