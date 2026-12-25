// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CD2D0;
struct Object_1434CD1F0;
struct Object_1434CD1F0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001434CC820(unsigned long long);   // 0x00000001434CC820
void sub_00000001434CD2D0(Object_1434CD2D0*, int);   // 0x00000001434CD2D0
unsigned long long sub_00000001434CD800(unsigned long long);   // 0x00000001434CD800
void* sub_00000001434CD8B0(long long);   // 0x00000001434CD8B0

// 0x00000001434CD1F0
void sub_00000001434CD1F0(unsigned long long nArg1, int nArg2, void* pArg3)
{
    while (nArg2 > 5)
    {
        ++nArg1;
        sub_00000001434CD1F0((unsigned long long)sub_00000001434CC820(nArg1), nArg2 >> 1, pArg3);
        nArg2 -= nArg2 >> 1;
        nArg1 = sub_00000001434CD800(nArg1);
    }
    do
    {
        int nLocal1 = ((Object_1434CD1F0*)nArg1)->n00;
        ++nArg1;
        sub_00000001434CD2D0((Object_1434CD2D0*)pArg3, nLocal1);
        nArg1 = (unsigned long long)sub_00000001434CD8B0((long long)nArg1);
        --nArg2;
    } while (nArg2 > 1);
    sub_00000001434CD2D0((Object_1434CD2D0*)pArg3, ((Object_1434CD1F0*)nArg1)->n00);
}
