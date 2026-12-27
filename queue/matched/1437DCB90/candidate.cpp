// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437DCB90;
struct Object_1437DCB90_1;
struct Object_1437DCB90
{
    char n00;                           // 0x00
};
struct Object_1437DCB90_1
{
    char n00;                           // 0x00
};

int SStrCmpGetNextTextUpper(char**, unsigned int*, unsigned int*);   // 0x00000001437DF040

// 0x00000001437DCB90
int SStrCmpUTF8I(Object_1437DCB90* string1, Object_1437DCB90_1* string2, unsigned long long maxchars)
{
    void* pLocal1;
    while ((string1->n00 || string2->n00) && (pLocal1 = (void*)maxchars, --maxchars, pLocal1))
    {
        unsigned int c1;
        unsigned int u1;
        SStrCmpGetNextTextUpper((char**)(&string1), &c1, &u1);
        unsigned int c2;
        unsigned int u2;
        SStrCmpGetNextTextUpper((char**)(&string2), &c2, &u2);
        if (u1 != u2)
        {
            return u1 - u2;
        }
    }
    return 0;
}
