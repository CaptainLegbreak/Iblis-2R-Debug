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
int sub_0000000143706C50(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg1 + strlen((const char*)pArg1) + -1);
    if ((void*)nLocal1 <= pArg1 || !((Object_143706C50*)nLocal1)->n00 || ((Object_143706C50*)nLocal1)->n00 != 122)
    {
        return 0;
    }
    --nLocal1;
    if ((void*)nLocal1 <= pArg1 || !((Object_143706C50*)nLocal1)->n00 || ((Object_143706C50*)nLocal1)->n00 != 72)
    {
        return 0;
    }
    --nLocal1;
    if ((void*)nLocal1 <= pArg1)
    {
        return 0;
    }
    double fLocal2;
    switch (((Object_143706C50*)nLocal1)->n00)
    {
    case 77:
    {
        fLocal2 = 1000000.0;
        break;
    }
    case 71:
    {
        fLocal2 = 1000000000.0;
        break;
    }
    case 84:
    {
        fLocal2 = 1000000000000.0;
        break;
    }
    default:
        return 0;
    }
    --nLocal1;
    unsigned char aLocal3[48];
    memset(aLocal3, 32, 48);
    aLocal3[47] = 0;
    unsigned long long nLocal4 = (unsigned long long)(&aLocal3[46]);
    while ((void*)nLocal1 > pArg1 && ((Object_143706C50*)nLocal1)->n00 && ((((Object_143706C50*)nLocal1)->n00 >= 48 && ((Object_143706C50*)nLocal1)->n00 <= 57) || ((Object_143706C50*)nLocal1)->n00 == 46))
    {
        unsigned char nLocal5 = (unsigned char)((Object_143706C50*)nLocal1)->n00;
        --nLocal1;
        ((Object_143706C50_1*)nLocal4)->n00 = nLocal5;
        --nLocal4;
    }
    double fLocal6 = sub_0000000143AF0230(aLocal3);
    if (fLocal6 == 0.0)
    {
        return 0;
    }
    s_MaxCpuSpeed = (void*)(unsigned long long)(fLocal6 * fLocal2);
    return 1;
}
