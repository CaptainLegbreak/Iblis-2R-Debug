// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1404863D0;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144AF0A20;
struct Object_144AF50C0;
struct Object_144AF0F80;
struct Object_144AF0F80_1;
struct Object_144AF0F80_2;
struct Object_144AF0F80_3;
struct Object_144AF0F80_4;
struct Object_144AF0F80_5;
struct Object_144AF0F80_6;
struct Object_144AF0F80_7;
struct Object_144AF0F80_8;
struct Object_144AF0F80_9;
struct Object_144AF0F80_10;
struct Object_144AF0F80_11;
struct Object_144AF0F80_12;
struct Object_144AF0F80
{
    long long _unk0x00[38];
};
struct Object_144AF0F80_1
{
    long long _unk0x00[2];
};
struct Object_144AF0F80_2
{
    long long _unk0x00[2];
};
struct Object_144AF0F80_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_144AF0F80_4
{
    union { int n00; char _bytes[4]; };                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_144AF0F80_5
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_144AF0F80_6
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x30];
    unsigned char n90;                  // 0x90
};
struct Object_144AF0F80_7
{
    long long _unk0x00[38];
};
struct Object_144AF0F80_8
{
    long long _unk0x00[2];
};
struct Object_144AF0F80_9
{
    long long _unk0x00[2];
};
struct Object_144AF0F80_10
{
    long long _unk0x00[3];
};
struct Object_144AF0F80_11
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_144AF0F80_12
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void* end(void*);   // 0x00000001403977C0
void* size(void*);   // 0x000000014039A0F0
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void resize(void*, void*);   // 0x0000000140486560
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_0000000144A2F710(void*, void*);   // 0x0000000144A2F710
void* sub_0000000144A2F950(void*, void*);   // 0x0000000144A2F950
void* sub_0000000144A31000(void*, void*, void*);   // 0x0000000144A31000
void* sub_0000000144A31240(void*, void*, void*);   // 0x0000000144A31240
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB980(void*, void*);   // 0x0000000144ACB980
void* sub_0000000144ACCF10(void*, void*, void*);   // 0x0000000144ACCF10
void sub_0000000144AF0A20(Object_144AF0A20*, void*);   // 0x0000000144AF0A20
void* sub_0000000144AF3F70(void*, void*);   // 0x0000000144AF3F70
void* sub_0000000144AF42F0(void*, void*, void*);   // 0x0000000144AF42F0
void* sub_0000000144AF50A0(void*);   // 0x0000000144AF50A0
bool sub_0000000144AF50C0(Object_144AF50C0*);   // 0x0000000144AF50C0
void* sub_0000000144AF5490(void*);   // 0x0000000144AF5490

// 0x0000000144AF0F80
int sub_0000000144AF0F80(Object_144AF0F80_6* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000144AF50C0((Object_144AF50C0*)pArg1))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A376D0(0);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144AF0F80 tLocal3;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal3), nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 986);
                Object_144AF0F80_1 tLocal5;
                void* pLocal4 = sub_0000000144ACB980(&tLocal3, sub_0000000144ACCF10(&tLocal5, (void*)"event", (void*)"schannel_context_is_not_initialized"));
                Object_144AF0F80_2 tLocal7;
                void* pLocal6 = sub_0000000144A31240(&tLocal7, (void*)"method", (void*)"Decrypt");
                sub_0000000144A2F950(pLocal4, pLocal6);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal3));
            }
        } while (false);
        return 2;
    }
    unsigned char nLocal8 = 1;
    while (nLocal8)
    {
        void* pLocal9 = size(pArg2);
        sub_0000000144AF0A20((Object_144AF0A20*)pArg1, pArg2);
        Object_144AF0F80_3 aLocal10[4];
        aLocal10[0].p08 = sub_0000000144AF5490(pArg2);
        aLocal10[0].n00 = *(int*)((char*)&pLocal9 + 0);
        aLocal10[0].n04 = 1;
        aLocal10[1].n04 = 0;
        aLocal10[2].n04 = 0;
        aLocal10[3].n04 = 0;
        Object_144AF0F80_4 tLocal11;
        tLocal11.n00 = 0;
        tLocal11.n04 = 4;
        tLocal11.p08 = aLocal10;
        int nLocal12 = ((int (*)(void*, void*, int, int))((Object_144AF0F80_5*)sub_0000000144AF50A0(pArg1->p58))->pD0)(&pArg1->n90, &tLocal11, 0, 0);
        if (nLocal12 == -0x7FF6FCE8)
        {
            resize(pArg2, pLocal9);
            return 0;
        }
        if (nLocal12 == 0x90317)
        {
            return 3;
        }
        if (nLocal12 && nLocal12 != 0x90321)
        {
            do
            {
                if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
                {
                    void* pLocal13 = sub_0000000144A376D0(0);
                    int nLocal14 = sub_0000000144AC1CC0();
                    Object_144AF0F80_7 tLocal15;
                    sub_0000000144ABE670((Object_144ABE670*)(&tLocal15), nLocal14, pLocal13, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 0x410);
                    Object_144AF0F80_8 tLocal17;
                    void* pLocal16 = sub_0000000144A2F710(&tLocal15, sub_0000000144A31000(&tLocal17, (void*)"event", (void*)"schannel_DecryptMessage"));
                    Object_144AF0F80_9 tLocal19;
                    void* pLocal18 = sub_0000000144A31240(&tLocal19, (void*)"method", (void*)"Decrypt");
                    void* pLocal20 = sub_0000000144A2F950(pLocal16, pLocal18);
                    Object_144AF0F80_10 tLocal22;
                    void* pLocal21 = sub_0000000144AF42F0(&tLocal22, (void*)"status", &nLocal12);
                    sub_0000000144AF3F70(pLocal20, pLocal21);
                    sub_0000000144ABE810((Object_144ABE810*)(&tLocal15));
                }
            } while (false);
            return 2;
        }
        Object_144AF0F80_11* pLocal23 = 0;
        Object_144AF0F80_12* pLocal24 = 0;
        int nLocal25 = 1;
        for (; nLocal25 < 4; ++nLocal25)
        {
            if (!pLocal23 && aLocal10[nLocal25].n04 == 1)
            {
                pLocal23 = (Object_144AF0F80_11*)(&aLocal10[nLocal25]);
            }
            if (!pLocal24 && aLocal10[nLocal25].n04 == 5)
            {
                pLocal24 = (Object_144AF0F80_12*)(&aLocal10[nLocal25]);
            }
        }
        if (pLocal23)
        {
            void* pLocal26 = (char*)pLocal23->p08 + pLocal23->n00;
            void* pLocal27 = pLocal23->p08;
            void* pLocal28 = end(pArg3);
            sub_0000000140941CE0(pArg3, pLocal28, pLocal27, pLocal26);
        }
        if (pLocal24)
        {
            unsigned long long nLocal29 = (unsigned long long)pLocal24->n00;
            void* pLocal30 = pLocal24->p08;
            void* pLocal31 = sub_0000000144AF5490(pArg2);
            memcpy(pLocal31, pLocal30, nLocal29);
            resize(pArg2, (void*)(unsigned long long)pLocal24->n00);
        }
        else
        {
            sub_00000001404863D0((Object_1404863D0*)pArg2);
            nLocal8 = 0;
        }
        if (nLocal12 == 0x90321)
        {
            return 1;
        }
    }
    return 3;
}
