// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E937C0;
struct Object_143E937C0_1;
struct Object_143E937C0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x20];
    void* p40;                          // 0x40
};
struct Object_143E937C0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x20];
    void* p40;                          // 0x40
};

extern void* g_0000000149C867E8;   // 0x0000000149C867E8
extern char g_000000014B807310[];   // 0x000000014B807310
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143E937C0
void sub_0000000143E937C0()
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < 0x2000; ++nLocal2)
    {
        Object_143E937C0_1* pLocal3 = (Object_143E937C0_1*)((long long*)g_000000014B807310)[nLocal2];
        while (pLocal3)
        {
            unsigned int nLocal4 = 0;
            for (; nLocal4 < 0x2000; ++nLocal4)
            {
                Object_143E937C0* pLocal5 = (Object_143E937C0*)((long long*)g_000000014B807310)[nLocal4];
                while (pLocal5)
                {
                    if ((void*)pLocal5 != pLocal3 && pLocal5->n04 == pLocal3->n04 && pLocal5->n08 == pLocal3->n08 && pLocal5->n0C == pLocal3->n0C && pLocal5->n10 == pLocal3->n10 && pLocal5->n14 == pLocal3->n14 && pLocal5->n18 == pLocal3->n18 && pLocal5->n1C == pLocal3->n1C)
                    {
                        int nLocal6;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 8)) != 32)
                        {
                            nLocal6 = (char)(*(unsigned char*)((char*)pLocal3 + 8));
                        }
                        else
                        {
                            nLocal6 = 0;
                        }
                        unsigned char aLocal7[4];
                        aLocal7[0] = *(unsigned char*)((char*)&nLocal6 + 0);
                        int nLocal8;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 9)) != 32)
                        {
                            nLocal8 = (char)(*(unsigned char*)((char*)pLocal3 + 9));
                        }
                        else
                        {
                            nLocal8 = 0;
                        }
                        aLocal7[1] = *(unsigned char*)((char*)&nLocal8 + 0);
                        int nLocal9;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 10)) != 32)
                        {
                            nLocal9 = (char)(*(unsigned char*)((char*)pLocal3 + 10));
                        }
                        else
                        {
                            nLocal9 = 0;
                        }
                        aLocal7[2] = *(unsigned char*)((char*)&nLocal9 + 0);
                        aLocal7[3] = 0;
                        int nLocal10;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 12)) != 32)
                        {
                            nLocal10 = (char)(*(unsigned char*)((char*)pLocal3 + 12));
                        }
                        else
                        {
                            nLocal10 = 0;
                        }
                        unsigned char aLocal11[4];
                        aLocal11[0] = *(unsigned char*)((char*)&nLocal10 + 0);
                        int nLocal12;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 13)) != 32)
                        {
                            nLocal12 = (char)(*(unsigned char*)((char*)pLocal3 + 13));
                        }
                        else
                        {
                            nLocal12 = 0;
                        }
                        aLocal11[1] = *(unsigned char*)((char*)&nLocal12 + 0);
                        int nLocal13;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 14)) != 32)
                        {
                            nLocal13 = (char)(*(unsigned char*)((char*)pLocal3 + 14));
                        }
                        else
                        {
                            nLocal13 = 0;
                        }
                        aLocal11[2] = *(unsigned char*)((char*)&nLocal13 + 0);
                        aLocal11[3] = 0;
                        int nLocal14;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 16)) != 32)
                        {
                            nLocal14 = (char)(*(unsigned char*)((char*)pLocal3 + 16));
                        }
                        else
                        {
                            nLocal14 = 0;
                        }
                        unsigned char aLocal15[4];
                        aLocal15[0] = *(unsigned char*)((char*)&nLocal14 + 0);
                        int nLocal16;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 17)) != 32)
                        {
                            nLocal16 = (char)(*(unsigned char*)((char*)pLocal3 + 17));
                        }
                        else
                        {
                            nLocal16 = 0;
                        }
                        aLocal15[1] = *(unsigned char*)((char*)&nLocal16 + 0);
                        int nLocal17;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 18)) != 32)
                        {
                            nLocal17 = (char)(*(unsigned char*)((char*)pLocal3 + 18));
                        }
                        else
                        {
                            nLocal17 = 0;
                        }
                        aLocal15[2] = *(unsigned char*)((char*)&nLocal17 + 0);
                        aLocal15[3] = 0;
                        int nLocal18;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 20)) != 32)
                        {
                            nLocal18 = (char)(*(unsigned char*)((char*)pLocal3 + 20));
                        }
                        else
                        {
                            nLocal18 = 0;
                        }
                        unsigned char aLocal19[4];
                        aLocal19[0] = *(unsigned char*)((char*)&nLocal18 + 0);
                        int nLocal20;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 21)) != 32)
                        {
                            nLocal20 = (char)(*(unsigned char*)((char*)pLocal3 + 21));
                        }
                        else
                        {
                            nLocal20 = 0;
                        }
                        aLocal19[1] = *(unsigned char*)((char*)&nLocal20 + 0);
                        int nLocal21;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 22)) != 32)
                        {
                            nLocal21 = (char)(*(unsigned char*)((char*)pLocal3 + 22));
                        }
                        else
                        {
                            nLocal21 = 0;
                        }
                        aLocal19[2] = *(unsigned char*)((char*)&nLocal21 + 0);
                        aLocal19[3] = 0;
                        int nLocal22;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 24)) != 32)
                        {
                            nLocal22 = (char)(*(unsigned char*)((char*)pLocal3 + 24));
                        }
                        else
                        {
                            nLocal22 = 0;
                        }
                        unsigned char aLocal23[4];
                        aLocal23[0] = *(unsigned char*)((char*)&nLocal22 + 0);
                        int nLocal24;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 25)) != 32)
                        {
                            nLocal24 = (char)(*(unsigned char*)((char*)pLocal3 + 25));
                        }
                        else
                        {
                            nLocal24 = 0;
                        }
                        aLocal23[1] = *(unsigned char*)((char*)&nLocal24 + 0);
                        int nLocal25;
                        if ((char)(*(unsigned char*)((char*)pLocal3 + 26)) != 32)
                        {
                            nLocal25 = (char)(*(unsigned char*)((char*)pLocal3 + 26));
                        }
                        else
                        {
                            nLocal25 = 0;
                        }
                        aLocal23[2] = *(unsigned char*)((char*)&nLocal25 + 0);
                        aLocal23[3] = 0;
                        LogWrite("SpriteCache", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0xA18, "[GFXHASH] there are multiple instances of '%s%s%s%s%s'!\n", aLocal7, aLocal11, (char)aLocal15[0] ? (void*)aLocal15 : (void*)g_0000000149C867E8, aLocal19, aLocal23);
                        ++nLocal1;
                    }
                    pLocal5 = (Object_143E937C0*)pLocal5->p40;
                }
            }
            pLocal3 = (Object_143E937C0_1*)pLocal3->p40;
        }
    }
    if (!nLocal1)
    {
        LogWrite("SpriteCache", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0xA26, "[GFXHASH] No Errors");
    }
}
