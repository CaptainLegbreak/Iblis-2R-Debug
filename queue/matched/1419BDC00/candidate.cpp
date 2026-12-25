// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BDC00;
struct Object_1419BDC00
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};


// 0x00000001419BDC00
bool sub_00000001419BDC00(Object_1419BDC00* pArg1, char nArg2)
{
    if (nArg2 == 97)
    {
        pArg1->n84 = 7;
    }
    else
    {
        if (nArg2 == 98)
        {
            pArg1->n84 = 8;
        }
        else
        {
            return false;
        }
    }
    return true;
}
