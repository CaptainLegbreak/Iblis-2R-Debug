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

int GetNextTextUpper(char**, unsigned int*, unsigned int*);   // 0x00000001437DEC20
int StripUppercaseAccent(unsigned int);   // 0x00000001437DF4D0
bool SortUppercaseEquivalent(int, long long*, int, long long*);   // 0x00000001437DF640

// 0x00000001437DCC30
int SStrSortUTF8I(long long string1, long long string2, unsigned long long maxchars)
{
    int tiebreak = 0;
    void* pLocal3;
    while ((((Object_1437DCC30*)string1)->n00 || ((Object_1437DCC30_1*)string2)->n00) && (pLocal3 = (void*)maxchars, --maxchars, pLocal3))
    {
        unsigned int c1;
        unsigned int u1;
        GetNextTextUpper((char**)(&string1), &c1, &u1);
        unsigned int c2;
        unsigned int u2;
        GetNextTextUpper((char**)(&string2), &c2, &u2);
        if (SortUppercaseEquivalent(u1, &string1, u2, &string2))
        {
            if (!tiebreak)
            {
                tiebreak = c1 - c2;
            }
        }
        else
        {
            int nLocal1 = StripUppercaseAccent(u1);
            return nLocal1 - StripUppercaseAccent(u2);
        }
    }
    return tiebreak;
}
