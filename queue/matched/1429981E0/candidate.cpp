// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429C6580;
struct Object_1429981E0;
struct Object_1429981E0
{
    char _unk0x00[0x3048];
    unsigned char n3048;                // 0x3048
    char _unk0x3049[0x3];
    int n304C;                          // 0x304C
    void* p3050;                        // 0x3050
    unsigned char n3058;                // 0x3058
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_0000000142998460(void*, ...);   // 0x0000000142998460
void sub_000000014299B8E0(void*);   // 0x000000014299B8E0
bool sub_000000014299FD70(void*);   // 0x000000014299FD70
void* sub_00000001429C6580(Object_1429C6580*);   // 0x00000001429C6580
float sub_00000001429C6D40(void*);   // 0x00000001429C6D40
bool sub_00000001429C6F30(int*);   // 0x00000001429C6F30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" int fflush(void*);

// 0x00000001429981E0
void sub_00000001429981E0()
{
    Object_1429981E0* pLocal1 = (Object_1429981E0*)GImGui_00000001434F0E50;
    if (!pLocal1->n3048)
    {
        return;
    }
    sub_0000000142998460((void*)"\r\n");
    switch (pLocal1->n304C)
    {
    case 1:
        fflush(pLocal1->p3050);
        break;
    case 2:
        sub_000000014299FD70(pLocal1->p3050);
        break;
        break;
    case 4:
        if (!sub_00000001429C6F30((int*)(&pLocal1->n3058)))
        {
            sub_000000014299B8E0(sub_00000001429C6580((Object_1429C6580*)(&pLocal1->n3058)));
        }
        break;
    case 0:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x2572), 0);
    }
    pLocal1->n3048 = 0;
    pLocal1->n304C = 0;
    pLocal1->p3050 = 0;
    sub_00000001429C6D40(&pLocal1->n3058);
}
