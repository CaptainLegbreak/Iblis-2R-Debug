// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295CBA0;
struct Object_14295CBA0_1;
struct Object_14295CBA0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
};
struct Object_14295CBA0
{
    char _unk0x00[0x1A0];
    Object_14295CBA0_1* p1A0;               // 0x1A0
};

void sub_000000014295F5F0(void*, int, int);   // 0x000000014295F5F0
void sub_000000014295FCA0();   // 0x000000014295FCA0
void* sub_000000014298C300();   // 0x000000014298C300
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295CBA0
void sub_000000014295CBA0(int nArg1, void* pArg2, unsigned char nArg3)
{
    Object_14295CBA0* pLocal1 = (Object_14295CBA0*)sub_000000014298C300();
    (void)(nArg1 >= 1 || (_wassert((wchar_t const*)L"columns_count >= 1", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1E9C), 0));
    int nLocal2 = nArg3 ? 0 : 1;
    Object_14295CBA0_1* pLocal3 = pLocal1->p1A0;
    if (pLocal3 && pLocal3->n10 == nArg1 && pLocal3->n04 == nLocal2)
        return;
    if (pLocal3)
        sub_000000014295FCA0();
    if (nArg1 != 1)
        sub_000000014295F5F0(pArg2, nArg1, nLocal2);
}
