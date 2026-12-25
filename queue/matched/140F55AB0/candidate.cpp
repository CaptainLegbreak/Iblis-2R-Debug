// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F55AB0;
struct Object_140F55AB0_1;
struct Object_140F55AB0
{
    char _unk0x00[0x110];
    unsigned char a110[16];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
    char _unk0x125[0x1];
    unsigned short n126;                // 0x126
    unsigned char n128;                 // 0x128
};
struct Object_140F55AB0_1
{
    unsigned char n00;                  // 0x00
};

unsigned char sub_0000000140506FA0(unsigned char);   // 0x0000000140506FA0
int sub_0000000141A05840(unsigned long long);   // 0x0000000141A05840
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140F55AB0
void sub_0000000140F55AB0(unsigned long long nArg1, Object_140F55AB0* pArg2)
{
    pArg2->n126 = (unsigned short)sub_0000000141A05840(nArg1);
    nArg1 += 2;
    int nLocal1 = 0;
    for (; nLocal1 < 11; ++nLocal1)
    {
        unsigned char nLocal2 = ((Object_140F55AB0_1*)nArg1)->n00;
        ++nArg1;
        pArg2->a110[nLocal1] = nLocal2;
    }
    for (; nLocal1 < 16; ++nLocal1)
    {
        pArg2->a110[nLocal1] = 255;
    }
    unsigned char nLocal3 = (unsigned char)(((Object_140F55AB0_1*)nArg1)->n00 - 1);
    ++nArg1;
    pArg2->n120 = nLocal3;
    nArg1 += 11;
    pArg2->n121 = ((Object_140F55AB0_1*)nArg1)->n00;
    ++nArg1;
    pArg2->n122 = (unsigned short)sub_0000000141A05840(nArg1);
    nArg1 += 2;
    nArg1 += 2;
    unsigned char nLocal4 = ((Object_140F55AB0_1*)nArg1)->n00;
    ++nArg1;
    pArg2->n128 = nLocal4;
    pArg2->n128 = (unsigned char)(pArg2->n128 == 255 ? 0 : pArg2->n128);
    ++nArg1;
    ++nArg1;
    ++nArg1;
    if (pArg2->n126 == 15 || !((Object_140F55AB0_1*)nArg1)->n00)
    {
        pArg2->n124 = pArg2->n122 & 32 ? (unsigned char)2 : (unsigned char)1;
        if (pArg2->n120 == 7)
        {
            pArg2->n124 = 3;
        }
        return;
    }
    unsigned char nLocal5 = ((Object_140F55AB0_1*)nArg1)->n00;
    ++nArg1;
    unsigned char nLocal6 = nLocal5;
    if (nLocal6 < 1 || nLocal6 > 3)
    {
        LogWrite("Character", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\FrontEndCharacter.cpp", 788, "Invalid game version detected %d", nLocal6);
    }
    pArg2->n124 = sub_0000000140506FA0(nLocal6);
}
