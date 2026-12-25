// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143263B20;
struct Object_143263B20_1;
struct Object_143263B20_2;
struct Object_143263B20
{
    char n00;                           // 0x00
};
struct Object_143263B20_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned long long n08;             // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
};
struct Object_143263B20_2
{
    unsigned char n00;                  // 0x00
};


// 0x0000000143263B20
unsigned long long sub_0000000143263B20(int nArg1, void* pArg2)
{
    unsigned long long nLocal1 = (unsigned long long)pArg2;
    if (!nArg1)
    {
        ((Object_143263B20*)nLocal1)->n00 = 48;
        ++nLocal1;
        return nLocal1;
    }
    if (nArg1 < 0)
    {
        ((Object_143263B20*)nLocal1)->n00 = 45;
        ++nLocal1;
        nArg1 = -nArg1;
    }
    Object_143263B20_1 tLocal2;
    tLocal2.n04 = nArg1 >> 16 & 0xFFFF;
    tLocal2.n00 = nArg1 & 0xFFFF;
    tLocal2.n08 = (unsigned long long)(&tLocal2.n14);
    while (tLocal2.n04 > 0)
    {
        ((Object_143263B20_2*)tLocal2.n08)->n00 = (unsigned char)(tLocal2.n04 % 10 + 48);
        ++tLocal2.n08;
        tLocal2.n04 = tLocal2.n04 / 10;
    }
    while ((void*)tLocal2.n08 > &tLocal2.n14)
    {
        --tLocal2.n08;
        ((Object_143263B20*)nLocal1)->n00 = (char)((Object_143263B20_2*)tLocal2.n08)->n00;
        ++nLocal1;
    }
    if (!tLocal2.n00)
    {
        return nLocal1;
    }
    tLocal2.n08 = nLocal1;
    ((Object_143263B20*)nLocal1)->n00 = 46;
    ++nLocal1;
    tLocal2.n00 = tLocal2.n00 * 10 + 5;
    tLocal2.n10 = 0;
    for (; tLocal2.n10 < 5; ++tLocal2.n10)
    {
        ((Object_143263B20*)nLocal1)->n00 = (char)((char)(unsigned char)(tLocal2.n00 / 65536) + 48);
        ++nLocal1;
        tLocal2.n00 = tLocal2.n00 % 65536;
        if (!tLocal2.n00)
        {
            break;
        }
        tLocal2.n00 *= 10;
    }
    --nLocal1;
    if (nLocal1 - tLocal2.n08 == 5)
    {
        if (tLocal2.n00 < 0x542E0 && ((Object_143263B20*)nLocal1)->n00 == 49)
        {
            ((Object_143263B20*)nLocal1)->n00 = 48;
        }
        else
        {
            if (tLocal2.n00 == 0x2A120 && ((Object_143263B20*)nLocal1)->n00 & 1)
            {
                ((Object_143263B20*)nLocal1)->n00 = (char)(((Object_143263B20*)nLocal1)->n00 - 1);
            }
            else
            {
                if (tLocal2.n00 < 0x2A120 && ((Object_143263B20*)nLocal1)->n00 != 48)
                {
                    ((Object_143263B20*)nLocal1)->n00 = (char)(((Object_143263B20*)nLocal1)->n00 - 1);
                }
            }
        }
    }
    while (((Object_143263B20*)nLocal1)->n00 == 48)
    {
        ((Object_143263B20*)nLocal1)->n00 = 0;
        --nLocal1;
    }
    return nLocal1 + 1;
}
