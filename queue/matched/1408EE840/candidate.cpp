// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408EE840;
struct Object_1408EE840
{
    char _unk0x00[0x100];
    int n100;                               // 0x100
    int n104;                               // 0x104
    char _unk0x108[0x11C];
    unsigned char n224;                     // 0x224
};

void sub_00000001408EDA50(void*, int);   // 0x00000001408EDA50
void sub_00000001408EF190(void*, int);   // 0x00000001408EF190
bool sub_000000014295D450(void*, int);   // 0x000000014295D450
void sub_000000014295D570();   // 0x000000014295D570
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0

// 0x00000001408EE840
unsigned char sub_00000001408EE840(Object_1408EE840* pArg1)
{
    if (pArg1->n100 != 1)
    {
        sub_00000001429946F0((void*)"Subgroup Types", &pArg1->n224, 1, 0);
        int nLocal1 = 64;
        if (sub_000000014295D450((void*)"SubgroupTabBar", nLocal1))
        {
            for (unsigned char nLocal2 = 1; nLocal2 < 4; ++nLocal2)
            {
                sub_00000001408EF190(pArg1, nLocal2);
            }
            sub_000000014295D570();
        }
        sub_00000001429947C0();
        return 1;
    }
    else
    {
        Object_1408EE840* pLocal3 = pArg1;
        sub_00000001408EDA50(pLocal3, 0);
        pArg1->n104 = 0;
    }
    return 0;
}
