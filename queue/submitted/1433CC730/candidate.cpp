// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CC730;
struct Object_1433CC730
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
};

int sub_00000001432802C0(int, int);   // 0x00000001432802C0
bool sub_00000001433CCA80(void*, void*, void*, int);   // 0x00000001433CCA80
bool sub_00000001433D7810(int);   // 0x00000001433D7810

// 0x00000001433CC730
unsigned char sub_00000001433CC730(void* pArg1, Object_1433CC730* pArg2, int nArg3, int nArg4, int nArg5)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p00 != 0);
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001433D7810(sub_00000001432802C0(nArg3, 0x800)));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CCA80(pArg1, pArg2, &pArg2->n10, nArg4));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CCA80(pArg1, pArg2, &pArg2->n28, nArg5));
    return (unsigned char)nLocal1;
}
