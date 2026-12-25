// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142970100;
struct Object_142970100
{
    unsigned long long n00;             // 0x00
};


// 0x0000000142970100
bool sub_0000000142970100(Object_142970100* pArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    if (pArg1->n00 < nArg2)
    {
        pArg1->n00 = nArg2;
        return true;
    }
    if (pArg1->n00 > nArg3)
    {
        pArg1->n00 = nArg3;
        return true;
    }
    return false;
}
