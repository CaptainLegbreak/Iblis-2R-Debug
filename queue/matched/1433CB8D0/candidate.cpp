// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CB8D0;
struct Object_1433CB8D0
{
    char _unk0x00[0x1AB];
    E8 n1AB;                            // 0x1AB
};


// 0x00000001433CB8D0
bool sub_00000001433CB8D0(Object_1433CB8D0* pArg1, unsigned char nArg2)
{
    switch (nArg2)
    {
    case 0:
    case 1:
    case 2:
        return true;
    case 3:
        return pArg1->n1AB >= (E8)1;
    }
    return false;
}
