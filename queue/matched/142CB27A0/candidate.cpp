// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CB27A0;
struct Object_142CB27A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};


// 0x0000000142CB27A0
int sub_0000000142CB27A0(Object_142CB27A0* pArg1, int nArg2)
{
    float fLocal1 = (float)(unsigned int)(pArg1->n00 * pArg1->n04) / 1024.0f / 1024.0f;
    switch (nArg2)
    {
    case 4:
        return 0;
    case 2:
        return 2;
    case 5:
        if (8.28999996f > fLocal1)
        {
            return 0;
        }
        return 3;
    case 6:
        return 4;
    case 1:
        if (3.68000007f > fLocal1)
        {
            return 2;
        }
        if (8.28999996f > fLocal1)
        {
            return 0;
        }
        return 3;
    case 3:
    default:
        return 1;
    }
}
