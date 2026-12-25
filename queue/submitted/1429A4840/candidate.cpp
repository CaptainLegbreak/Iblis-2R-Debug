// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A4840;
struct Object_1429A4840_1;
struct Object_1429A4840
{
    char _unk0x00[0x1A80];
    void* p1A80;                        // 0x1A80
};
struct Object_1429A4840_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298DCB0(void*, void*);   // 0x000000014298DCB0

// 0x00000001429A4840
void sub_00000001429A4840(int nArg1)
{
    Object_1429A4840* pLocal1 = (Object_1429A4840*)GImGui_00000001434F0E50;
    Object_1429A4840_1* pLocal2 = (Object_1429A4840_1*)pLocal1->p1A80;
    void* pLocal3 = &pLocal2->nC0;
    sub_000000014298DCB0(pLocal3, &nArg1);
}
