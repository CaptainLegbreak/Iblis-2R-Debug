// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144AF0A20;
struct Object_144AF50C0;
struct Object_144AF0A90;
struct Object_144AF0A90_1;
struct Object_144AF0A90_2;
struct Object_144AF0A90_3;
struct Object_144AF0A90_4;
struct Object_144AF0A90_5;
struct Object_144AF0A90_6;
struct Object_144AF0A90_7;
struct Object_144AF0A90_8;
struct Object_144AF0A90_9;
struct Object_144AF0A90_10;
struct Object_144AF0A90_11;
struct Object_144AF0A90
{
    long long _unk0x00[38];
};
struct Object_144AF0A90_1
{
    long long _unk0x00[2];
};
struct Object_144AF0A90_2
{
    long long _unk0x00[2];
};
struct Object_144AF0A90_3
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x30];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    unsigned int nA0;                   // 0xA0
    unsigned int nA4;                   // 0xA4
};
struct Object_144AF0A90_4
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_144AF0A90_5
{
    union { int n00; char _bytes[4]; };                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_144AF0A90_6
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
};
struct Object_144AF0A90_7
{
    long long _unk0x00[38];
};
struct Object_144AF0A90_8
{
    long long _unk0x00[2];
};
struct Object_144AF0A90_9
{
    long long _unk0x00[2];
};
struct Object_144AF0A90_10
{
    long long _unk0x00[2];
};
struct Object_144AF0A90_11
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void resize(void*, void*);   // 0x0000000140486560
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_0000000144A2F950(void*, void*);   // 0x0000000144A2F950
void* sub_0000000144A31240(void*, void*, void*);   // 0x0000000144A31240
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
void* sub_0000000144ABE010(void*, void*);   // 0x0000000144ABE010
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB940(void*, void*);   // 0x0000000144ACB940
void* sub_0000000144ACB980(void*, void*);   // 0x0000000144ACB980
void* sub_0000000144ACCED0(void*, void*, void*);   // 0x0000000144ACCED0
void* sub_0000000144ACCF10(void*, void*, void*);   // 0x0000000144ACCF10
void sub_0000000144AF0A20(Object_144AF0A20*, void*);   // 0x0000000144AF0A20
void* sub_0000000144AF3F70(void*, void*);   // 0x0000000144AF3F70
void* sub_0000000144AF42F0(void*, void*, void*);   // 0x0000000144AF42F0
void* sub_0000000144AF50A0(void*);   // 0x0000000144AF50A0
bool sub_0000000144AF50C0(Object_144AF50C0*);   // 0x0000000144AF50C0
void* sub_0000000144AF5490(void*);   // 0x0000000144AF5490
void* sub_0000000144B1EE10(void*);   // 0x0000000144B1EE10

// 0x0000000144AF0A90
bool sub_0000000144AF0A90(Object_144AF0A90_3* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4)
{
    if (!sub_0000000144AF50C0((Object_144AF50C0*)pArg1))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A376D0(0);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144AF0A90 tLocal3;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal3), nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 927);
                Object_144AF0A90_1 tLocal5;
                void* pLocal4 = sub_0000000144ACB980(&tLocal3, sub_0000000144ACCF10(&tLocal5, (void*)"event", (void*)"schannel_context_is_not_initialized"));
                Object_144AF0A90_2 tLocal7;
                void* pLocal6 = sub_0000000144A31240(&tLocal7, (void*)"method", (void*)"Encrypt");
                sub_0000000144A2F950(pLocal4, pLocal6);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal3));
            }
        } while (false);
        return false;
    }
    sub_0000000144AF0A20((Object_144AF0A20*)pArg1, pArg4);
    void* pLocal8 = sub_0000000144AF5490(pArg4);
    void* pLocal9 = &((char*)pLocal8)[pArg1->nA0];
    memcpy(pLocal9, pArg2, nArg3);
    Object_144AF0A90_4 aLocal10[4];
    aLocal10[0].p08 = pLocal8;
    aLocal10[0].n00 = pArg1->nA0;
    aLocal10[0].n04 = 7;
    aLocal10[1].p08 = pLocal9;
    aLocal10[1].n00 = *(int*)&nArg3;
    aLocal10[1].n04 = 1;
    aLocal10[2].p08 = (char*)pLocal9 + nArg3;
    aLocal10[2].n00 = pArg1->nA4;
    aLocal10[2].n04 = 6;
    aLocal10[3].n04 = 0;
    Object_144AF0A90_5 tLocal11;
    tLocal11.n00 = 0;
    tLocal11.n04 = 4;
    tLocal11.p08 = aLocal10;
    int nLocal12 = ((int (*)(void*, int, void*, int))((Object_144AF0A90_6*)sub_0000000144AF50A0(pArg1->p58))->pC8)(&pArg1->n90, 0, &tLocal11, 0);
    if (nLocal12 < 0)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal13 = sub_0000000144A376D0(0);
                int nLocal14 = sub_0000000144AC1CC0();
                Object_144AF0A90_7 tLocal15;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal15), nLocal14, pLocal13, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 968);
                Object_144AF0A90_8 tLocal17;
                void* pLocal16 = sub_0000000144ACB940(&tLocal15, sub_0000000144ACCED0(&tLocal17, (void*)"event", (void*)"schannel_EncryptMessage_error"));
                Object_144AF0A90_9 tLocal19;
                void* pLocal18 = sub_0000000144A31240(&tLocal19, (void*)"method", (void*)"Encrypt");
                void* pLocal20 = sub_0000000144A2F950(pLocal16, pLocal18);
                Object_144AF0A90_10 tLocal22;
                void* pLocal21 = sub_0000000144AF42F0(&tLocal22, (void*)"status", &nLocal12);
                void* pLocal23 = sub_0000000144AF3F70(pLocal20, pLocal21);
                Object_144AF0A90_11 tLocal25;
                void* pLocal24 = sub_0000000144B1EE10(&tLocal25);
                sub_0000000144ABE010(pLocal23, pLocal24);
                FreeBuffer(*(Buffer*)(&tLocal25));
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal15));
            }
        } while (false);
        return false;
    }
    resize(pArg4, (void*)(unsigned long long)(aLocal10[0].n00 + aLocal10[1].n00 + aLocal10[2].n00));
    return true;
}
