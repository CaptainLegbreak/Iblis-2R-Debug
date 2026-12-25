// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295D130;
struct Object_14295D130_1;
struct Object_14295D130_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x44];
    int n60;                                // 0x60
};
struct Object_14295D130
{
    char _unk0x00[0x1A0];
    Object_14295D130_1* p1A0;               // 0x1A0
};

float sub_000000014296F310(float, float, float);   // 0x000000014296F310
void* sub_000000014298B600(void*, int);   // 0x000000014298B600
void* sub_000000014298C340();   // 0x000000014298C340
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295D130
float sub_000000014295D130(int nArg1)
{
    Object_14295D130* pLocal1 = (Object_14295D130*)sub_000000014298C340();
    Object_14295D130_1* pLocal2 = pLocal1->p1A0;
    if (!pLocal2)
        return 0.0f;
    if (nArg1 < 0)
        nArg1 = pLocal2->n0C;
    (void)(nArg1 < pLocal2->n60 || (_wassert((wchar_t const*)L"column_index < columns->Columns.Size", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1D49), 0));
    void* pLocal3 = &pLocal2->n60;
    float fLocal4 = *(float*)sub_000000014298B600(pLocal3, nArg1);
    float fLocal5 = sub_000000014296F310(pLocal2->f14, pLocal2->f18, fLocal4);
    return fLocal5;
}
