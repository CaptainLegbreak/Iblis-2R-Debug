// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429F0C80;
struct Object_1429F0C80
{
    int n00;                            // 0x00
};

void* sub_00000001429F0490(void*, int);   // 0x00000001429F0490

// 0x00000001429F0C80
void sub_00000001429F0C80(void* pArg1, unsigned long long nArg2)
{
    int nLocal1 = (int)(nArg2 >> 5);
    int nLocal2 = 1 << (nArg2 & 31);
    void* pLocal3 = pArg1;
    Object_1429F0C80* pLocal4 = (Object_1429F0C80*)sub_00000001429F0490(pLocal3, nLocal1);
    pLocal4->n00 |= nLocal2;
}
