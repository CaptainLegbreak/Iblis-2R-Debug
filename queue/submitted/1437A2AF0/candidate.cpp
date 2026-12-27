// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A2AF0;
struct Object_1437A2AF0_1;
struct Object_1437A2AF0
{
    char n00;                           // 0x00
};
struct Object_1437A2AF0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000143776370(void*, unsigned long long);   // 0x0000000143776370
double sub_00000001437A3850(void*, void*, void*);   // 0x00000001437A3850

// 0x00000001437A2AF0
bool _bcCpuFrequencyFromBrandString(void* string, unsigned long long bufferLen, Object_1437A2AF0_1* frequency)
{
    if (!string)
    {
        return false;
    }
    unsigned long long p = (unsigned long long)((char*)string + (long long)sub_0000000143776370(string, bufferLen) + -1);
    if ((void*)p <= string || !((Object_1437A2AF0*)p)->n00 || ((Object_1437A2AF0*)p)->n00 != 122)
    {
        return false;
    }
    --p;
    if ((void*)p <= string || !((Object_1437A2AF0*)p)->n00 || ((Object_1437A2AF0*)p)->n00 != 72)
    {
        return false;
    }
    --p;
    if ((void*)p <= string)
    {
        return false;
    }
    double multiplier;
    switch (((Object_1437A2AF0*)p)->n00)
    {
    case 77:
    {
        multiplier = 1000000.0;
        break;
    }
    case 71:
    {
        multiplier = 1000000000.0;
        break;
    }
    case 84:
    {
        multiplier = 1000000000000.0;
        break;
    }
    default:
        return false;
    }
    --p;
    while ((void*)p > string && ((Object_1437A2AF0*)p)->n00 && ((((Object_1437A2AF0*)p)->n00 >= 48 && ((Object_1437A2AF0*)p)->n00 <= 57) || ((Object_1437A2AF0*)p)->n00 == 46))
    {
        --p;
    }
    double baseFreq = sub_00000001437A3850((void*)p, 0, 0);
    if (baseFreq == 0.0)
    {
        return false;
    }
    frequency->p00 = (void*)(unsigned long long)(baseFreq * multiplier);
    return true;
}
