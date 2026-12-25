// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14370CB60;
struct Object_14370CB60_1;
struct Object_14370CB60_1
{
    char _unk0x00[0x100094];
    int n100094;                            // 0x100094
    char _unk0x100098[0x78];
    int n100110;                            // 0x100110
    char _unk0x100114[0x1E7C];
    unsigned char n101F90;                  // 0x101F90
};
struct Object_14370CB60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_000000014B0860C0[];   // 0x000000014B0860C0
bool sub_000000014370B3D0(void*, void*);   // 0x000000014370B3D0
void* sub_000000014370B420(void*);   // 0x000000014370B420
void* sub_000000014370B440(void*);   // 0x000000014370B440
void* sub_000000014370B630(void*, void*);   // 0x000000014370B630
void* sub_000000014370B670(void*, void*);   // 0x000000014370B670
void* sub_0000000143711700(void*, void*);   // 0x0000000143711700
int sub_0000000143B70CE0(int);   // 0x0000000143B70CE0

// 0x000000014370CB60
void sub_000000014370CB60(int nArg1)
{
    void* pLocal1 = g_000000014B0860C0;
    void* pLocal2;
    sub_000000014370B630(pLocal1, &pLocal2);
    void* pLocal3;
    sub_000000014370B670(pLocal1, &pLocal3);
    for (; sub_000000014370B3D0(&pLocal2, &pLocal3); sub_000000014370B440(&pLocal2))
    {
        Object_14370CB60* pLocal4 = (Object_14370CB60*)sub_000000014370B420(&pLocal2);
        Object_14370CB60_1* pLocal5 = (Object_14370CB60_1*)(&pLocal4->n08);
        if (pLocal5->n100110 == nArg1)
        {
            pLocal5->n101F90 = 0;
            sub_0000000143B70CE0(pLocal5->n100094);
            sub_0000000143711700(g_000000014B0860C0, &pLocal5->n100094);
            break;
        }
    }
}
