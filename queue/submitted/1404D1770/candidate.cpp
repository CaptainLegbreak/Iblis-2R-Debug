// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D1770;
struct Object_1404D1770
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

extern int g_0000000149D5FFF0;   // 0x0000000149D5FFF0
bool sub_0000000140403D80();   // 0x0000000140403D80
int sub_00000001404D1570(int);   // 0x00000001404D1570
bool sub_00000001404D1630(int);   // 0x00000001404D1630
bool sub_00000001404D1650(int, unsigned char, int);   // 0x00000001404D1650
void* sub_00000001404D2760(int);   // 0x00000001404D2760
bool sub_00000001404D48B0(int*);   // 0x00000001404D48B0

// 0x00000001404D1770
unsigned char sub_00000001404D1770(int nArg1, unsigned char nArg2)
{
    if (!sub_00000001404D48B0((int*)sub_00000001404D2760(nArg1)) || sub_0000000140403D80())
        return 0;
    int nLocal1 = sub_00000001404D1570(nArg1);
    bool bLocal2 = sub_00000001404D1630(nArg1);
    int nLocal3 = ((Object_1404D1770*)sub_00000001404D2760(nArg1))->n04;
    if (nArg2)
    {
        nLocal1 = 0;
        nLocal3 = -1;
    }
    bool bLocal4 = sub_00000001404D1650(nLocal1, bLocal2, nLocal3);
    if (bLocal4 && !bLocal2)
        g_0000000149D5FFF0 = nArg1;
    return bLocal4;
}
