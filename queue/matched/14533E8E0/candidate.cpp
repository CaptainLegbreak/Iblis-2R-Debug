// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533E8E0;
struct Object_14533E8E0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

extern char g_00000001493D66C0[];   // 0x00000001493D66C0

// 0x000000014533E8E0
bool sub_000000014533E8E0(Object_14533E8E0* pArg1, int nArg2)
{
    for (;;)
    {
        unsigned short nLocal1;
        if (nArg2 < 0)
        {
            nLocal1 = pArg1->n00;
            pArg1 = (Object_14533E8E0*)(&pArg1->n02);
            if (!nLocal1)
            {
                break;
            }
        }
        else
        {
            if (!nArg2)
            {
                break;
            }
            --nArg2;
            nLocal1 = pArg1->n00;
            pArg1 = (Object_14533E8E0*)(&pArg1->n02);
        }
        if (nLocal1 > 127 || !(((int*)g_00000001493D66C0)[nLocal1 >> 5] & 1 << (nLocal1 & 31)))
        {
            return false;
        }
    }
    return true;
}
