// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001439ECAE0
void sub_00000001439ECAE0(int nArg1, unsigned int nArg2, void* pArg3, int nArg4)
{
    switch (nArg4)
    {
    case 2:
    {
        void* pLocal1 = pArg3;
        ((int*)pLocal1)[nArg2] = nArg1;
        break;
    }
    case 3:
    {
        void* pLocal2 = pArg3;
        ((unsigned short*)pLocal2)[nArg2] = *(unsigned short*)&nArg1;
    }
    }
}
