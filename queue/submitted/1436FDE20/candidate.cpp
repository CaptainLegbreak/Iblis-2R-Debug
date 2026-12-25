// The code of 0x00000001436FD040 with other addresses and constants; the names are placeholders.
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void _Init_thread_header(int* pGuard);
extern "C" void _Init_thread_footer(int* pGuard);
extern "C" int __cdecl atexit(void(__cdecl* pfnFunction)(void));
struct HINSTANCE__;
struct HICON__;
extern "C" __declspec(dllimport) HICON__* __stdcall LoadCursorW(HINSTANCE__* hInstance, const wchar_t* lpCursorName);

struct EmptyAlloc_1436FDE20 { char unk0x00; };
struct Pair_1436FDE20 { void* pFirst; void* pSecond; };

void* sub_00000001436FBC40(void* pArg1);   // 0x00000001436FBC40
Pair_1436FDE20 sub_00000001436FBE50(void* pFirst, void* pSecond);   // 0x00000001436FBE50
// iblis: differs the result is used here as Pair_1436FDE20
void* sub_00000001436FC100(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001436FC100
void sub_0000000145B6D120();   // 0x0000000145B6D1E0

extern char g_000000014B085E10[];   // 0x000000014B085E10
extern int g_000000014B085E28;   // 0x000000014B085E28
extern int g_000000014B085E38;   // 0x000000014B085E38

// 0x00000001436FDE20
void* sub_00000001436FDE20(void* pUnused)
{
    if (g_000000014B085E38 > _Init_thread_epoch)
    {
        _Init_thread_header(&g_000000014B085E38);
        if (g_000000014B085E38 == -1)
        {
            EmptyAlloc_1436FDE20 tAlloc;
            void* pAlloc = sub_00000001436FBC40(&tAlloc);
            HICON__* pHCursor = LoadCursorW(nullptr, (const wchar_t*)(unsigned long long)0x7F82);
            Pair_1436FDE20 tPair1 = sub_00000001436FBE50(&pHCursor, &pHCursor + 1);
            sub_00000001436FC100(&g_000000014B085E10, &tPair1, pAlloc);
            g_000000014B085E28 = -1;
            atexit(sub_0000000145B6D120);
            _Init_thread_footer(&g_000000014B085E38);
        }
    }
    return &g_000000014B085E10;
}
