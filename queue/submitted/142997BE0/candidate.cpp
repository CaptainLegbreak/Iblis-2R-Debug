// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298B6D0;
struct Object_142997BE0;
struct Object_142997BE0_1;
struct Object_142997BE0_2;
struct Object_142997BE0_3;
struct Object_142997BE0_4;
struct Object_142997BE0_5;
struct Object_142997BE0
{
    char _unk0x00[0x1BD8];
    int n1BD8;                          // 0x1BD8
    char _unk0x1BDC[0xC];
    int n1BE8;                          // 0x1BE8
    char _unk0x1BEC[0xC];
    void* p1BF8;                        // 0x1BF8
};
struct Object_142997BE0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_142997BE0_2
{
    int n00;                            // 0x00
};
struct Object_142997BE0_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_142997BE0_4
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_142997BE0_5
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B6D0(Object_14298B6D0*, int);   // 0x000000014298B6D0
void sub_00000001429A5D70(int, unsigned char);   // 0x00000001429A5D70

// 0x0000000142997BE0
void sub_0000000142997BE0()
{
    Object_142997BE0* pLocal1 = (Object_142997BE0*)GImGui_00000001434F0E50;
    int nLocal2 = pLocal1->n1BE8 - 1;
    void* pLocal3;
    Object_142997BE0_2* pLocal5;
    void* pLocal4;
    if (nLocal2 < 0 || nLocal2 >= pLocal1->n1BD8 || (pLocal3 = &pLocal1->n1BE8, pLocal4 = &pLocal1->n1BD8, pLocal5 = (Object_142997BE0_2*)sub_000000014298B6D0((Object_14298B6D0*)pLocal4, nLocal2), ((Object_142997BE0_1*)sub_000000014298B6D0((Object_14298B6D0*)pLocal3, nLocal2))->n00 != pLocal5->n00))
    {
        return;
    }
    while (nLocal2 > 0)
    {
        void* pLocal6 = &pLocal1->n1BD8;
        Object_142997BE0_3* pLocal7 = (Object_142997BE0_3*)((Object_142997BE0_1*)sub_000000014298B6D0((Object_14298B6D0*)pLocal6, nLocal2))->p08;
        void* pLocal8 = &pLocal1->n1BD8;
        Object_142997BE0_4* pLocal9 = (Object_142997BE0_4*)((Object_142997BE0_1*)sub_000000014298B6D0((Object_14298B6D0*)pLocal8, nLocal2 - 1))->p08;
        unsigned char nLocal10 = 0;
        if (pLocal7 && pLocal7->n0C & 0x10000000 && (!pLocal9 || !(pLocal9->n0C & 0x8000000)))
        {
            nLocal10 = 1;
        }
        if (!nLocal10)
        {
            break;
        }
        --nLocal2;
    }
    sub_00000001429A5D70(nLocal2, 1);
    Object_142997BE0_5* pLocal11 = (Object_142997BE0_5*)pLocal1->p1BF8;
    if (pLocal11)
    {
        pLocal11->n150 = 1;
    }
}
