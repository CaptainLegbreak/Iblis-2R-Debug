// 0x00000001436FCEB0  Source/Storm/Os/src/W32/Input.cpp
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void _Init_thread_header(int* pGuard);
extern "C" void _Init_thread_footer(int* pGuard);
extern "C" int __cdecl atexit(void(__cdecl* pfnFunction)(void));

struct EmptyAlloc_1436FCEB0 { char unk0x00; };
struct Pair_1436FCEB0 { void* pFirst; void* pSecond; };

void* sub_00000001436FBC40(void* pArg1);   // 0x00000001436FBC40
Pair_1436FCEB0 sub_00000001436FBE50(void* pFirst, void* pSecond);   // 0x00000001436FBE50
// iblis: differs the result is used here as Pair_1436FCEB0
void* sub_00000001436FC100(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001436FC100
void sub_0000000145B6D100();   // 0x0000000145B6D100

extern char g_000000014B085CC0[];   // 0x000000014B085CC0
extern int g_000000014B085CD8;   // 0x000000014B085CD8
extern int g_000000014B085CE8;   // 0x000000014B085CE8

// 0x00000001436FCEB0
void* sub_00000001436FCEB0(void* pUnused)
{
    if (g_000000014B085CE8 > _Init_thread_epoch)
    {
        _Init_thread_header(&g_000000014B085CE8);
        if (g_000000014B085CE8 == -1)
        {
            EmptyAlloc_1436FCEB0 tAlloc;
            void* pAlloc = sub_00000001436FBC40(&tAlloc);
            void* pHCursor = nullptr;
            Pair_1436FCEB0 tPair1 = sub_00000001436FBE50(&pHCursor, &pHCursor + 1);
            sub_00000001436FC100(&g_000000014B085CC0, &tPair1, pAlloc);
            g_000000014B085CD8 = -1;
            atexit(sub_0000000145B6D100);
            _Init_thread_footer(&g_000000014B085CE8);
        }
    }
    return &g_000000014B085CC0;
}
