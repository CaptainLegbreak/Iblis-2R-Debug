// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C3A50;
struct Object_1443C3A50
{
    char _unk0x00[0x1B0];
    void* p1B0;                             // 0x1B0
    void* p1B8;                             // 0x1B8
};

void sub_00000001443C4570(void*, void*, int, void*, int, unsigned char, unsigned char, int, int, int, int, int, int);   // 0x00000001443C4570

// 0x00000001443C3A50
void sub_00000001443C3A50(Object_1443C3A50* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4, void* pArg5, int nArg6, void* pArg7, int nArg8, int nArg9, int nArg10, int nArg11)
{
    int nLocal1 = 1 << nArg2;
    int nLocal2 = 1 << nArg3;
    int nLocal3 = nArg10 == 0 && !pArg1->p1B8 ? 0 : 1;
    int nLocal4 = nArg9 == 0 && !pArg1->p1B0 ? 0 : 1;
    int nLocal5 = nArg9 + nLocal2 < nLocal1 ? 1 : 0;
    int nLocal6 = nArg9 << 2;
    int nLocal7 = nArg10 << 2;
    sub_00000001443C4570(pArg1, pArg5, nArg6, pArg7, nArg8, nArg4, nArg3, nLocal3, nLocal4, nLocal5, nLocal6, nLocal7, nArg11);
}
