// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A24650;
struct Object_141A24650_1;
struct Object_141A24650_1
{
    virtual void* Slot0(int);
};
struct Object_141A24650
{
    char _unk0x00[0x30];
    Object_141A24650_1** p30;               // 0x30
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000141A24650
void sub_0000000141A24650(Object_141A24650* pArg1)
{
    if (pArg1->n3C <= 0)
    {
        Object_141A24650_1** pLocal1 = pArg1->p30;
        sub_00000001437D56D0(pLocal1);
        return;
    }
    Object_141A24650_1** pLocal2 = pArg1->p30;
    Object_141A24650_1** pLocal3 = &pArg1->p30[pArg1->n3C];
    while (pLocal2 != pLocal3)
    {
        Object_141A24650_1* pLocal4 = *pLocal2;
        ++pLocal2;
        Object_141A24650_1* pLocal5 = pLocal4;
        (void)(pLocal5 || (_wassert((wchar_t const*)"p", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\webm\\mkvparser\\mkvparser.cc", 0x1A9F), 0));
        Object_141A24650_1* pLocal6 = pLocal5;
        void* pLocal7;
        if (pLocal6)
            pLocal7 = pLocal6->Slot0(1);
        else
            pLocal7 = nullptr;
    }
    Object_141A24650_1** pLocal8 = pArg1->p30;
    sub_00000001437D56D0(pLocal8);
}
