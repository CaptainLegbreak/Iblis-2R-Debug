// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Element_14298B660;
struct Object_1429C3560;
struct Object_1429C4830;
struct Object_1429CCB70;
struct Object_1429C4C00;
struct Object_1429C4C00_1;
struct Object_1429C4C00_2;
struct Object_1429C4C00_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1429C4C00
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    char _unk0x20[0x8];
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    char _unk0x30[0x24];
    float f54;                          // 0x54
    float f58;                          // 0x58
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    char _unk0x64[0x18];
    unsigned char n7C;                  // 0x7C
    unsigned char n7D;                  // 0x7D
    unsigned char n7E;                  // 0x7E
    unsigned char n7F;                  // 0x7F
    unsigned char n80;                  // 0x80
    char _unk0x81[0x2];
    unsigned char n83;                  // 0x83
    unsigned char n84;                  // 0x84
    unsigned char n85;                  // 0x85
    char _unk0x86[0x8];
    short n8E;                          // 0x8E
    char _unk0x90[0xC];
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    char _unk0xA4[0xA0];
    int n144;                           // 0x144
    char _unk0x148[0x40];
    int n188;                           // 0x188
    char _unk0x18C[0xFC];
    unsigned char n288;                 // 0x288
    char _unk0x289[0xF];
    int n298;                           // 0x298
    char _unk0x29C[0x14];
    void* p2B0;                         // 0x2B0
    char _unk0x2B8[0xE0];
    void* p398;                         // 0x398
    void* p3A0;                         // 0x3A0
    char _unk0x3A8[0x10];
    Object_1429C4C00_1* p3B8;           // 0x3B8
    int a3C0[2];
    Object_1429C4C00_2 a3C8[2];
    unsigned char n3E8;                 // 0x3E8
};
struct Object_1429C4C00_1
{
    void* p00;                          // 0x00
};

struct ImVector_14298B660
{
    Element_14298B660& operator[](int);   // 0x000000014298B660
    void* _unk0x00[1];
};
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
float sub_000000014294E460(void*, ...);   // 0x000000014294E460
float sub_000000014294E920(void*, ...);   // 0x000000014294E920
bool sub_00000001429595A0(void*, void*, ...);   // 0x00000001429595A0
void sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142999650(int);   // 0x0000000142999650
void* sub_0000000142999F00();   // 0x0000000142999F00
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
bool sub_00000001429C3560(Object_1429C3560*);   // 0x00000001429C3560
void sub_00000001429C3600(void*);   // 0x00000001429C3600
void sub_00000001429C3C00(void*, void*, void*);   // 0x00000001429C3C00
void sub_00000001429C4830(Object_1429C4830*, void*);   // 0x00000001429C4830
void sub_00000001429C5810(int*, void*);   // 0x00000001429C5810
void sub_00000001429CCB70(Object_1429CCB70*, void*, void*, int, float, int, float);   // 0x00000001429CCB70

