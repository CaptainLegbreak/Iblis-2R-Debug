// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14295E450;
struct Object_14295E450
{
    char n00;                           // 0x00
};

void* sub_000000014295E210(char*);   // 0x000000014295E210
void* sub_0000000142970320(char*, int*);   // 0x0000000142970320

// 0x000000014295E450
int sub_000000014295E450(unsigned long long nArg1, int nArg2)
{
    nArg1 = (unsigned long long)sub_000000014295E210((char*)nArg1);
    if ((char)((unsigned char*)((void*)nArg1))[0] != 37)
    {
        return nArg2;
    }
    ++nArg1;
    while (((Object_14295E450*)nArg1)->n00 >= 48 && ((Object_14295E450*)nArg1)->n00 <= 57)
    {
        ++nArg1;
    }
    int nLocal1 = 0x7FFFFFFF;
    if (((Object_14295E450*)nArg1)->n00 == 46)
    {
        nArg1 = (unsigned long long)sub_0000000142970320((char*)(nArg1 + 1), &nLocal1);
        if (nLocal1 < 0 || nLocal1 > 99)
        {
            nLocal1 = nArg2;
        }
    }
    if (((Object_14295E450*)nArg1)->n00 == 101 || ((Object_14295E450*)nArg1)->n00 == 69)
    {
        nLocal1 = -1;
    }
    if ((((Object_14295E450*)nArg1)->n00 == 103 || ((Object_14295E450*)nArg1)->n00 == 71) && nLocal1 == 0x7FFFFFFF)
    {
        nLocal1 = -1;
    }
    return nLocal1 == 0x7FFFFFFF ? nArg2 : nLocal1;
}
