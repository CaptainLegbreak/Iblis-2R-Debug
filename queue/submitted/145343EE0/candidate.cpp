// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145343EE0;
struct Object_145343EE0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

extern char g_0000000149CF74A0[];   // 0x0000000149CF74A0
extern char g_0000000149CF7598[];   // 0x0000000149CF7598
extern char g_0000000149CF75C0[];   // 0x0000000149CF75C0
extern char g_0000000149CF76B8[];   // 0x0000000149CF76B8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000145343FF0(void*, void*);   // 0x0000000145343FF0
void* sub_0000000145344090(void*, void*);   // 0x0000000145344090

// 0x0000000145343EE0
int sub_0000000145343EE0(Object_145343EE0* pArg1)
{
    int nLocal1 = -1;
    (void)(pArg1 || (_wassert((wchar_t const*)g_0000000149CF7598, (wchar_t const*)g_0000000149CF74A0, 763), 0));
    if (pArg1->n30 != 0)
    {
        void* pLocal2;
        while (pLocal2 = sub_0000000145343FF0(pArg1, &nLocal1))
        {
            sub_0000000145344090(pArg1, pLocal2);
        }
    }
    if (pArg1->n30 != 0)
    {
        _wassert((wchar_t const*)g_0000000149CF76B8, (wchar_t const*)g_0000000149CF75C0, 769);
        return 0;
    }
}
