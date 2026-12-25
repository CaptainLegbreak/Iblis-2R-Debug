// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140B995C0;
struct Object_140B995C0
{
    char _unk0x00[0x101];
    E8 n101;                            // 0x101
    char _unk0x102[0x6];
    int n108;                           // 0x108
};

bool sub_0000000140B990D0();   // 0x0000000140B990D0

// 0x0000000140B995C0
bool sub_0000000140B995C0(Object_140B995C0* pArg1, short nArg2, short nArg3)
{
    if (pArg1->n101 != E8())
    {
        return true;
    }
    unsigned char nLocal1 = (unsigned char)sub_0000000140B990D0();
    if (nArg2 && (!nArg3 || nArg3 >= nLocal1))
    {
        if (!pArg1->n108)
        {
            return false;
        }
        if (nArg2 > nLocal1)
        {
            return false;
        }
    }
    return true;
}
