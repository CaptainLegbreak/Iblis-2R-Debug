// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144AEF2D0;
struct Object_144AEF2D0_1;
struct Object_144AEF2D0_2;
struct Object_144AEF2D0_3;
struct Object_144AEF2D0_4;
struct Object_144AEF2D0_5;
struct Object_144AEF2D0_6;
struct Object_144AEF2D0
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[6];
    int n38;                            // 0x38
    int _unk0x3C;
    void* _unk0x40[1];
    int n48;                            // 0x48
    int _unk0x4C;
};
struct Object_144AEF2D0_1
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x18];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                  // 0xB8
};
struct Object_144AEF2D0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_144AEF2D0_3
{
    long long _unk0x00[38];
};
struct Object_144AEF2D0_4
{
    void* _unk0x00[2];
};
struct Object_144AEF2D0_5
{
    void* _unk0x00[2];
};
struct Object_144AEF2D0_6
{
    void* _unk0x00[2];
};

extern "C" void* memset(void*, int, unsigned long long);
void* sub_0000000144A2FA90(void*, void*);   // 0x0000000144A2FA90
void* sub_0000000144A31380(void*, void*, void*);   // 0x0000000144A31380
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ADF180(void*, void*);   // 0x0000000144ADF180
void* sub_0000000144ADF2C0(void*, void*, void*);   // 0x0000000144ADF2C0
void sub_0000000144AF1C10(void*, void*);   // 0x0000000144AF1C10
void* sub_0000000144AF3F70(void*, void*);   // 0x0000000144AF3F70
void* sub_0000000144AF42F0(void*, void*, void*);   // 0x0000000144AF42F0
void* sub_0000000144AF50A0(void*);   // 0x0000000144AF50A0

// 0x0000000144AEF2D0
int sub_0000000144AEF2D0(Object_144AEF2D0_1* pArg1)
{
    Object_144AEF2D0 tLocal2;
    memset(&tLocal2, 0, 80);
    tLocal2.n00 = 4;
    tLocal2.n38 = 0xA80;
    sub_0000000144AF1C10(&tLocal2, &pArg1->nB8);
    tLocal2.n48 |= 16;
    tLocal2.n48 |= 8;
    void* pLocal3;
    int nLocal1 = ((int (*)(int, void*, int, int, void*, void*, void*, void*, void*))((Object_144AEF2D0_2*)sub_0000000144AF50A0(pArg1->p58))->p18)(0, (void*)"Microsoft Unified Security Protocol Provider", 2, 0, &tLocal2, 0, 0, &pArg1->n78, &pLocal3);
    if (nLocal1)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal4 = sub_0000000144A376D0(0);
                int nLocal5 = sub_0000000144AC1CC0();
                Object_144AEF2D0_3 tLocal6;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal6), nLocal5, pLocal4, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 579);
                Object_144AEF2D0_4 tLocal8;
                void* pLocal7 = sub_0000000144ADF180(&tLocal6, sub_0000000144ADF2C0(&tLocal8, (void*)"event", (void*)"schannel_AcquireCredentialsHandleA_fail"));
                Object_144AEF2D0_5 tLocal10;
                void* pLocal9 = sub_0000000144A31380(&tLocal10, (void*)"method", (void*)"CreateCredentials");
                void* pLocal11 = sub_0000000144A2FA90(pLocal7, pLocal9);
                Object_144AEF2D0_6 tLocal13;
                void* pLocal12 = sub_0000000144AF42F0(&tLocal13, (void*)"status", &nLocal1);
                sub_0000000144AF3F70(pLocal11, pLocal12);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal6));
            }
        } while (false);
    }
    return nLocal1;
}
