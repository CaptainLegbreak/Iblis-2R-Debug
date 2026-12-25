// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140EF8B70;
struct Object_140EF8B70_1;
struct Object_140EF8B70
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_140EF8B70_1
{
    Object_140EF8B70* p00;              // 0x00
};


// 0x0000000140EF8B70
void AITHINK_BaalThroneSetAiParamFlag(Object_140EF8B70_1* pArg1, int nArg2, int nArg3)
{
    int nLocal2;
    if (nArg3)
    {
        int nLocal1 = pArg1->p00->n48 | nArg2;
        pArg1->p00->n48 = nLocal1;
        nLocal2 = nLocal1;
        return;
    }
    nLocal2 = (pArg1->p00->n48 &= ~nArg2);
}
