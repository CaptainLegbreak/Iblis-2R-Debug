// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CB620;
struct Object_1433CB620
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                  // 0x1B0
};


// 0x00000001433CB620
bool sub_00000001433CB620(Object_1433CB620* pArg1, E8 nArg2)
{
    switch (nArg2)
    {
    case 13:
    case 14:
    case 15:
    case 16:
        return pArg1->n1B0 >> 8 & 1;
    default:
        return nArg2 < (E8)17;
    }
}
