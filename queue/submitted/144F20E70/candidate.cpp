// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F20E70;
struct Object_144F20E70_1;
struct Object_144F20E70
{
    unsigned char n00;                  // 0x00
};
struct Object_144F20E70_1
{
    void* p00;                          // 0x00
};


// 0x0000000144F20E70
int sub_0000000144F20E70(unsigned long long nArg1, Object_144F20E70_1* pArg2)
{
    ++nArg1;
    unsigned char nLocal1 = ((Object_144F20E70*)nArg1)->n00;
    ++nArg1;
    for (; ((Object_144F20E70*)nArg1)->n00; ++nArg1)
    {
        if (((Object_144F20E70*)nArg1)->n00 == 92 && (((unsigned char*)((void*)nArg1))[1] == 93 || ((unsigned char*)((void*)nArg1))[1] == 92))
        {
            ++nArg1;
        }
        else
        {
            if ((((Object_144F20E70*)nArg1)->n00 == 91 && ((unsigned char*)((void*)nArg1))[1] == nLocal1) || ((Object_144F20E70*)nArg1)->n00 == 93)
            {
                return 0;
            }
            else
            {
                if (((Object_144F20E70*)nArg1)->n00 == nLocal1 && ((unsigned char*)((void*)nArg1))[1] == 93)
                {
                    pArg2->p00 = (void*)nArg1;
                    return 1;
                }
            }
        }
    }
    return 0;
}
