// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437AD320;
struct Object_1437AD320_1;
struct Object_1437AD320_2;
struct Object_1437AD320
{
    unsigned long long n00;             // 0x00
};
struct Object_1437AD320_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1437AD320_2
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014826FAD0[];   // 0x000000014826FAD0
void* sub_0000000142D993A0(void*);   // 0x0000000142D993A0

// 0x00000001437AD320
bool sub_00000001437AD320(void* pArg1, Object_1437AD320* pArg2, void* pArg3, void* pArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg3;
    unsigned long long nLocal2 = (unsigned long long)pArg1;
    if ((unsigned long long)pArg4 % 4)
    {
        return false;
    }
    if ((void*)pArg2->n00 < sub_0000000142D993A0(pArg4))
    {
        return false;
    }
    void* pLocal3 = (void*)nLocal2;
    while (pArg4 >= (void*)4)
    {
        unsigned int nLocal4 = 0;
        if (((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)nLocal1)->n00] == 255)
        {
            return false;
        }
        int nLocal5 = ((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)nLocal1)->n00];
        ++nLocal1;
        nLocal4 |= nLocal5 << 18;
        if (((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)nLocal1)->n00] == 255)
        {
            return false;
        }
        int nLocal6 = ((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)nLocal1)->n00];
        ++nLocal1;
        nLocal4 |= nLocal6 << 12;
        if (((Object_1437AD320_1*)nLocal1)->n00 == 61)
        {
            if (((Object_1437AD320_1*)nLocal1)->n01 != 61)
            {
                return false;
            }
            ((Object_1437AD320_2*)nLocal2)->n00 = (unsigned char)(nLocal4 >> 16 & 255);
            ++nLocal2;
            break;
        }
        else
        {
            if (((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)nLocal1)->n00] == 255)
            {
                return false;
            }
            int nLocal7 = ((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)nLocal1)->n00];
            ++nLocal1;
            nLocal4 |= nLocal7 << 6;
            if (((Object_1437AD320_1*)nLocal1)->n00 == 61)
            {
                ((Object_1437AD320_2*)nLocal2)->n00 = (unsigned char)(nLocal4 >> 16 & 255);
                ++nLocal2;
                ((Object_1437AD320_2*)nLocal2)->n00 = (unsigned char)(nLocal4 >> 8 & 255);
                ++nLocal2;
                break;
            }
            else
            {
                if (((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)nLocal1)->n00] == 255)
                {
                    return false;
                }
                int nLocal8 = ((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)nLocal1)->n00];
                ++nLocal1;
                nLocal4 |= nLocal8;
            }
        }
        ((Object_1437AD320_2*)nLocal2)->n00 = (unsigned char)(nLocal4 >> 16 & 255);
        ++nLocal2;
        ((Object_1437AD320_2*)nLocal2)->n00 = (unsigned char)(nLocal4 >> 8 & 255);
        ++nLocal2;
        ((Object_1437AD320_2*)nLocal2)->n00 = (unsigned char)(nLocal4 & 255);
        ++nLocal2;
        pArg4 = (char*)pArg4 - 4;
    }
    pArg2->n00 = nLocal2 - (long long)pLocal3;
    return true;
}
