// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0

// 0x0000000140C1BF80
unsigned char sub_0000000140C1BF80(int nArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    switch (nArg1)
    {
    case 1:
    {
        nLocal1 = 1;
        break;
    }
    case 2:
    {
        if (sub_00000001409136A0((UNIT*)pArg2) != 2)
        {
            nLocal1 = 1;
        }
        break;
    }
    case 3:
    {
        if (sub_00000001409136A0((UNIT*)pArg2) == 2)
        {
            nLocal1 = 1;
        }
    }
    }
    return (unsigned char)nLocal1;
}
