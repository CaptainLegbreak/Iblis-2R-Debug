// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E4D10;
struct Object_1419E4D10
{
    char _unk0x00[0x78];
    int n78;                            // 0x78
};


// 0x00000001419E4D10
bool sub_00000001419E4D10(Object_1419E4D10* pArg1, int nArg2)
{
    return (nArg2 & pArg1->n78) != 0;
}
