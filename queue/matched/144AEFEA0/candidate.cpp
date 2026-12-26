// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1404863D0;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144AF50C0;
struct SecBuffer
{
    unsigned long cbBuffer;             // 0x00
    unsigned long BufferType;           // 0x04
    void* pvBuffer;                     // 0x08
};
struct SecBufferDesc
{
    unsigned long ulVersion;            // 0x00
    unsigned long cBuffers;             // 0x04
    SecBuffer* pBuffers;                // 0x08
};
struct Object_144AEFEA0;
struct Object_144AEFEA0_1;
struct Object_144AEFEA0_2;
struct Object_144AEFEA0_3;
struct Object_144AEFEA0_4;
struct Object_144AEFEA0_5;
struct Object_144AEFEA0_6;
struct Object_144AEFEA0_4
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_144AEFEA0
{
    Object_144AEFEA0() = default; Object_144AEFEA0(int);
    Object_144AEFEA0_4 a00[1];
    int n10;                            // 0x10
};
struct Object_144AEFEA0_2
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_144AEFEA0_1
{
    Object_144AEFEA0_1() = default; Object_144AEFEA0_1(int);
    Object_144AEFEA0_2 a00[2];
};
struct Object_144AEFEA0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned long long n08;             // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned long long n18;             // 0x18
};
struct Object_144AEFEA0_5
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x48];
    void* p80;                          // 0x80
};
struct Object_144AEFEA0_6
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x18];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                  // 0x90
};

void* size(void*);   // 0x000000014039A0F0
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void resize(void*, void*);   // 0x0000000140486560
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_0000000144A376D0(...);   // 0x0000000144A376D0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144ACB940(void*, void*);   // 0x0000000144ACB940
void* sub_0000000144ACB980(void*, void*);   // 0x0000000144ACB980
void* sub_0000000144ACCED0(void*, void*, void*);   // 0x0000000144ACCED0
void* sub_0000000144ACCF10(void*, void*, void*);   // 0x0000000144ACCF10
void* sub_0000000144ADF180(void*, void*);   // 0x0000000144ADF180
void* sub_0000000144ADF2C0(void*, void*, void*);   // 0x0000000144ADF2C0
void* sub_0000000144AF3EB0(void*, void*);   // 0x0000000144AF3EB0
void* sub_0000000144AF3F70(void*, void*);   // 0x0000000144AF3F70
void* sub_0000000144AF4230(void*, void*, void*);   // 0x0000000144AF4230
void* sub_0000000144AF42F0(void*, void*, void*);   // 0x0000000144AF42F0
void* sub_0000000144AF50A0(void*);   // 0x0000000144AF50A0
bool sub_0000000144AF50C0(Object_144AF50C0*);   // 0x0000000144AF50C0
void* sub_0000000144AF5490(void*);   // 0x0000000144AF5490

