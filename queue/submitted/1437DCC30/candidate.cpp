// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437DCC30;
struct Object_1437DCC30_1;
struct Object_1437DCC30
{
    char n00;                           // 0x00
};
struct Object_1437DCC30_1
{
    char n00;                           // 0x00
};

int sub_00000001437DEC20(char**, unsigned int*, unsigned int*);   // 0x00000001437DEC20
int sub_00000001437DF4D0(unsigned int);   // 0x00000001437DF4D0
bool sub_00000001437DF640(int, long long*, int, long long*);   // 0x00000001437DF640

// 0x00000001437DCC30
int SStrSortUTF8I(long long nArg1, long long nArg2, unsigned long long nArg3)
{
    int nLocal2 = 0;
    void* pLocal3;
    while ((((Object_1437DCC30*)nArg1)->n00 || ((Object_1437DCC30_1*)nArg2)->n00) && (pLocal3 = (void*)nArg3, --nArg3, pLocal3))
    {
        unsigned int nLocal4;
        unsigned int nLocal5;
        sub_00000001437DEC20((char**)(&nArg1), &nLocal4, &nLocal5);
        unsigned int nLocal6;
        unsigned int nLocal7;
        sub_00000001437DEC20((char**)(&nArg2), &nLocal6, &nLocal7);
        if (sub_00000001437DF640(nLocal5, &nArg1, nLocal7, &nArg2))
        {
            if (!nLocal2)
            {
                nLocal2 = nLocal4 - nLocal6;
            }
        }
        else
        {
            int nLocal1 = sub_00000001437DF4D0(nLocal5);
            return nLocal1 - sub_00000001437DF4D0(nLocal7);
        }
    }
    return nLocal2;
}
