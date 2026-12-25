// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F482D0;
struct Object_142F482D0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x1C];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
};

void sub_000000014126FF20(void*, int);   // 0x000000014126FF20

// 0x0000000142F482D0
void sub_0000000142F482D0(Object_142F482D0* pArg1, void* pArg2)
{
    if (!pArg1->n48)
    {
        pArg1->n20 = -1;
        sub_000000014126FF20(pArg2, pArg1->n40);
    }
}
