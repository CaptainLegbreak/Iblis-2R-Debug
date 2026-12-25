// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC0520;
struct Object_140CC0520
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};


// 0x0000000140CC0520
void AITHINK_SetAiControlParams(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!pArg1)
    {
        return;
    }
    Object_140CC0520* pLocal1 = (Object_140CC0520*)pArg1;
    if (nArg2 != -666)
    {
        pLocal1->n44 = nArg2;
    }
    if (nArg3 != -666)
    {
        pLocal1->n48 = nArg3;
    }
    if (nArg4 != -666)
    {
        pLocal1->n4C = nArg4;
    }
}
