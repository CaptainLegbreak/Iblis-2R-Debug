// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef char (*Fn_145344BA0)(void*, void*);
struct Object_145344BA0;
struct Object_145344BA0_1;
struct Object_145344BA0_1
{
    Object_145344BA0* p00;                  // 0x00
    char _unk0x08[0x8];
    Fn_145344BA0 p10;                       // 0x10
    char _unk0x18[0x1C];
    int n34;                                // 0x34
};
struct Object_145344BA0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
};

extern char g_0000000149CF65F4[];   // 0x0000000149CF65F4
extern char g_0000000149CF6DB0[];   // 0x0000000149CF6DB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000145344BA0
void* sub_0000000145344BA0(Object_145344BA0_1* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = -1;
    int nLocal2 = 0;
    Object_145344BA0* pLocal3 = pArg1->p00;
    nArg3 &= 0x7FFFFFFF;
    int nLocal4 = (nArg3 ^ 0x4000000) % pArg1->n34;
    int nLocal5 = nLocal4;
    int nLocal6;
    do
    {
        nLocal6 = pLocal3[nLocal4].n00;
        if (nLocal6 == nArg3)
        {
            if (pArg1->p10(pArg2, pLocal3[nLocal4].p10))
                return &pLocal3[nLocal4];
        }
        else if (nLocal6 >= 0)
        {
        }
        else if (nLocal6 == 0x80000001)
            break;
        else if (nLocal1 < 0)
            nLocal1 = nLocal4;
        if (nLocal2 == 0)
            nLocal2 = nArg3 % (pArg1->n34 - 1) + 1;
        nLocal4 = (nLocal4 + nLocal2) % pArg1->n34;
    } while (nLocal4 != nLocal5);
    if (nLocal1 >= 0)
        nLocal4 = nLocal1;
    else if (nLocal6 != 0x80000001)
    {
        (void)(0 || (_wassert((wchar_t const*)g_0000000149CF65F4, (wchar_t const*)g_0000000149CF6DB0, 379), 0));
        return nullptr;
    }
    return &pLocal3[nLocal4];
}
