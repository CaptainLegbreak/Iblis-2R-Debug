// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AF885F0[];   // 0x000000014AF885F0
extern char g_000000014AF88600[];   // 0x000000014AF88600
extern char g_000000014AF88610[];   // 0x000000014AF88610
extern char g_000000014AF88620[];   // 0x000000014AF88620
extern char g_000000014AF88630[];   // 0x000000014AF88630
extern char g_000000014AF88640[];   // 0x000000014AF88640
extern char g_000000014AF88650[];   // 0x000000014AF88650
extern char g_000000014AF88660[];   // 0x000000014AF88660
void* sub_0000000141A6E7C0(void*, void*);   // 0x0000000141A6E7C0
void* sub_0000000141AB66E0(void*, void*);   // 0x0000000141AB66E0
void* sub_0000000141AB6770(void*, void*);   // 0x0000000141AB6770
void* sub_0000000141F47740(void*, void*);   // 0x0000000141F47740
void* sub_0000000141F47780(void*, void*);   // 0x0000000141F47780
void* sub_0000000141F477C0(void*, void*);   // 0x0000000141F477C0
void* sub_0000000141F47800(void*, void*);   // 0x0000000141F47800

// 0x00000001402DDA60
void* sub_00000001402DDA60()
{
    sub_0000000141AB6770(g_000000014AF885F0, (void*)"transform");
    sub_0000000141F477C0(g_000000014AF88600, (void*)"Transforms the input position <c>a</c> by the track transforms at cursor <c>b</c> along the track. The optional argument <c>c</c> is a track index if the animtrack has multiple tracks.");
    sub_0000000141AB6770(g_000000014AF88610, (void*)"translate");
    sub_0000000141F47800(g_000000014AF88620, (void*)"Translates the input position <c>a</c> by the track translations at cursor <c>b</c> along the track. The optional argument <c>c</c> is a track index if the animtrack has multiple tracks.");
    sub_0000000141AB66E0(g_000000014AF88630, (void*)"rotate");
    sub_0000000141F47780(g_000000014AF88640, (void*)"Rotates the input position <c>a</c> by the track rotations at cursor <c>b</c> along the track. The optional argument <c>c</c> is a track index if the animtrack has multiple tracks.");
    sub_0000000141A6E7C0(g_000000014AF88650, (void*)"scale");
    return sub_0000000141F47740(g_000000014AF88660, (void*)"Scales the input position <c>a</c> by the track scale at cursor <c>b</c> along the track. The optional argument <c>c</c> is a track index if the animtrack has multiple tracks.");
}
