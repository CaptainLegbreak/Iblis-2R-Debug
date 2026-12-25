// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CBB80;
struct Object_1433CBB80
{
    char _unk0x00[0x1B0];
    int n1B0;                           // 0x1B0
};


// 0x00000001433CBB80
bool sub_00000001433CBB80(Object_1433CBB80* pArg1, E8 nArg2)
{
    switch (nArg2)
    {
    case 2:
    case 3:
        return (bool)(pArg1->n1B0 & 1);
    default:
        return nArg2 < (E8)4;
    }
}
