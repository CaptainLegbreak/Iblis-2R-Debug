// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E8590;
struct Object_1436E8590
{
    unsigned char n00;                  // 0x00
};


// 0x00000001436E8590
void sub_00000001436E8590(void* pArg1, unsigned long long nArg2)
{
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        unsigned char nLocal2 = ((Object_1436E8590*)((char*)pArg1 + nLocal1))->n00;
        unsigned char nLocal3 = (!((nLocal2 >> 7 ^ nLocal2 >> 6 ^ nLocal2 >> 5 ^ nLocal2 >> 4 ^ nLocal2 >> 3 ^ nLocal2 >> 2 ^ nLocal2 >> 1) & 1)) == false ? 0 : 1;
        if (nLocal3)
        {
            ((Object_1436E8590*)((char*)pArg1 + nLocal1))->n00 = (unsigned char)(((Object_1436E8590*)((char*)pArg1 + nLocal1))->n00 | 1);
        }
        else
        {
            ((Object_1436E8590*)((char*)pArg1 + nLocal1))->n00 = (unsigned char)(((Object_1436E8590*)((char*)pArg1 + nLocal1))->n00 & 254);
        }
    }
}
