// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F0C940;
struct Object_140F0C940_1;
struct Object_140F0C940
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140F0C940_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x0000000140F0C940
bool sub_0000000140F0C940(void* pArg1, Object_140F0C940* pArg2, Object_140F0C940_1* pArg3)
{
    if (pArg2->n04 < pArg3->n04)
    {
        return true;
    }
    else
    {
        if (pArg2->n04 > pArg3->n04)
        {
            return false;
        }
    }
    if (pArg2->n00 > pArg3->n00)
    {
        return true;
    }
    else
    {
        if (pArg2->n00 < pArg3->n00)
        {
            return false;
        }
    }
    return (void*)pArg2 < pArg3;
}
