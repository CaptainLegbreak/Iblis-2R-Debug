// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BDB40;
struct Object_1419BDB40
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};


// 0x00000001419BDB40
bool sub_00000001419BDB40(Object_1419BDB40* pArg1, char nArg2)
{
    if (nArg2 == 102)
    {
        pArg1->n84 = 12;
    }
    else
    {
        if (nArg2 == 110)
        {
            pArg1->n84 = 10;
        }
        else
        {
            if (nArg2 == 114)
            {
                pArg1->n84 = 13;
            }
            else
            {
                if (nArg2 == 116)
                {
                    pArg1->n84 = 9;
                }
                else
                {
                    if (nArg2 == 118)
                    {
                        pArg1->n84 = 11;
                    }
                    else
                    {
                        return false;
                    }
                }
            }
        }
    }
    return true;
}
