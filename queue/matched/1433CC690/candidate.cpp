// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CC690;
struct Object_1433CC690
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

int sub_00000001432802C0(int, int);   // 0x00000001432802C0
bool sub_00000001433CCA80(void*, void*, void*, int);   // 0x00000001433CCA80
bool sub_00000001433D7810(int);   // 0x00000001433D7810

// 0x00000001433CC690
unsigned char sub_00000001433CC690(void* pArg1, Object_1433CC690* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & !sub_00000001433D7810(sub_00000001432802C0(nArg3, 0x400)));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CCA80(pArg1, pArg2, &pArg2->n10, nArg4));
    return (unsigned char)nLocal1;
}
