// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429F0A40;
struct Object_1429F0A40
{
    int n00;                            // 0x00
};

void* sub_00000001429F04F0(void*, int);   // 0x00000001429F04F0

// 0x00000001429F0A40
bool sub_00000001429F0A40(void* pArg1, unsigned long long nArg2)
{
    int nLocal1 = (int)(nArg2 >> 5);
    int nLocal2 = 1 << (nArg2 & 31);
    void* pLocal3 = pArg1;
    return (((Object_1429F0A40*)sub_00000001429F04F0(pLocal3, nLocal1))->n00 & nLocal2) != 0;
}
