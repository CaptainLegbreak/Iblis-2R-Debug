// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143718450;

extern char g_0000000149AE93F0[];   // 0x0000000149AE93F0
extern char g_0000000149AE9490[];   // 0x0000000149AE9490
void* sub_0000000143718450(Object_143718450*);   // 0x0000000143718450
void sub_0000000143718AE0(void*, void*, void*);   // 0x0000000143718AE0
void* sub_0000000143718B60(void*, void*, void*);   // 0x0000000143718B60
void sub_0000000143718C90(void*, void*, int, int);   // 0x0000000143718C90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143719640
void* sub_0000000143719640(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_143718450* pLocal3 = nullptr;
    if (pArg2)
    {
        sub_0000000143718AE0(pArg2, &nLocal1, &nLocal2);
        if (nLocal1 < 27)
            pLocal3 = (Object_143718450*)sub_0000000143718B60(pArg1, &nLocal1, &nLocal2);
    }
    if (pLocal3)
    {
        (void)(sub_0000000143718450(pLocal3) >= pArg2 || (_wassert((wchar_t const*)g_0000000149AE9490, (wchar_t const*)g_0000000149AE93F0, 776), 0));
        sub_0000000143718C90(pArg1, pLocal3, nLocal1, nLocal2);
    }
    return pLocal3;
}
