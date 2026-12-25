// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CCF30;
struct Object_1434CCF30_1;
struct Object_1434CCF30
{
    unsigned char n00;                  // 0x00
};
struct Object_1434CCF30_1
{
    int n00;                            // 0x00
};

int sub_00000001434CC6E0(unsigned char*, int);   // 0x00000001434CC6E0
void* sub_00000001434CC820(unsigned long long);   // 0x00000001434CC820
bool sub_00000001434CD0B0(unsigned char*, char, int*);   // 0x00000001434CD0B0
unsigned long long sub_00000001434CD800(unsigned long long);   // 0x00000001434CD800
void* sub_00000001434CD900(long long, int);   // 0x00000001434CD900

// 0x00000001434CCF30
void* sub_00000001434CCF30(unsigned long long nArg1, int nArg2, char nArg3, Object_1434CCF30_1* pArg4)
{
    while (nArg2 > 5)
    {
        ++nArg1;
        if (!sub_00000001434CCF30((unsigned long long)sub_00000001434CC820(nArg1), nArg2 >> 1, nArg3, pArg4))
        {
            return 0;
        }
        nArg2 -= nArg2 >> 1;
        nArg1 = sub_00000001434CD800(nArg1);
    }
    do
    {
        ++nArg1;
        int nLocal1 = ((Object_1434CCF30*)nArg1)->n00;
        ++nArg1;
        int nLocal2 = nLocal1;
        char nLocal3 = (char)(nLocal2 & 1);
        int nLocal4 = sub_00000001434CC6E0((unsigned char*)nArg1, nLocal2 >> 1);
        nArg1 = (unsigned long long)sub_00000001434CD900((long long)nArg1, nLocal2);
        if (nLocal3)
        {
            if (nArg3)
            {
                if (nLocal4 != pArg4->n00)
                {
                    return 0;
                }
            }
            else
            {
                pArg4->n00 = nLocal4;
                nArg3 = 1;
            }
        }
        else
        {
            if (!(char)sub_00000001434CD0B0((unsigned char*)(nArg1 + (long long)nLocal4), nArg3, (int*)pArg4))
            {
                return 0;
            }
            nArg3 = 1;
        }
        --nArg2;
    } while (nArg2 > 1);
    return (void*)(nArg1 + 1);
}
