// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410ACAA0;
struct Object_1410ACAA0_1;
struct Object_1410ACAA0_1
{
    char _unk0x00[0x100];
};
struct Object_1410ACAA0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x2];
    unsigned char n22;                      // 0x22
    char _unk0x23[0x175];
    unsigned char n198;                     // 0x198
};

extern void* g_000000014AA4C590;   // 0x000000014AA4C590
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
bool sub_00000001410B2380();   // 0x00000001410B2380
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB4A0(void*, int, void*);   // 0x00000001419EB4A0

// 0x00000001410ACAA0
void sub_00000001410ACAA0(Object_1410ACAA0* pArg1)
{
    if (sub_00000001419E3D30(g_000000014AA4C590) && sub_00000001410B2380())
    {
        if (pArg1->n18 >= 0 && pArg1->n1C >= 0 && !pArg1->n22)
        {
            pArg1->n22 = 1;
            Object_1410ACAA0_1 tLocal1 = {};
            int nLocal2 = pArg1->n1C;
            int nLocal3 = pArg1->n18;
            void* pLocal4 = sub_000000014033DC20(&pArg1->n198);
            sub_0000000140381040(&tLocal1, (void*)"UpdateBiomeTileSelection^%s^%d^%d", pLocal4, nLocal3, nLocal2);
            void* pLocal5 = sub_00000001419EB2F0();
            sub_00000001419EB4A0(pLocal5, 25, &tLocal1);
        }
        return;
    }
    pArg1->n22 = 0;
}
