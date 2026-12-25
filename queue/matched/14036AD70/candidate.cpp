// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14036AD70;
struct Object_14036AD70
{
    int n00;                            // 0x00
};

extern int g_0000000149D2C1DC;   // 0x0000000149D2C1DC
int sub_0000000140367DA0();   // 0x0000000140367DA0

// 0x000000014036AD70
bool sub_000000014036AD70(Object_14036AD70* pArg1)
{
    pArg1->n00 = sub_0000000140367DA0();
    if (g_0000000149D2C1DC == pArg1->n00)
    {
        return false;
    }
    g_0000000149D2C1DC = pArg1->n00;
    return true;
}
