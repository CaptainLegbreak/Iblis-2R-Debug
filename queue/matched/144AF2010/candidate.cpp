// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_144ABE670;
struct Object_144AF2010;
struct Object_144AF2010_1;
struct Object_144AF2010_2;
struct Object_144AF2010_3;
struct Object_144AF2010_4;
struct Object_144AF2010_5;
struct Object_144AF2010_6;
struct Object_144AF2010_7;
struct Object_144AF2010_8;
struct Object_144AF2010_9;
struct Object_144AF2010_9
{
    char _unk0x00[0x10];
};
struct Object_144AF2010_8
{
    char _unk0x00[0x10];
};
struct Object_144AF2010_7
{
    char _unk0x00[0x10];
};
struct Object_144AF2010_6
{
    char _unk0x00[0x10];
};
struct Object_144AF2010_5
{
    char _unk0x00[0x10];
};
struct Object_144AF2010_4
{
    char _unk0x00[0x10];
};
struct Object_144AF2010_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
};
struct Object_144AF2010_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
};
struct Object_144AF2010_1
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_144AF2010_2* p18;                // 0x18
};
struct Object_144AF2010
{
    char _unk0x00[0x3F0];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000144A2FA50(void*, void*);   // 0x0000000144A2FA50
void* sub_0000000144A31340(void*, void*, void*);   // 0x0000000144A31340
void* sub_0000000144A376D0(void*, ...);   // 0x0000000144A376D0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000144A495D0(void*, void*);   // 0x0000000144A495D0
void* sub_0000000144A49CC0(void*, void*, void*);   // 0x0000000144A49CC0
void* sub_0000000144ABE010(void*, void*);   // 0x0000000144ABE010
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB980(void*, void*);   // 0x0000000144ACB980
void* sub_0000000144ACCF10(void*, void*, void*);   // 0x0000000144ACCF10
void sub_0000000144AF1C60(void*, void*);   // 0x0000000144AF1C60
void* sub_0000000144B1EE10(void*);   // 0x0000000144B1EE10
extern "C" __declspec(dllimport) int CertGetNameStringA(void*, int, int, void*, void*, int);
extern "C" __declspec(dllimport) int CertNameToStrA(int, void*, int, void*, int);

// 0x0000000144AF2010
bool sub_0000000144AF2010(Object_144AF2010_1* pArg1, Object_144AF2010_3* pArg2)
{
    Object_144AF2010 tLocal1;
    if (CertNameToStrA(pArg1->n00, &pArg1->p18->n50, 0x20000003, &tLocal1, 1000))
        sub_0000000140387B90((LootFilterString*)(&pArg2->n00), &tLocal1);
    else
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal2 = sub_0000000144A376D0(nullptr);
                int nLocal3 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal4;
                sub_0000000144ABE670(&tLocal4, nLocal3, pLocal2, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 186);
                Object_144AF2010_4 tLocal5;
                void* pLocal6 = sub_0000000144A495D0(&tLocal4, sub_0000000144A49CC0(&tLocal5, (void*)"event", (void*)"schannel_error_building_subject_name"));
                Object_144AF2010_5 tLocal7;
                void* pLocal8 = sub_0000000144A31340(&tLocal7, (void*)"method", (void*)"APICertToBGSCert");
                void* pLocal9 = sub_0000000144A2FA50(pLocal6, pLocal8);
                Buffer tLocal10;
                void* pLocal11 = sub_0000000144B1EE10(&tLocal10);
                sub_0000000144ABE010(pLocal9, pLocal11);
                FreeBuffer(tLocal10);
                sub_0000000144ABE810(&tLocal4);
            }
        } while (0);
        return false;
    }
    if (CertNameToStrA(pArg1->n00, &pArg1->p18->n30, 0x20000003, &tLocal1, 1000))
        sub_0000000140387B90((LootFilterString*)(&pArg2->n28), &tLocal1);
    else
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal12 = sub_0000000144A376D0(nullptr);
                int nLocal13 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal14;
                sub_0000000144ABE670(&tLocal14, nLocal13, pLocal12, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 202);
                Object_144AF2010_6 tLocal15;
                void* pLocal16 = sub_0000000144ACB980(&tLocal14, sub_0000000144ACCF10(&tLocal15, (void*)"event", (void*)"schannel_error_building_issuer_name"));
                Object_144AF2010_7 tLocal17;
                void* pLocal18 = sub_0000000144A31340(&tLocal17, (void*)"method", (void*)"APICertToBGSCert");
                void* pLocal19 = sub_0000000144A2FA50(pLocal16, pLocal18);
                Buffer tLocal20;
                void* pLocal21 = sub_0000000144B1EE10(&tLocal20);
                sub_0000000144ABE010(pLocal19, pLocal21);
                FreeBuffer(tLocal20);
                sub_0000000144ABE810(&tLocal14);
            }
        } while (0);
        return false;
    }
    if (CertGetNameStringA(pArg1, 3, 0, (void*)"2.5.4.3", &tLocal1, 1000))
        sub_0000000140387B90((LootFilterString*)(&pArg2->n50), &tLocal1);
    else
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(nullptr)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal22 = sub_0000000144A376D0(nullptr);
                int nLocal23 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal24;
                sub_0000000144ABE670(&tLocal24, nLocal23, pLocal22, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 220);
                Object_144AF2010_8 tLocal25;
                void* pLocal26 = sub_0000000144ACB980(&tLocal24, sub_0000000144ACCF10(&tLocal25, (void*)"event", (void*)"schannel_error_building_common_name"));
                Object_144AF2010_9 tLocal27;
                void* pLocal28 = sub_0000000144A31340(&tLocal27, (void*)"method", (void*)"APICertToBGSCert");
                void* pLocal29 = sub_0000000144A2FA50(pLocal26, pLocal28);
                Buffer tLocal30;
                void* pLocal31 = sub_0000000144B1EE10(&tLocal30);
                sub_0000000144ABE010(pLocal29, pLocal31);
                FreeBuffer(tLocal30);
                sub_0000000144ABE810(&tLocal24);
            }
        } while (0);
        return false;
    }
    sub_0000000144AF1C60(pArg1, &pArg2->n78);
    return true;
}
