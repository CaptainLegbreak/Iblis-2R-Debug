// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EA7CC0;
struct Object_142EA7CC0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
};

bool sub_000000014126FF20(void*, int);   // 0x000000014126FF20

// 0x0000000142EA7CC0
bool sub_0000000142EA7CC0(Object_142EA7CC0* pArg1, void* pArg2)
{
    if (!pArg1->n38)
    {
        pArg1->n1C = -1;
        return sub_000000014126FF20(pArg2, pArg1->n30);
    }
}
