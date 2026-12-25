// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_140721EE0;
struct Object_140721EE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
int SoundSelectRandom(int, int);   // 0x0000000140421640
int sub_00000001406C0070(int);   // 0x00000001406C0070
void* sub_00000001407220E0(void*);   // 0x00000001407220E0
int sub_0000000140A0A1E0(void*);   // 0x0000000140A0A1E0

// 0x0000000140721EE0
int sub_0000000140721EE0(void* pArg1, int nArg2)
{
    Object_140721EE0* pLocal1 = (Object_140721EE0*)sub_00000001407220E0(pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg2 == 2)
    {
        return pLocal1->n0C;
    }
    int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    do
    {
        int nLocal4 = pLocal1->n00;
        if (!nArg2 && pLocal1->n04 && !sub_00000001406C0070(2))
        {
            nLocal4 = pLocal1->n04;
        }
        if (pLocal1->n08 && (!nLocal4 || !sub_00000001406C0070(3)))
        {
            int nLocal5 = sub_0000000140A0A1E0(gpGlobal_007A0634);
            switch (nLocal5)
            {
            case 1:
            {
                nLocal4 = pLocal1->n08;
                break;
            }
            case 2:
            case 3:
            {
                nLocal4 = pLocal1->n08 + 1;
                break;
            }
            default:
            {
                nLocal4 = pLocal1->n08 + 2;
            }
            }
        }
        nLocal2 = SoundSelectRandom(nLocal4, 1);
    } while (nLocal2 == pLocal1->n10 && (++nLocal3, nLocal3 < 20));
    pLocal1->n10 = nLocal2;
    return nLocal2;
}
