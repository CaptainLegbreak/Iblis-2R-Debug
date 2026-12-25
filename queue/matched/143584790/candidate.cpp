// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143584790;
struct Object_143584790_1;
struct Object_143584790_2;
struct Object_143584790
{
    void* p00;                          // 0x00
};
struct Object_143584790_1
{
    unsigned long long n00;             // 0x00
};
struct Object_143584790_2
{
    char n00;                           // 0x00
};


// 0x0000000143584790
bool sub_0000000143584790(Object_143584790_1* pArg1, unsigned long long nArg2, Object_143584790* pArg3)
{
    pArg3->p00 = (void*)pArg1->n00;
    int nLocal1 = 0;
    for (; pArg1->n00 < nArg2; ++pArg1->n00)
    {
        if (((Object_143584790_2*)pArg1->n00)->n00 == 123)
        {
            ++nLocal1;
            continue;
        }
        if (((Object_143584790_2*)pArg1->n00)->n00 == 125)
        {
            --nLocal1;
            if (nLocal1 <= 0)
            {
                if (!nLocal1)
                {
                    ++pArg1->n00;
                }
                return true;
            }
            continue;
        }
        if (((Object_143584790_2*)pArg1->n00)->n00 == 44 && !nLocal1)
        {
            return true;
        }
    }
    return !nLocal1;
}
