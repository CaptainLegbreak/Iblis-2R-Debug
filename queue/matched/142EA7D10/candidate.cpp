// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EA7D10;
struct Object_142EA7D10
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
};

bool sub_000000014126FF20(void*, int);   // 0x000000014126FF20

// 0x0000000142EA7D10
bool sub_0000000142EA7D10(Object_142EA7D10* pArg1, void* pArg2)
{
    if (!pArg1->n38)
    {
        pArg1->n28 = -1;
        return sub_000000014126FF20(pArg2, pArg1->n30);
    }
}
