// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143492E70;
struct Object_143492E70_1;
struct Object_143492E70_2;
struct Object_143492E70_3;
struct Object_143492E70
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_143492E70_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143492E70_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* _unk0x28[1];
};
struct Object_143492E70_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x3];
    unsigned char n06;                  // 0x06
};

extern void* g_000000014B07A060;   // 0x000000014B07A060
extern int g_000000014B07A070;   // 0x000000014B07A070
extern char g_000000014B07A078[];   // 0x000000014B07A078
void* sub_0000000143490A50(unsigned char*, unsigned short*, unsigned short*);   // 0x0000000143490A50
int sub_0000000143492C10(void*, unsigned short, void*, void*, void*, void*, void*);   // 0x0000000143492C10
extern "C" void* memset(void*, int, unsigned long long);
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143492E70
void sub_0000000143492E70(int nArg1)
{
    Object_143492E70_1* pLocal1 = (Object_143492E70_1*)(&((Object_143492E70*)g_000000014B07A060)->n10);
    unsigned short nLocal2 = pLocal1->n00;
    pLocal1 = (Object_143492E70_1*)(&pLocal1->n02);
    unsigned short nLocal3 = nLocal2;
    Object_143492E70_2 tLocal4;
    tLocal4.p20 = &((char*)g_000000014B07A060)[((Object_143492E70*)g_000000014B07A060)->n00];
    void* pLocal5 = sub_000000014533DA20((void*)(unsigned long long)(unsigned int)nLocal3);
    if (pLocal5)
    {
        memset(pLocal5, 0, (unsigned long long)(unsigned int)nLocal3);
    }
    Object_143492E70_3* pLocal6 = (Object_143492E70_3*)(&((char*)g_000000014B07A060)[((Object_143492E70*)g_000000014B07A060)->n04]);
    tLocal4.n10 = pLocal6->n00;
    pLocal6 = (Object_143492E70_3*)(&pLocal6->n02);
    int nLocal7 = tLocal4.n10;
    while (nLocal7 > 0)
    {
        tLocal4.p18 = (char*)(&((char*)g_000000014B07A060)[((Object_143492E70*)g_000000014B07A060)->n08]) + (((unsigned short*)pLocal6)[1] << 16 | ((unsigned short*)pLocal6)[2]);
        unsigned short aLocal8[40];
        unsigned short aLocal9[40];
        tLocal4.p18 = sub_0000000143490A50((unsigned char*)tLocal4.p18, (unsigned short*)aLocal8, (unsigned short*)aLocal9);
        int nLocal10 = 0;
        for (; nLocal10 < 32; ++nLocal10)
        {
            tLocal4.p00 = &((char*)tLocal4.p18)[(unsigned int)aLocal8[nLocal10]];
            int nLocal11 = aLocal9[nLocal10];
            if (!nLocal11)
            {
                continue;
            }
            tLocal4.p08 = &((char*)tLocal4.p00)[nLocal11];
            nLocal11 = sub_0000000143492C10(pLocal1, nLocal3, tLocal4.p20, pLocal5, g_000000014B07A078, &tLocal4, tLocal4.p08);
            if (nLocal11 > nArg1)
            {
                nArg1 = nLocal11;
            }
            if (tLocal4.p00 == tLocal4.p08)
            {
                continue;
            }
            nLocal11 = sub_0000000143492C10(pLocal1, nLocal3, tLocal4.p20, pLocal5, g_000000014B07A078, &tLocal4, tLocal4.p08);
            if (nLocal11 > nArg1)
            {
                nArg1 = nLocal11;
            }
            if (tLocal4.p00 == tLocal4.p08)
            {
                continue;
            }
        }
        pLocal6 = (Object_143492E70_3*)(&pLocal6->n06);
        --nLocal7;
    }
    if (pLocal5)
    {
        sub_000000014533DB30(pLocal5);
    }
    g_000000014B07A070 = nArg1;
}
