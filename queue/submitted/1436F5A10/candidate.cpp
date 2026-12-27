// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct tagTRACKMOUSEEVENT;
struct tagPOINT;
struct tagPOINT
{
    int x;                                  // 0x00
    int y;                                  // 0x04
};
struct tagTRACKMOUSEEVENT
{
    int cbSize;                             // 0x00
    int dwFlags;                            // 0x04
    void* hwndTrack;                        // 0x08
    void* _unk0x10[1];
};

extern int g_0000000149AE62F8;   // 0x0000000149AE62F8
extern unsigned char g_000000014B085C21;   // 0x000000014B085C21
extern int g_000000014B085C50;   // 0x000000014B085C50
extern int g_000000014B085C54;   // 0x000000014B085C54
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
int sub_00000001436F2860(void*);   // 0x00000001436F2860
void sub_00000001436F2D40(void*);   // 0x00000001436F2D40
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
void SErrDisplayAppFatal(void*, int, void*, ...);   // 0x00000001437D67D0
// iblis: differs its verified types are not declared in this unit
extern "C" __declspec(dllimport) void GetPhysicalCursorPos(void*);
extern "C" __declspec(dllimport) void TrackMouseEvent(void*);

// 0x00000001436F5A10
int OnMouseMove(void* window, void* pArg2)
{
    if (!g_000000014B085C21)
    {
        tagTRACKMOUSEEVENT tme = {};
        tme.cbSize = 24;
        tme.hwndTrack = window;
        tme.dwFlags = 2;
        TrackMouseEvent(&tme);
        g_000000014B085C21 = 1;
        sub_00000001436F0FF0(sub_00000001436FE890(window), 16, nullptr, nullptr, nullptr, nullptr);
    }
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    tagPOINT pt;
    switch (g_0000000149AE62F8)
    {
    case 1:
        GetPhysicalCursorPos(&pt);
        if (pt.x == g_000000014B085C50 && pt.y == g_000000014B085C54)
            break;
        pLocal4 = (void*)(long long)(pt.y - g_000000014B085C54);
        pLocal3 = (void*)(long long)(pt.x - g_000000014B085C50);
        pLocal2 = sub_00000001436FE890(window);
        sub_00000001436F0FF0(pLocal2, 13, nullptr, pLocal3, pLocal4, nullptr);
        sub_00000001436F2D40(window);
        break;
    case 0:
        sub_00000001436F2860(window);
        break;
    case 2:
        break;
    default:
        SErrDisplayAppFatal((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp", 0xB50, (void*)"Invalid case: %s=%u", "s_mouseMode", g_0000000149AE62F8);
    }
    return 1;
}
