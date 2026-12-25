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
bool sub_00000001437A2AF0(void* pArg1, unsigned long long nArg2, Object_1437A2AF0_1* pArg3)
{
    if (!pArg1)
    {
        return false;
    }
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg1 + (long long)sub_0000000143776370(pArg1, nArg2) + -1);
    if ((void*)nLocal1 <= pArg1 || !((Object_1437A2AF0*)nLocal1)->n00 || ((Object_1437A2AF0*)nLocal1)->n00 != 122)
    {
        return false;
    }
    --nLocal1;
    if ((void*)nLocal1 <= pArg1 || !((Object_1437A2AF0*)nLocal1)->n00 || ((Object_1437A2AF0*)nLocal1)->n00 != 72)
    {
        return false;
    }
    --nLocal1;
    if ((void*)nLocal1 <= pArg1)
    {
        return false;
    }
    double fLocal2;
    switch (((Object_1437A2AF0*)nLocal1)->n00)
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
        return false;
    }
    --nLocal1;
    while ((void*)nLocal1 > pArg1 && ((Object_1437A2AF0*)nLocal1)->n00 && ((((Object_1437A2AF0*)nLocal1)->n00 >= 48 && ((Object_1437A2AF0*)nLocal1)->n00 <= 57) || ((Object_1437A2AF0*)nLocal1)->n00 == 46))
    {
        --nLocal1;
    }
    double fLocal3 = sub_00000001437A3850((void*)nLocal1, 0, 0);
    if (fLocal3 == 0.0)
    {
        return false;
    }
    pArg3->p00 = (void*)(unsigned long long)(fLocal3 * fLocal2);
    return true;
}
