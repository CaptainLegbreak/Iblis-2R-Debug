// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F5A10;
struct Object_1436F5A10_1;
struct Object_1436F5A10_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1436F5A10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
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
void sub_00000001437D67D0(void*, int, void*, ...);   // 0x00000001437D67D0
// iblis: differs its verified types are not declared in this unit
extern "C" __declspec(dllimport) void GetPhysicalCursorPos(void*);
extern "C" __declspec(dllimport) void TrackMouseEvent(void*);

// 0x00000001436F5A10
int sub_00000001436F5A10(void* pArg1, void* pArg2)
{
    if (!g_000000014B085C21)
    {
        Object_1436F5A10 tLocal1 = {};
        tLocal1.n00 = 24;
        tLocal1.p08 = pArg1;
        tLocal1.n04 = 2;
        TrackMouseEvent(&tLocal1);
        g_000000014B085C21 = 1;
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 16, nullptr, nullptr, nullptr, nullptr);
    }
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    Object_1436F5A10_1 tLocal5;
    switch (g_0000000149AE62F8)
    {
    case 1:
        GetPhysicalCursorPos(&tLocal5);
        if (tLocal5.n00 == g_000000014B085C50 && tLocal5.n04 == g_000000014B085C54)
            break;
        pLocal4 = (void*)(long long)(tLocal5.n04 - g_000000014B085C54);
        pLocal3 = (void*)(long long)(tLocal5.n00 - g_000000014B085C50);
        pLocal2 = sub_00000001436FE890(pArg1);
        sub_00000001436F0FF0(pLocal2, 13, nullptr, pLocal3, pLocal4, nullptr);
        sub_00000001436F2D40(pArg1);
        break;
    case 0:
        sub_00000001436F2860(pArg1);
        break;
    case 2:
        break;
    default:
        sub_00000001437D67D0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp", 0xB50, (void*)"Invalid case: %s=%u", "s_mouseMode", g_0000000149AE62F8);
    }
    return 1;
}
