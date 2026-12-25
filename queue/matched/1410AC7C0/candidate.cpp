// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410AC7C0;
struct Object_1410AC7C0_1;
struct Object_1410AC7C0_2;
struct Object_1410AC7C0_3;
struct Object_1410AC7C0_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x40];
    void* p60;                              // 0x60
};
struct Object_1410AC7C0_2
{
    char _unk0x00[0x100];
};
struct Object_1410AC7C0_1
{
    char _unk0x00[0x20];
    Object_1410AC7C0_3* p20;                // 0x20
};
struct Object_1410AC7C0
{
    char _unk0x00[0x8];
    Object_1410AC7C0_1* p08;                // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};

extern void* g_000000014AA4C828;   // 0x000000014AA4C828
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
bool sub_00000001410B2380();   // 0x00000001410B2380
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB4A0(void*, int, void*);   // 0x00000001419EB4A0

// 0x00000001410AC7C0
void sub_00000001410AC7C0(Object_1410AC7C0* pArg1)
{
    if (sub_00000001419E3D30(g_000000014AA4C828) && sub_00000001410B2380())
    {
        if (pArg1->p08 && !pArg1->n20)
        {
            pArg1->n20 = 1;
            Object_1410AC7C0_2 tLocal1 = {};
            int nLocal2 = pArg1->p08->p20->n18;
            int nLocal3 = pArg1->p08->p20->n1C;
            void* pLocal4 = pArg1->p08->p20->p60;
            void* pLocal5 = sub_000000014033DC20(&pArg1->n28);
            sub_0000000140381040(&tLocal1, (void*)"UpdateFloorTileSelection^%s^%s^%d^%d", pLocal5, pLocal4, nLocal3, nLocal2);
            void* pLocal6 = sub_00000001419EB2F0();
            sub_00000001419EB4A0(pLocal6, 25, &tLocal1);
        }
        return;
    }
    pArg1->n20 = 0;
}