// 0x00000001429C4C00
void sub_00000001429C4C00(Object_1429C4C00* pArg1, void* pArg2)
{
    if (!pArg1)
    {
        sub_000000014294E920((void*)"%s: NULL", pArg2);
        return;
    }
    unsigned char nLocal1 = (unsigned char)sub_00000001429595A0(pArg2, (void*)"%s '%s', %d @ 0x%p", pArg2, pArg1->p00, pArg1->n7E || pArg1->n7F, pArg1);
    if (sub_0000000142999650(0) && pArg1->n7F)
    {
        void* pLocal2 = sub_0000000142999F00();
        void* pLocal4;
        void* pLocal3 = sub_000000014299F9C0(&pLocal4, &pArg1->f10, &pArg1->f18);
        sub_00000001429CCB70((Object_1429CCB70*)pLocal2, &pArg1->f10, pLocal3, -0xFF0001, 0.0f, 15, 1.0f);
    }
    if (!nLocal1)
    {
        return;
    }
    if (!pArg1->n7F)
    {
        sub_000000014294E460((void*)"Note: window is not currently visible.");
    }
    if (pArg1->n3E8)
    {
        sub_000000014294E460((void*)"Note: some memory buffers have been compacted/freed.");
    }
    int nLocal5 = pArg1->n0C;
    sub_00000001429C3C00(pArg1, pArg1->p2B0, (void*)"DrawList");
    sub_000000014294E920((void*)"Pos: (%.1f,%.1f), Size: (%.1f,%.1f), ContentSize (%.1f,%.1f)", (double)pArg1->f10, (double)pArg1->f14, (double)pArg1->f18, (double)pArg1->f1C, (double)pArg1->f28, (double)pArg1->f2C);
    sub_000000014294E920((void*)"Flags: 0x%08X (%s%s%s%s%s%s%s%s%s..)", nLocal5, nLocal5 & 0x1000000 ? (void*)"Child " : (void*)gszEmptyAssertText, nLocal5 & 0x2000000 ? (void*)"Tooltip " : (void*)gszEmptyAssertText, nLocal5 & 0x4000000 ? (void*)"Popup " : (void*)gszEmptyAssertText, nLocal5 & 0x8000000 ? (void*)"Modal " : (void*)gszEmptyAssertText, nLocal5 & 0x10000000 ? (void*)"ChildMenu " : (void*)gszEmptyAssertText, nLocal5 & 256 ? (void*)"NoSavedSettings " : (void*)gszEmptyAssertText, nLocal5 & 512 ? (void*)"NoMouseInputs" : (void*)gszEmptyAssertText, nLocal5 & 0x40000 ? (void*)"NoNavInputs" : (void*)gszEmptyAssertText, nLocal5 & 64 ? (void*)"AlwaysAutoResize" : (void*)gszEmptyAssertText);
    sub_000000014294E920((void*)"Scroll: (%.2f/%.2f,%.2f/%.2f) Scrollbar:%s%s", (double)pArg1->f54, (double)pArg1->f5C, (double)pArg1->f58, (double)pArg1->f60, pArg1->n7C ? (void*)"X" : (void*)gszEmptyAssertText, pArg1->n7D ? (void*)"Y" : (void*)gszEmptyAssertText);
    sub_000000014294E920((void*)"Active: %d/%d, WriteAccessed: %d, BeginOrderWithinContext: %d", pArg1->n7E, pArg1->n7F, pArg1->n80, !pArg1->n7E && !pArg1->n7F ? -1 : pArg1->n8E);
    sub_000000014294E920((void*)"Appearing: %d, Hidden: %d (CanSkip %d Cannot %d), SkipItems: %d", pArg1->n84, (unsigned char)pArg1->n85, pArg1->n9C, pArg1->nA0, pArg1->n83);
    sub_000000014294E920((void*)"NavLastIds: 0x%08X,0x%08X, NavLayerActiveMask: %X", pArg1->a3C0[0], pArg1->a3C0[1], pArg1->n144);
    sub_000000014294E920((void*)"NavLastChildNavWindow: %s", pArg1->p3B8 ? (void*)pArg1->p3B8->p00 : (void*)"NULL");
    if (!sub_00000001429C3560((Object_1429C3560*)(&pArg1->a3C8[0])))
    {
        sub_000000014294E920((void*)"NavRectRel[0]: (%.1f,%.1f)(%.1f,%.1f)", (double)pArg1->a3C8[0].f00, (double)pArg1->a3C8[0].f04, (double)pArg1->a3C8[0].f08, (double)pArg1->a3C8[0].f0C);
    }
    else
    {
        sub_000000014294E920((void*)"NavRectRel[0]: <None>");
    }
    if (pArg1->p3A0 != pArg1)
    {
        sub_00000001429C4C00((Object_1429C4C00*)pArg1->p3A0, (void*)"RootWindow");
    }
    if (pArg1->p398)
    {
        sub_00000001429C4C00((Object_1429C4C00*)pArg1->p398, (void*)"ParentWindow");
    }
    if (pArg1->n188 > 0)
    {
        sub_00000001429C5810(&pArg1->n188, (void*)"ChildWindows");
    }
    if (pArg1->n298 > 0 && sub_00000001429595A0((void*)"Columns", (void*)"Columns sets (%d)", pArg1->n298))
    {
        int nLocal6 = 0;
        for (; nLocal6 < pArg1->n298; ++nLocal6)
        {
            void* pLocal7 = &pArg1->n298;
            sub_00000001429C3600(&((ImVector_14298B660*)pLocal7)->operator[](nLocal6));
        }
        sub_0000000142959A60();
    }
    sub_00000001429C4830((Object_1429C4830*)(&pArg1->n288), (void*)"Storage");
    sub_0000000142959A60();
}
