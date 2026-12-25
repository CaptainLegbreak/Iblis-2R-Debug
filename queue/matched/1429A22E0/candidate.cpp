// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429A22E0;
struct Object_1429A22E0
{
    char _unk0x00[0x81];
    unsigned char n81;                  // 0x81
    char _unk0x82[0x2A];
    int nAC;                            // 0xAC
};


// 0x00000001429A22E0
void sub_00000001429A22E0(Object_1429A22E0* pArg1, unsigned char nArg2, int nArg3)
{
    if (nArg3 && !(pArg1->nAC & nArg3))
    {
        return;
    }
    pArg1->nAC &= 0xFFFFFFF1;
    pArg1->n81 = nArg2;
}
