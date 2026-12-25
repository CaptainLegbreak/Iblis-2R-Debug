// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A2330;
struct Object_1439A2330
{
    unsigned short n00;                 // 0x00
};


// 0x00000001439A2330
bool sub_00000001439A2330(Object_1439A2330* pArg1)
{
    unsigned short nLocal1 = (unsigned short)(pArg1->n00 >> 10 & 31);
    unsigned short nLocal2 = (unsigned short)(pArg1->n00 & 1023);
    return nLocal1 == 31 && !nLocal2;
}
