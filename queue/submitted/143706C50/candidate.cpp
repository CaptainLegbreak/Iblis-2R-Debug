// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143706C50;
struct Object_143706C50_1;
struct Object_143706C50
{
    char n00;                           // 0x00
};
struct Object_143706C50_1
{
    unsigned char n00;                  // 0x00
};

extern void* s_MaxCpuSpeed;   // 0x000000014B085F90
extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);
double sub_0000000143AF0230(void*);   // 0x0000000143AF0230

// 0x0000000143706C50
int CheckProcessorBrandString(void* string)
{
    if (!string)
    {
        return 0;
    }
    unsigned long long p = (unsigned long long)((char*)string + strlen((const char*)string) + -1);
    if ((void*)p <= string || !((Object_143706C50*)p)->n00 || ((Object_143706C50*)p)->n00 != 122)
    {
        return 0;
    }
    --p;
    if ((void*)p <= string || !((Object_143706C50*)p)->n00 || ((Object_143706C50*)p)->n00 != 72)
    {
        return 0;
    }
    --p;
    if ((void*)p <= string)
    {
        return 0;
    }
    double multiplier;
    switch (((Object_143706C50*)p)->n00)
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
        return 0;
    }
    --p;
    unsigned char freqString[48];
    memset(freqString, 32, 48);
    freqString[47] = 0;
    unsigned long long f = (unsigned long long)(&freqString[46]);
    while ((void*)p > string && ((Object_143706C50*)p)->n00 && ((((Object_143706C50*)p)->n00 >= 48 && ((Object_143706C50*)p)->n00 <= 57) || ((Object_143706C50*)p)->n00 == 46))
    {
        unsigned char nLocal5 = (unsigned char)((Object_143706C50*)p)->n00;
        --p;
        ((Object_143706C50_1*)f)->n00 = nLocal5;
        --f;
    }
    double baseFreq = sub_0000000143AF0230(freqString);
    if (baseFreq == 0.0)
    {
        return 0;
    }
    s_MaxCpuSpeed = (void*)(unsigned long long)(baseFreq * multiplier);
    return 1;
}
