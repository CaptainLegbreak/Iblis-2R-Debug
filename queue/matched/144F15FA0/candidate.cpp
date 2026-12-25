// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F15FA0;
struct Object_144F15FA0_1;
struct Object_144F15FA0_2;
struct Object_144F15FA0
{
    unsigned long long n00;             // 0x00
};
struct Object_144F15FA0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_144F15FA0_2
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014935C430[];   // 0x000000014935C430
void* sub_0000000144F16480(void*);   // 0x0000000144F16480

// 0x0000000144F15FA0
bool sub_0000000144F15FA0(unsigned long long nArg1, Object_144F15FA0* pArg2, void* pArg3, void* pArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg3;
    if ((unsigned long long)pArg4 % 4)
    {
        return false;
    }
    if ((void*)pArg2->n00 < sub_0000000144F16480(pArg4))
    {
        return false;
    }
    pArg2->n00 = 0;
    while (pArg4 >= (void*)4)
    {
        unsigned int nLocal2 = 0;
        if (((unsigned char*)g_000000014935C430)[((Object_144F15FA0_1*)nLocal1)->n00] == 255)
        {
            return false;
        }
        int nLocal3 = ((unsigned char*)g_000000014935C430)[((Object_144F15FA0_1*)nLocal1)->n00];
        ++nLocal1;
        nLocal2 |= nLocal3 << 18;
        if (((unsigned char*)g_000000014935C430)[((Object_144F15FA0_1*)nLocal1)->n00] == 255)
        {
            return false;
        }
        int nLocal4 = ((unsigned char*)g_000000014935C430)[((Object_144F15FA0_1*)nLocal1)->n00];
        ++nLocal1;
        nLocal2 |= nLocal4 << 12;
        if (((Object_144F15FA0_1*)nLocal1)->n00 == 61)
        {
            if (((Object_144F15FA0_1*)nLocal1)->n01 != 61)
            {
                return false;
            }
            ((Object_144F15FA0_2*)nArg1)->n00 = (unsigned char)(nLocal2 >> 16 & 255);
            ++nArg1;
            ++pArg2->n00;
            return true;
        }
        else
        {
            if (((unsigned char*)g_000000014935C430)[((Object_144F15FA0_1*)nLocal1)->n00] == 255)
            {
                return false;
            }
            int nLocal5 = ((unsigned char*)g_000000014935C430)[((Object_144F15FA0_1*)nLocal1)->n00];
            ++nLocal1;
            nLocal2 |= nLocal5 << 6;
            if (((Object_144F15FA0_1*)nLocal1)->n00 == 61)
            {
                ((Object_144F15FA0_2*)nArg1)->n00 = (unsigned char)(nLocal2 >> 16 & 255);
                ++nArg1;
                ((Object_144F15FA0_2*)nArg1)->n00 = (unsigned char)(nLocal2 >> 8 & 255);
                ++nArg1;
                pArg2->n00 += 2;
                return true;
            }
            else
            {
                if (((unsigned char*)g_000000014935C430)[((Object_144F15FA0_1*)nLocal1)->n00] == 255)
                {
                    return false;
                }
                int nLocal6 = ((unsigned char*)g_000000014935C430)[((Object_144F15FA0_1*)nLocal1)->n00];
                ++nLocal1;
                nLocal2 |= nLocal6;
            }
        }
        ((Object_144F15FA0_2*)nArg1)->n00 = (unsigned char)(nLocal2 >> 16 & 255);
        ++nArg1;
        ((Object_144F15FA0_2*)nArg1)->n00 = (unsigned char)(nLocal2 >> 8 & 255);
        ++nArg1;
        ((Object_144F15FA0_2*)nArg1)->n00 = (unsigned char)(nLocal2 & 255);
        ++nArg1;
        pArg2->n00 += 3;
        pArg4 = (char*)pArg4 - 4;
    }
    return true;
}
