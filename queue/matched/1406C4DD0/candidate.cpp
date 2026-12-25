// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406C4DD0;
struct Object_1406C4DD0
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140608580(void*, void*);   // 0x0000000140608580
bool sub_0000000141566E10(void*);   // 0x0000000141566E10

// 0x00000001406C4DD0
bool sub_00000001406C4DD0(Object_1406C4DD0* pArg1)
{
    if (!pArg1 || sub_0000000140608580(&pArg1->n00, 0))
    {
        return false;
    }
    return sub_0000000141566E10(&pArg1->n00);
}
