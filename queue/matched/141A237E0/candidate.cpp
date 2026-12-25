// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A237E0;
struct Object_141A237E0
{
    char _unk0x00[0x28];
    void** p28;                             // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
};

void* sub_0000000141A35650(void*, int);   // 0x0000000141A35650
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A237E0
void sub_0000000141A237E0(Object_141A237E0* pArg1)
{
    int nLocal1 = pArg1->n30 + pArg1->n34;
    void** pLocal2 = pArg1->p28;
    void** pLocal3 = &pLocal2[nLocal1];
    while (pLocal2 != pLocal3)
    {
        void* pLocal4 = *pLocal2;
        ++pLocal2;
        void* pLocal5 = pLocal4;
        (void)(pLocal5 || (_wassert((wchar_t const*)L"pCP", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x731), 0));
        void* pLocal6 = pLocal5;
        void* pLocal7;
        if (pLocal6)
            pLocal7 = sub_0000000141A35650(pLocal6, 1);
        else
            pLocal7 = nullptr;
    }
    void** pLocal8 = pArg1->p28;
    sub_00000001437D56D0(pLocal8);
}
