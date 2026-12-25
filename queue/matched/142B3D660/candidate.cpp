// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B3D660;
struct Object_142B3D660
{
    char _unk0x00[0xB8];
    int nB8;                            // 0xB8
    unsigned char nBC;                  // 0xBC
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20

// 0x0000000142B3D660
void* sub_0000000142B3D660(Object_142B3D660* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    void* pLocal1 = pArg1;
    int nLocal2;
    sub_0000000140354F20(pLocal1, pArg2, sub_0000000140335370(&nLocal2));
    pArg1->nB8 = nArg3;
    pArg1->nBC = nArg4;
    return pArg1;
}
