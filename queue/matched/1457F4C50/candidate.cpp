// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F4C50;
struct Object_1457F4C50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern void* g_00000001494ACF10;   // 0x00000001494ACF10
extern void* g_00000001494AD980;   // 0x00000001494AD980
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0

// 0x00000001457F4C50
void* sub_00000001457F4C50(Object_1457F4C50* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403BD1A0(sub_00000001403BD1A0(&pArg1->n10, g_00000001494ACF10), (void*)"--");
    void* pLocal2 = g_00000001494AD980;
    void* pLocal3 = sub_00000001403BD1A0(pLocal1, pLocal2);
    void* pLocal4 = g_00000001494ACF10;
    void* pLocal5 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal3, pLocal4), (void*)"Content-Transfer-Encoding: binary");
    void* pLocal6 = g_00000001494ACF10;
    void* pLocal7 = sub_00000001403BD140(sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal5, pLocal6), (void*)"Content-Type: "), pArg3);
    void* pLocal8 = g_00000001494ACF10;
    void* pLocal9 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal7, pLocal8), (void*)"Content-Length: ");
    void* pLocal10 = sub_0000000140C5DEA0(pLocal9, pArg2);
    void* pLocal11 = g_00000001494ACF10;
    void* pLocal12 = sub_00000001403BD1A0(pLocal10, pLocal11);
    void* pLocal13 = g_00000001494ACF10;
    return sub_00000001403BD1A0(pLocal12, pLocal13);
}
