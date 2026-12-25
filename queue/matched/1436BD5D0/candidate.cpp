// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436BD5D0;
struct Object_1436BD5D0_1;
struct Object_1436BD5D0
{
    unsigned char n00;                  // 0x00
};
struct Object_1436BD5D0_1
{
    char n00;                           // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" char* strchr(const char*, int);

// 0x00000001436BD5D0
int sub_00000001436BD5D0(unsigned long long nArg1, void* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal4;
    unsigned long long nLocal3 = (unsigned long long)(&nLocal4);
    ((Object_1436BD5D0*)nLocal3)->n00 = 0;
    int nLocal6;
    int nLocal5;
    while ((nLocal5 = ((Object_1436BD5D0_1*)nArg1)->n00, nLocal6 = nLocal5, ++nArg1, nLocal6))
    {
        void* pLocal7 = strchr("0123456789", nLocal5);
        if (pLocal7)
        {
            unsigned int nLocal8 = ((Object_1436BD5D0*)nLocal3)->n00 * 10 + (int)(long long)((char*)pLocal7 - (char*)(void*)"0123456789");
            if (nLocal1 && !((Object_1436BD5D0*)nLocal3)->n00)
            {
                return 0;
            }
            if (nLocal8 > 255)
            {
                return 0;
            }
            ((Object_1436BD5D0*)nLocal3)->n00 = *(unsigned char*)((char*)&nLocal8 + 0);
            if (!nLocal1)
            {
                ++nLocal2;
                if (nLocal2 > 4)
                {
                    return 0;
                }
                nLocal1 = 1;
            }
        }
        else
        {
            if (nLocal5 == 46 && nLocal1)
            {
                if (nLocal2 == 4)
                {
                    return 0;
                }
                ++nLocal3;
                ((Object_1436BD5D0*)nLocal3)->n00 = 0;
                nLocal1 = 0;
            }
            else
            {
                return 0;
            }
        }
    }
    if (nLocal2 < 4)
    {
        return 0;
    }
    memcpy(pArg2, &nLocal4, 4);
    return 1;
}
