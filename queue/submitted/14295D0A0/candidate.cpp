// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295D0A0;
struct Object_14295D0A0_1;
struct Object_14295D0A0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_14295D0A0
{
    char _unk0x00[0x1A0];
    Object_14295D0A0_1* p1A0;               // 0x1A0
};

float sub_000000014295D130(int);   // 0x000000014295D130
void sub_000000014295D200(int, float);   // 0x000000014295D200
void* sub_000000014298C340();   // 0x000000014298C340
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014295D0A0
void sub_000000014295D0A0(int nArg1, float fArg2)
{
    Object_14295D0A0* pLocal1 = (Object_14295D0A0*)sub_000000014298C340();
    Object_14295D0A0_1* pLocal2 = pLocal1->p1A0;
    (void)(pLocal2 || (_wassert((const wchar_t*)L"columns != 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1D84), 0));
    if (nArg1 < 0)
        nArg1 = pLocal2->n0C;
    sub_000000014295D200(nArg1 + 1, sub_000000014295D130(nArg1) + fArg2);
}
