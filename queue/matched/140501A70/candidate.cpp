// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000140501350(unsigned char, void*, void*);   // 0x0000000140501350

// 0x0000000140501A70
void* sub_0000000140501A70(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (sub_0000000140501350(nArg4, pArg1, pArg2))
    {
        if (sub_0000000140501350(nArg4, pArg2, pArg3))
        {
            return pArg2;
        }
        else
        {
            if (sub_0000000140501350(nArg4, pArg1, pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg1;
            }
        }
    }
    else
    {
        if (sub_0000000140501350(nArg4, pArg1, pArg3))
        {
            return pArg1;
        }
        else
        {
            if (sub_0000000140501350(nArg4, pArg2, pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg2;
            }
        }
    }
}
