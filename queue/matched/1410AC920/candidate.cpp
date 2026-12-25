// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410AC920;
struct Object_1410AC920_1;
struct Object_1410AC920_2;
struct Object_1410AC920_3;
struct Object_1410AC920_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x40];
    void* p60;                              // 0x60
};
struct Object_1410AC920_2
{
    char _unk0x00[0x100];
};
struct Object_1410AC920_1
{
    char _unk0x00[0x20];
    Object_1410AC920_3* p20;                // 0x20
    int n28;                                // 0x28
};
struct Object_1410AC920
{
    char _unk0x00[0x10];
    Object_1410AC920_1* p10;                // 0x10
    char _unk0x18[0x9];
    unsigned char n21;                      // 0x21
    char _unk0x22[0xBE];
    unsigned char nE0;                      // 0xE0
};

extern void* g_000000014AA4C718;   // 0x000000014AA4C718
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
bool sub_00000001410B2380();   // 0x00000001410B2380
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB4A0(void*, int, void*);   // 0x00000001419EB4A0

// 0x00000001410AC920
void sub_00000001410AC920(Object_1410AC920* pArg1)
{
    if (sub_00000001419E3D30(g_000000014AA4C718) && sub_00000001410B2380())
    {
        if (pArg1->p10 && !pArg1->n21)
        {
            pArg1->n21 = 1;
            Object_1410AC920_2 tLocal1 = {};
            int nLocal2 = pArg1->p10->n28;
            int nLocal3 = pArg1->p10->p20->n18;
            int nLocal4 = pArg1->p10->p20->n1C;
            void* pLocal5 = pArg1->p10->p20->p60;
            void* pLocal6 = sub_000000014033DC20(&pArg1->nE0);
            sub_0000000140381040(&tLocal1, (void*)"UpdateWallTileSelection^%s^%s^%d^%d^%d", pLocal6, pLocal5, nLocal4, nLocal3, nLocal2);
            void* pLocal7 = sub_00000001419EB2F0();
            sub_00000001419EB4A0(pLocal7, 25, &tLocal1);
        }
        return;
    }
    pArg1->n21 = 0;
}
