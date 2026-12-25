// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1434929B0;
struct Object_1434929B0_1;
struct Object_1434929B0_2;
struct Object_1434929B0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned short n0A;                     // 0x0A
    unsigned char n0C;                      // 0x0C
};
struct Object_1434929B0_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
};
struct Object_1434929B0
{
    unsigned int n00;                       // 0x00
    unsigned char n04;                      // 0x04
};

extern void* g_000000014B07A060;   // 0x000000014B07A060
extern char g_000000014B07A078[];   // 0x000000014B07A078
int sub_0000000143492910(void*, void*);   // 0x0000000143492910

// 0x00000001434929B0
int sub_00000001434929B0(int nArg1)
{
    Object_1434929B0* pLocal1 = (Object_1434929B0*)((long long)g_000000014B07A060 + (unsigned long long)((Object_1434929B0_1*)g_000000014B07A060)->n0C);
    unsigned int nLocal2 = pLocal1->n00;
    Object_1434929B0_2* pLocal3 = (Object_1434929B0_2*)(&pLocal1->n04);
    while (nLocal2 > 0)
    {
        unsigned short* pLocal4;
        int nLocal5;
        long long nLocal6;
        int nLocal7;
        int nLocal8;
        switch (Byte(pLocal3->n08))
        {
        case Byte(0):
            nLocal8 = sub_0000000143492910(g_000000014B07A078, &pLocal3->n0C) + pLocal3->n09;
            if (nLocal8 > nArg1)
                nArg1 = nLocal8;
            break;
        case Byte(1):
            pLocal4 = (unsigned short*)(&pLocal3->n0C);
            nLocal5 = pLocal3->n09;
            nLocal6 = (long long)(&pLocal4[nLocal5]);
            nLocal8 = sub_0000000143492910(g_000000014B07A078, (void*)nLocal6);
            nLocal6 += (long long)(nLocal8 + 1);
            nLocal7 = 0;
            for (; nLocal7 < nLocal5; ++nLocal7)
            {
                int nLocal9 = 0;
                for (int nLocal10 = pLocal4[nLocal7]; nLocal10 > 0; --nLocal10)
                {
                    int nLocal11 = sub_0000000143492910(g_000000014B07A078, (void*)nLocal6);
                    nLocal6 += (long long)(nLocal11 + 1);
                    if (nLocal11 > nLocal9)
                        nLocal9 = nLocal11;
                }
                nLocal8 += nLocal9;
            }
            if (nLocal8 > nArg1)
                nArg1 = nLocal8;
        }
        pLocal3 = (Object_1434929B0_2*)((long long)pLocal3 + (unsigned long long)(unsigned int)pLocal3->n0A);
        --nLocal2;
    }
    return nArg1;
}
