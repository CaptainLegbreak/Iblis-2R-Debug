// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14346D640;
struct Object_14346D640
{
    char _unk0x00[0xB4];
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
};


// 0x000000014346D640
void sub_000000014346D640(Object_14346D640* pArg1, char nArg2)
{
    if (nArg2)
    {
        pArg1->nB4 = 0;
        pArg1->nB8 = 0;
        return;
    }
    pArg1->nB4 = 0x12C9B17;
    pArg1->nB8 = 0x12BB38B;
}
