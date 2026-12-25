// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_14041E610
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_00000001403487C0();   // 0x00000001403487C0
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670

// 0x0000000143FBFAC0
bool sub_0000000143FBFAC0(void* pArg1, Object_14041E610* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    bool bLocal1 = false;
    int nLocal2 = nArg4;
    int nLocal3 = nArg3;
    int nLocal4 = 6;
    int nLocal5 = sub_00000001403487C0() - 49;
    if (sub_000000014041E520(pArg2) < nLocal2)
    {
        int nLocal6 = nLocal2 + 1;
        int nLocal7 = nLocal6 - sub_000000014041E520(pArg2);
        pArg2->n00 += nLocal7;
        bLocal1 = true;
    }
    if (nArg5 && sub_000000014041E670(pArg2) < nLocal4)
    {
        int nLocal8 = nLocal4 + 1;
        int nLocal9 = nLocal8 - sub_000000014041E670(pArg2);
        pArg2->n04 += nLocal9;
        bLocal1 = true;
    }
    if (sub_000000014041E610(pArg2) >= nLocal3)
    {
        int nLocal10 = sub_000000014041E610(pArg2) - (nLocal3 - 1);
        pArg2->n00 -= nLocal10;
        bLocal1 = true;
    }
    if (nArg5 && sub_000000014041E4B0((Object_14041E4B0*)pArg2) >= nLocal5)
    {
        int nLocal11 = sub_000000014041E4B0((Object_14041E4B0*)pArg2) - nLocal5;
        pArg2->n04 -= nLocal11;
        bLocal1 = true;
    }
    return bLocal1;
}
