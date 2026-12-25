// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14063BDC0;
struct Object_14063BDC0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

void* sub_000000014063BB70(int, int);   // 0x000000014063BB70

// 0x000000014063BDC0
void sub_000000014063BDC0(int nArg1, int nArg2, int nArg3, int nArg4)
{
    Object_14063BDC0* pLocal1 = (Object_14063BDC0*)sub_000000014063BB70(nArg1, nArg2);
    if (pLocal1)
    {
        if (nArg4)
        {
            pLocal1->n04 |= nArg3;
            return;
        }
        pLocal1->n04 &= ~nArg3;
    }
}
