// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTable;
struct Object_140A760C0;
struct Object_140A760C0_1;
struct Object_140A760C0_2;
struct Object_140A760C0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140A760C0_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0xC];
    int n90;                                // 0x90
    char _unk0x94[0x9A];
    short n12E;                             // 0x12E
    char _unk0x130[0x90];
};
struct Object_140A760C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern Object_140A760C0_2 g_00000001499A4C50[];   // 0x00000001499A4C50
extern int g_0000000149E92080;   // 0x0000000149E92080
extern Object_140A760C0 g_0000000149E92090[];   // 0x0000000149E92090
extern int g_0000000149E92A24;   // 0x0000000149E92A24
void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void* sub_0000000140735FB0(void*);   // 0x0000000140735FB0
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
int sub_0000000140A41060(unsigned char, int, int);   // 0x0000000140A41060
void* sub_0000000140A7B510(void*);   // 0x0000000140A7B510

// 0x0000000140A760C0
void sub_0000000140A760C0(unsigned char nArg1)
{
    if (g_0000000149E92A24 == 0)
    {
        g_0000000149E92A24 = 1;
        sub_0000000140A7B510(g_0000000149E92090);
        D2ItemsTable* pLocal1 = (D2ItemsTable*)DATATBLS_GetItemsTable(nArg1);
        g_0000000149E92090[1].n00 = 0x2074696C;
        g_0000000149E92090[1].n04 = 3;
        g_0000000149E92090[2].n00 = 0x2064656D;
        g_0000000149E92090[2].n04 = 3;
        g_0000000149E92090[3].n00 = 0x20797668;
        g_0000000149E92090[3].n04 = 3;
        int nLocal2 = 4;
        D2ItemsTable* pLocal3 = pLocal1;
        Object_140A760C0_1* pLocal4 = (Object_140A760C0_1*)sub_0000000140735FB0(pLocal3);
        for (Object_140A760C0_1* pLocal5 = (Object_140A760C0_1*)sub_000000014068AD90(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            Object_140A760C0_1* pLocal6 = pLocal4;
            int nLocal7 = pLocal6->n90 != 0 ? pLocal6->n90 : pLocal6->n80;
            int nLocal8 = 1;
            if (!sub_0000000140A41060(nArg1, pLocal6->n12E, 45) && !sub_0000000140A41060(nArg1, pLocal6->n12E, 3) && !sub_0000000140A41060(nArg1, pLocal6->n12E, 51) && !sub_0000000140A41060(nArg1, pLocal6->n12E, 37) || sub_0000000140A41060(nArg1, pLocal6->n12E, 76))
                nLocal8 = 0;
            for (int nLocal9 = 0; nLocal9 < nLocal2; ++nLocal9)
            {
                if (g_0000000149E92090[nLocal9].n00 == nLocal7)
                {
                    nLocal8 = 0;
                    break;
                }
            }
            if (nLocal8 == 1)
            {
                int nLocal10 = nLocal2;
                while (sub_0000000140A41060(nArg1, g_00000001499A4C50[nLocal10].n04, 45) && sub_0000000140A41060(nArg1, pLocal6->n12E, 45) || sub_0000000140A41060(nArg1, g_00000001499A4C50[nLocal10].n04, 50) && sub_0000000140A41060(nArg1, pLocal6->n12E, 50) || g_0000000149E92090[nLocal10].n00 != 0)
                {
                    ++nLocal10;
                    if (nLocal10 >= 255)
                        break;
                }
                if (nLocal10 >= 255)
                    nLocal10 = nLocal2;
                g_0000000149E92090[nLocal10].n00 = nLocal7;
                g_0000000149E92090[nLocal10].n04 = pLocal6->n12E;
                if (nLocal2 == nLocal10)
                    ++nLocal2;
            }
        }
        g_0000000149E92080 = 255;
    }
}
