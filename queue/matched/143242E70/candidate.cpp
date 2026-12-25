// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143242E70;
struct Object_143242E70_1;
struct Object_143242E70
{
    void* p00;                          // 0x00
};
struct Object_143242E70_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143242BD0(void*, unsigned char*);   // 0x0000000143242BD0

// 0x0000000143242E70
int sub_0000000143242E70(Object_143242E70* pArg1, void* pArg2)
{
    unsigned long long nLocal2 = (unsigned long long)pArg1->p00;
    int nLocal1 = 0;
    while ((++nLocal2, (void*)nLocal2 < pArg2))
    {
        sub_0000000143242BD0(&nLocal2, (unsigned char*)pArg2);
        if ((void*)nLocal2 >= pArg2)
        {
            break;
        }
        if ((((Object_143242E70_1*)nLocal2)->n00 < 48 || ((Object_143242E70_1*)nLocal2)->n00 > 57) && (((Object_143242E70_1*)nLocal2)->n00 < 65 || ((Object_143242E70_1*)nLocal2)->n00 > 70) && (((Object_143242E70_1*)nLocal2)->n00 < 97 || ((Object_143242E70_1*)nLocal2)->n00 > 102))
        {
            break;
        }
    }
    if ((void*)nLocal2 < pArg2 && ((Object_143242E70_1*)nLocal2)->n00 != 62)
    {
        do
        {
        } while (false);
        nLocal1 = 3;
    }
    else
    {
        ++nLocal2;
    }
    pArg1->p00 = (void*)nLocal2;
    return nLocal1;
}
