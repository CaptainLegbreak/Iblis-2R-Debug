// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142998070;
struct Object_142998070
{
    char _unk0x00[0x3048];
    unsigned char n3048;                // 0x3048
    char _unk0x3049[0x7];
    void* p3050;                        // 0x3050
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A56C0(int, int);   // 0x00000001429A56C0
extern "C" void* __acrt_iob_func(unsigned int);

// 0x0000000142998070
void sub_0000000142998070(int nArg1)
{
    Object_142998070* pLocal1 = (Object_142998070*)GImGui_00000001434F0E50;
    if (pLocal1->n3048)
    {
        return;
    }
    sub_00000001429A56C0(1, nArg1);
    pLocal1->p3050 = __acrt_iob_func(1);
}
