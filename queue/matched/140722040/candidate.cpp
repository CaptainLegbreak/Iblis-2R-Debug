// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140722040;
struct Object_140722040
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
    unsigned char n08;                  // 0x08
};

extern char g_0000000149979C80[];   // 0x0000000149979C80
extern int g_000000014997B780;   // 0x000000014997B780

// 0x0000000140722040
int sub_0000000140722040(unsigned short nArg1)
{
    if (!g_000000014997B780)
    {
        return 0;
    }
    Object_140722040* pLocal1 = (Object_140722040*)g_0000000149979C80;
    while (pLocal1 && pLocal1->n00)
    {
        if (pLocal1->n04 == nArg1)
        {
            return pLocal1->n00;
        }
        pLocal1 = (Object_140722040*)(&pLocal1->n08);
    }
    return 0;
}
