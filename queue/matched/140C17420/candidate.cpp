// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C17420;
struct Object_140C17420
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};


// 0x0000000140C17420
void MONSTERMODE_SetVelocityParams(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    Object_140C17420* pLocal1 = (Object_140C17420*)pArg1;
    if (nArg2)
    {
        pLocal1->n20 = nArg2;
    }
    if (nArg3)
    {
        pLocal1->n24 = nArg3;
    }
    if (nArg4)
    {
        if (nArg4 >= 78)
        {
            nArg4 = 77;
        }
        pLocal1->n28 = nArg4;
    }
}