// 0x0000000144AEFEA0
int sub_0000000144AEFEA0(Object_144AEFEA0_6* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_0000000144AF50C0((Object_144AF50C0*)pArg1))
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144A376D0(0);
                int nLocal2 = sub_0000000144AC1CC0();
                char aLocal3[304];
                sub_0000000144ABE670((Object_144ABE670*)aLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 731);
                char aLocal5[12];
                void* pLocal4 = sub_0000000144ACB980(aLocal3, sub_0000000144ACCF10(aLocal5, (void*)"event", (void*)"schannel_context_is_not_initialized"));
                char aLocal7[12];
                void* pLocal6 = sub_0000000144AF4230(aLocal7, (void*)"method", (void*)"ProcessServerHandshakingRecord");
                sub_0000000144AF3EB0(pLocal4, pLocal6);
                sub_0000000144ABE810((Object_144ABE810*)aLocal3);
            }
        } while (false);
        return 1;
    }
    int nLocal8 = 0xC11C;
    SecBuffer aInput[2];
    aInput[0].pvBuffer = sub_0000000144AF5490(pArg2);
    aInput[0].cbBuffer = (unsigned int)(long long)size(pArg2);
    aInput[0].BufferType = 2;
    aInput[1].pvBuffer = 0;
    aInput[1].cbBuffer = 0;
    aInput[1].BufferType = 0;
    SecBufferDesc tInput;
    tInput.cBuffers = 2;
    tInput.pBuffers = aInput;
    tInput.ulVersion = 0;
    SecBuffer aOutput[1];
    aOutput[0].pvBuffer = 0;
    aOutput[0].BufferType = 2;
    aOutput[0].cbBuffer = 0;
    SecBufferDesc tOutput;
    tOutput.cBuffers = 1;
    tOutput.pBuffers = aOutput;
    tOutput.ulVersion = 0;
    char aLocal13[8];
    int nLocal12;
    int nLocal11 = ((int (*)(void*, void*, int, int, int, int, void*, int, void*, void*, void*, void*))((Object_144AEFEA0_5*)sub_0000000144AF50A0(pArg1->p58))->p30)(&pArg1->n78, &pArg1->n90, 0, nLocal8, 0, 16, &tInput, 0, 0, &tOutput, &nLocal12, aLocal13);
    if (nLocal11 == -0x7FF6FCE8)
    {
        return 0;
    }
    if ((!nLocal11 || nLocal11 == 0x90312 || (nLocal11 < 0 && nLocal12 & 0x4000)) && aOutput[0].cbBuffer && aOutput[0].pvBuffer)
    {
        resize(pArg3, (void*)(unsigned long long)aOutput[0].cbBuffer);
        unsigned long long nLocal14 = (unsigned long long)aOutput[0].cbBuffer;
        void* pLocal15 = aOutput[0].pvBuffer;
        void* pLocal16 = sub_0000000144AF5490(pArg3);
        memcpy(pLocal16, pLocal15, nLocal14);
        ((void (*)(void*))((Object_144AEFEA0_5*)sub_0000000144AF50A0(pArg1->p58))->p80)(aOutput[0].pvBuffer);
        aOutput[0].pvBuffer = 0;
    }
    if (!nLocal11)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal17 = sub_0000000144A376D0(0);
                int nLocal18 = sub_0000000144AC1CC0();
                char aLocal19[304];
                sub_0000000144ABE670((Object_144ABE670*)aLocal19, nLocal18, pLocal17, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 820);
                char aLocal21[12];
                void* pLocal20 = sub_0000000144ACB940(aLocal19, sub_0000000144ACCED0(aLocal21, (void*)"event", (void*)"schannel_handshake_successful"));
                char aLocal23[16];
                void* pLocal22 = sub_0000000144AF4230(aLocal23, (void*)"method", (void*)"ProcessServerHandshakingRecord");
                sub_0000000144AF3EB0(pLocal20, pLocal22);
                sub_0000000144ABE810((Object_144ABE810*)aLocal19);
            }
        } while (false);
        if (aInput[1].BufferType == 5)
        {
            resize(pArg4, (void*)(unsigned long long)aInput[1].cbBuffer);
            unsigned long long nLocal24 = (unsigned long long)aInput[1].cbBuffer;
            void* pLocal25 = (char*)sub_0000000144AF5490(pArg2) + (long long)((char*)size(pArg2) - (unsigned long long)aInput[1].cbBuffer);
            void* pLocal26 = sub_0000000144AF5490(pArg4);
            memcpy(pLocal26, pLocal25, nLocal24);
        }
        sub_00000001404863D0((Object_1404863D0*)pArg2);
        return 2;
    }
    if (nLocal11 < 0)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A376D0(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal27 = sub_0000000144A376D0(0);
                int nLocal28 = sub_0000000144AC1CC0();
                char aLocal29[304];
                sub_0000000144ABE670((Object_144ABE670*)aLocal29, nLocal28, pLocal27, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\ssl\\ssl_impl\\schannel\\schannel_filter.cpp", 845);
                char aLocal31[16];
                void* pLocal30 = sub_0000000144ADF180(aLocal29, sub_0000000144ADF2C0(aLocal31, (void*)"event", (void*)"schannel_InitializeSecurityContext_fail"));
                char aLocal33[16];
                void* pLocal32 = sub_0000000144AF4230(aLocal33, (void*)"method", (void*)"ProcessServerHandshakingRecord");
                void* pLocal34 = sub_0000000144AF3EB0(pLocal30, pLocal32);
                char aLocal36[16];
                void* pLocal35 = sub_0000000144AF42F0(aLocal36, (void*)"status", &nLocal11);
                sub_0000000144AF3F70(pLocal34, pLocal35);
                sub_0000000144ABE810((Object_144ABE810*)aLocal29);
            }
        } while (false);
        return 1;
    }
    if (nLocal11 == 0x90320)
    {
        return 1;
    }
    if (aInput[1].BufferType == 5)
    {
        unsigned long long nLocal37 = (unsigned long long)aInput[1].cbBuffer;
        void* pLocal38 = (char*)sub_0000000144AF5490(pArg2) + (long long)((char*)size(pArg2) - (unsigned long long)aInput[1].cbBuffer);
        void* pLocal39 = sub_0000000144AF5490(pArg2);
        memcpy(pLocal39, pLocal38, nLocal37);
        resize(pArg2, (void*)(unsigned long long)aInput[1].cbBuffer);
    }
    else
    {
        sub_00000001404863D0((Object_1404863D0*)pArg2);
    }
    return 0;
}
