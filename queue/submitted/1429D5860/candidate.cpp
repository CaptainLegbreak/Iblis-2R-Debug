// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429F27F0;
struct Object_1429F28C0;
struct Object_1429D5860;
struct Object_1429D5860
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    int n18;                            // 0x18
};

void sub_00000001429F27F0(Object_1429F27F0*, int, void*);   // 0x00000001429F27F0
void sub_00000001429F28C0(Object_1429F28C0*, int, void*);   // 0x00000001429F28C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D5860
void sub_00000001429D5860(Object_1429D5860* pArg1, int nArg2)
{
    pArg1->n00 == pArg1->n18 || (_wassert(L"IndexAdvanceX.Size == IndexLookup.Size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0xAC5), 0);
    if (nArg2 <= pArg1->n18)
    {
        return;
    }
    void* pLocal1 = pArg1;
    float fLocal2 = -1.0f;
    sub_00000001429F28C0((Object_1429F28C0*)pLocal1, nArg2, &fLocal2);
    void* pLocal3 = &pArg1->n18;
    unsigned short nLocal4 = 0xFFFF;
    sub_00000001429F27F0((Object_1429F27F0*)pLocal3, nArg2, &nLocal4);
}
