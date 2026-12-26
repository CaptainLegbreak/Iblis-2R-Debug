// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall CertVerifyCertificateChainPolicy(int, void*, void*, void*);
struct Buffer;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144AEF530;
struct Object_144AEF530_1;
struct Object_144AEF530_2;
struct Object_144AEF530_3;
struct Object_144AEF530
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    int nA8;                            // 0xA8
    int _unk0xAC;
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int _unk0xCC;
    void* _unk0xD0[1];
    unsigned char nD8;                  // 0xD8
    unsigned char _unk0xD9;
    unsigned short _unk0xDA;
    int _unk0xDC;
    void* _unk0xE0[1];
    unsigned char nE8;                  // 0xE8
    unsigned char _unk0xE9;
    unsigned short _unk0xEA;
    int _unk0xEC;
    void* _unk0xF0[1];
    unsigned char nF8;                  // 0xF8
    unsigned char _unk0xF9;
    unsigned short _unk0xFA;
    int _unk0xFC;
    void* _unk0x100[1];
    unsigned char n108;                 // 0x108
    unsigned char _unk0x109;
    unsigned short _unk0x10A;
    int _unk0x10C;
    void* _unk0x110[1];
    unsigned char n118;                 // 0x118
    unsigned char _unk0x119;
    unsigned short _unk0x11A;
    int _unk0x11C;
    void* _unk0x120[1];
    unsigned char n128;                 // 0x128
    unsigned char _unk0x129;
    unsigned short _unk0x12A;
    int _unk0x12C;
    void* _unk0x130[1];
    unsigned char n138;                 // 0x138
    unsigned char _unk0x139;
    unsigned short _unk0x13A;
    int _unk0x13C;
    void* _unk0x140[1];
    unsigned char n148;                 // 0x148
    unsigned char _unk0x149;
    unsigned short _unk0x14A;
    int _unk0x14C;
    void* _unk0x150[1];
    unsigned char n158;                 // 0x158
    unsigned char _unk0x159;
    unsigned short _unk0x15A;
    int _unk0x15C;
    void* _unk0x160[1];
    unsigned char n168;                 // 0x168
    unsigned char _unk0x169;
    unsigned short _unk0x16A;
    int _unk0x16C;
    void* _unk0x170[1];
    unsigned char n178;                 // 0x178
    unsigned char _unk0x179;
    unsigned short _unk0x17A;
    int _unk0x17C;
    void* _unk0x180[4];
    unsigned char n1A0;                 // 0x1A0
    unsigned char _unk0x1A1;
    unsigned short _unk0x1A2;
    int _unk0x1A4;
    void* _unk0x1A8[5];
};
struct Object_144AEF530_1
{
    long long _unk0x00[38];
};
struct Object_144AEF530_2
{
    long long _unk0x00[38];
};
struct Object_144AEF530_3
{
    long long _unk0x00[38];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
extern "C" void* memset(void*, int, unsigned long long);
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
void* sub_0000000144A49610(void*, void*);   // 0x0000000144A49610
void* sub_0000000144A49D00(void*, void*, void*);   // 0x0000000144A49D00
void* sub_0000000144A63F70(void*, void*);   // 0x0000000144A63F70
void* sub_0000000144A64F00(void*, void*, void*);   // 0x0000000144A64F00
void* sub_0000000144ABE010(void*, void*);   // 0x0000000144ABE010
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AF1540(void*);   // 0x0000000144AF1540
void* sub_0000000144AF3D30(void*, void*);   // 0x0000000144AF3D30
void* sub_0000000144AF3EF0(void*, void*);   // 0x0000000144AF3EF0
void* sub_0000000144AF3FB0(void*, void*);   // 0x0000000144AF3FB0
void* sub_0000000144AF3FF0(void*, void*);   // 0x0000000144AF3FF0
void* sub_0000000144AF4070(void*, void*);   // 0x0000000144AF4070
void* sub_0000000144AF40B0(void*, void*, void*);   // 0x0000000144AF40B0
void* sub_0000000144AF4270(void*, void*, void*);   // 0x0000000144AF4270
void* sub_0000000144AF4330(void*, void*, void*);   // 0x0000000144AF4330
void* sub_0000000144AF4370(void*, void*, void*);   // 0x0000000144AF4370
void* sub_0000000144AF43F0(void*, void*, void*);   // 0x0000000144AF43F0
void sub_0000000144AF4980(void*, void*);   // 0x0000000144AF4980
void sub_0000000144AF4C50(void**);   // 0x0000000144AF4C50
void* sub_0000000144B1ECF0(void*, int);   // 0x0000000144B1ECF0
void* sub_0000000144B1EE10(void*);   // 0x0000000144B1EE10

// 0x0000000144AEF530
int sub_0000000144AEF530(void* pArg1)
{
    void* pLocal4 = sub_0000000144AF1540(pArg1);
    Object_144AEF530 tLocal5;
    if (!pLocal4)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                tLocal5.pB8 = sub_0000000144A376D0(0);
                int nLocal6 = sub_0000000144AC1CC0();
                Object_144AEF530_1 tLocal7;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal7), nLocal6, tLocal5.pB8, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 593);
                tLocal5.p20 = sub_0000000144AF3D30(&tLocal7, sub_0000000144AF40B0(&tLocal5.n158, (void*)"event", (void*)"schannel_can_not_build_cert_chain"));
                tLocal5.p18 = sub_0000000144AF4270(&tLocal5.nD8, (void*)"method", (void*)"VerifyServerCertificateWithSystemStore");
                sub_0000000144AF3EF0(tLocal5.p20, tLocal5.p18);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal7));
            }
        } while (false);
        return 1023;
    }
    void* pLocal8;
    sub_0000000144AF4980(&pLocal8, pLocal4);
    memset(&tLocal5.nC0, 0, 24);
    tLocal5.nC0 = 24;
    tLocal5.nC4 = 2;
    tLocal5.nC8 = 0;
    memset(&tLocal5.nA8, 0, 16);
    tLocal5.nA8 = 16;
    tLocal5.pB0 = &tLocal5.nC0;
    memset(&tLocal5, 0, 24);
    tLocal5.n00 = 24;
    int nLocal9 = CertVerifyCertificateChainPolicy(4, pLocal4, &tLocal5.nA8, &tLocal5);
    if (!nLocal9)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                tLocal5.p28 = sub_0000000144A376D0(0);
                int nLocal10 = sub_0000000144AC1CC0();
                Object_144AEF530_2 tLocal11;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal11), nLocal10, tLocal5.p28, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 627);
                tLocal5.p38 = sub_0000000144AF3D30(&tLocal11, sub_0000000144AF40B0(&tLocal5.nE8, (void*)"event", (void*)"schannel_cert_verify_chain_error."));
                tLocal5.p30 = sub_0000000144AF4270(&tLocal5.nF8, (void*)"method", (void*)"VerifyServerCertificateWithSystemStore");
                tLocal5.p48 = sub_0000000144AF3EF0(tLocal5.p38, tLocal5.p30);
                tLocal5.p40 = sub_0000000144B1EE10(&tLocal5.n1A0);
                sub_0000000144ABE010(tLocal5.p48, tLocal5.p40);
                FreeBuffer(*(Buffer*)(&tLocal5.n1A0));
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal11));
            }
        } while (false);
        int nLocal1 = 1023;
        sub_0000000144AF4C50(&pLocal8);
        return nLocal1;
    }
    if (tLocal5.n04)
    {
        sub_0000000144B1ECF0(&tLocal5.n178, tLocal5.n04);
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                tLocal5.p50 = sub_0000000144A376D0(0);
                int nLocal12 = sub_0000000144AC1CC0();
                Object_144AEF530_3 tLocal13;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal13), nLocal12, tLocal5.p50, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 642);
                tLocal5.p60 = sub_0000000144A49610(&tLocal13, sub_0000000144A49D00(&tLocal5.n108, (void*)"event", (void*)"schannel_cert_verify_failed_with_system_store."));
                tLocal5.p58 = sub_0000000144AF4270(&tLocal5.n118, (void*)"method", (void*)"VerifyServerCertificateWithSystemStore");
                tLocal5.p70 = sub_0000000144AF3EF0(tLocal5.p60, tLocal5.p58);
                tLocal5.p68 = sub_0000000144AF4330(&tLocal5.n168, (void*)"ErrorCode", &tLocal5.n04);
                tLocal5.p80 = sub_0000000144AF3FB0(tLocal5.p70, tLocal5.p68);
                tLocal5.p78 = sub_0000000144AF4370(&tLocal5.n128, (void*)"lChainIndex", &tLocal5.n08);
                tLocal5.p90 = sub_0000000144AF3FF0(tLocal5.p80, tLocal5.p78);
                tLocal5.p88 = sub_0000000144AF43F0(&tLocal5.n138, (void*)"lElementIndex", &tLocal5.n0C);
                tLocal5.pA0 = sub_0000000144AF4070(tLocal5.p90, tLocal5.p88);
                tLocal5.p98 = sub_0000000144A64F00(&tLocal5.n148, (void*)"Message", &tLocal5.n178);
                sub_0000000144A63F70(tLocal5.pA0, tLocal5.p98);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal13));
            }
        } while (false);
        int nLocal2 = 1023;
        FreeBuffer(*(Buffer*)(&tLocal5.n178));
        sub_0000000144AF4C50(&pLocal8);
        return nLocal2;
    }
    int nLocal3 = 0;
    sub_0000000144AF4C50(&pLocal8);
    return nLocal3;
}
