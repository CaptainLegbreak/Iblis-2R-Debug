// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413AD140;
struct Object_1413AD140
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
    char _unk0x30[0x10];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
};

bool sub_000000014126FF20(void*, int);   // 0x000000014126FF20

// 0x00000001413AD140
bool sub_00000001413AD140(Object_1413AD140* pArg1, void* pArg2)
{
    if (!pArg1->n48)
    {
        pArg1->n2C = -1;
        return sub_000000014126FF20(pArg2, pArg1->n40);
    }
}
