// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403F3D10;
struct Object_1403F3D10_1;
struct Object_1403F3D10_2;
struct Object_1403F3D10_3;
struct Object_1403F3D10_3
{
    char _unk0x00[0x3];
};
struct Object_1403F3D10_2
{
    char _unk0x00[0x3];
};
struct Object_1403F3D10_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    int n28;                                // 0x28
};
struct Object_1403F3D10
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

extern Object_1403F3D10_2 g_0000000145BDEE14[];   // 0x0000000145BDEE14
extern Object_1403F3D10_3 g_0000000145BDEE20[];   // 0x0000000145BDEE20
extern int g_0000000149D35D80;   // 0x0000000149D35D80
extern int g_0000000149D35D84;   // 0x0000000149D35D84
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
int sub_0000000143EAE420(void*);   // 0x0000000143EAE420
int sub_0000000143EAE560(void*);   // 0x0000000143EAE560

// 0x00000001403F3D10
void sub_00000001403F3D10(Object_1403F3D10* pArg1, Object_1403F3D10_1* pArg2)
{
    int nLocal1 = (pArg1->n10 + pArg2->n08) * 5 + 3;
    int nLocal2 = (pArg1->n14 + pArg2->n0C) * 5 + 3;
    int nLocal3 = nLocal1;
    int nLocal4 = nLocal2;
    sub_00000001409D1500(&nLocal3, &nLocal4);
    nLocal3 -= g_0000000149D35D80 + 7;
    nLocal4 -= g_0000000149D35D84;
    int nLocal5 = sub_0000000143EAE420(pArg2->p20);
    int nLocal6 = sub_0000000143EAE560(pArg2->p20);
    int nLocal7 = (unsigned int)(pArg2->n18 & 0x1C000) >> 14;
    bool bLocal8 = !(pArg2->n18 & 1);
    nLocal4 += nLocal7 * 12;
    switch (pArg2->n28)
    {
    case 0:
        nLocal4 -= 12;
        sub_00000001416D4C10(nLocal3, nLocal4, (void*)"%2s %d,%d", &g_0000000145BDEE14[(unsigned long long)bLocal8], nLocal5, nLocal6);
        break;
    case 13:
        break;
    default:
        sub_00000001416D4C10(nLocal3, nLocal4, (void*)"%2s %d,%d", &g_0000000145BDEE20[pArg2->n28], nLocal5, nLocal6);
    }
}
