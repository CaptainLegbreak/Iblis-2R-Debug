// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141974360;
struct Object_141974360_1;
struct Object_141974360
{
    unsigned char n00;                  // 0x00
};
struct Object_141974360_1
{
    unsigned char n00;                  // 0x00
};

extern unsigned char g_0000000149A3EF80[];   // 0x0000000149A3EF80
extern char g_0000000149A3F080[];   // 0x0000000149A3F080
extern char g_000000014ADE40C0[];   // 0x000000014ADE40C0
int sub_0000000141974D90(void*);   // 0x0000000141974D90

// 0x0000000141974360
int sub_0000000141974360(unsigned long long nArg1, int nArg2, unsigned long long nArg3, unsigned int nArg4)
{
    void* pLocal1 = (void*)nArg1;
    unsigned int nLocal2 = 0;
    int nLocal3 = 32;
    for (;;)
    {
        while (nLocal3 >= 8 && nArg4 > 0)
        {
            --nArg4;
            nLocal3 -= 8;
            int nLocal4 = ((Object_141974360*)nArg3)->n00;
            ++nArg3;
            nLocal2 |= nLocal4 << nLocal3;
        }
        void* pLocal5 = (void*)((long long*)g_000000014ADE40C0)[nLocal2 >> 24];
        int nLocal6 = ((unsigned char*)pLocal5)[0];
        nLocal6 = ((int*)g_0000000149A3F080)[nLocal6] & nLocal2 >> 24 - nLocal6;
        unsigned char nLocal8 = ((unsigned char*)pLocal5)[nLocal6 + 1];
        int nLocal9 = ((unsigned char*)g_0000000149A3EF80)[nLocal8];
        nLocal3 += nLocal9;
        if (nLocal3 > 32)
        {
            break;
        }
        int nLocal10 = nArg2;
        --nArg2;
        if (!nLocal10)
        {
            return 0;
        }
        ((Object_141974360_1*)nArg1)->n00 = nLocal8;
        ++nArg1;
        nLocal2 <<= nLocal9;
    }
    return sub_0000000141974D90((void*)(nArg1 - (long long)pLocal1));
}
