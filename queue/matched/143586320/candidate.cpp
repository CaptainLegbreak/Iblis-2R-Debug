// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143586320;
struct Object_143586320_1;
struct Object_143586320_2;
struct Object_143586320_2
{
    void* _unk0x00[10];
};
struct Object_143586320_1
{
    char _unk0x00[0x38];
    char* p38;                              // 0x38
    void** p40;                             // 0x40
    unsigned int n48;                       // 0x48
    char _unk0x4C[0x6C];
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
};
struct Object_143586320
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xC7];
    void* p128;                             // 0x128
    char _unk0x130[0x8];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x1F];
    unsigned char n160;                     // 0x160
};

extern char g_000000014821F603[];   // 0x000000014821F603
extern void* g_000000014821F630;   // 0x000000014821F630
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_00000001415BF810(void*, void*);   // 0x00000001415BF810
int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
void* GetAllocator();   // 0x0000000143537290
void sub_00000001435442B0(void*, void*);   // 0x00000001435442B0
bool sub_0000000143546380(void*);   // 0x0000000143546380
void sub_0000000143566A50(void*, unsigned char);   // 0x0000000143566A50
bool sub_00000001435876A0(void*, void*, void*);   // 0x00000001435876A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143588090(void*);   // 0x0000000143588090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143589F00(void*);   // 0x0000000143589F00
// iblis: differs the types here are placeholders, and the code is the same
char sub_000000014358D4D0(void*);   // 0x000000014358D4D0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014358DB40(void*);   // 0x000000014358DB40
void sub_000000014358DC60(void*);   // 0x000000014358DC60
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014358DF30(void*, int);   // 0x000000014358DF30
void bcWaitForConditionVariable(void*, void*);   // 0x00000001437968D0
void* sub_00000001437C7780(void*, void*, void*, void*, void*, int, void*, void*, void*);   // 0x00000001437C7780
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437C7CF0(void*);   // 0x00000001437C7CF0
bool sub_00000001437C7D90(void*, void*);   // 0x00000001437C7D90
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143586320
unsigned char sub_0000000143586320(Object_143586320* pArg1, Object_143586320_1* pArg2, void* pArg3)
{
    if (!pArg3)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 117, (char const*)"Cannot initialize CDN Key Resolver without a downloader");
        return 3;
    }
    pArg1->p08 = pArg3;
    unsigned int nLocal1 = pArg2->n48;
    if (nLocal1 == 0)
        return 3;
    char* pLocal2 = pArg2->p38;
    if (!pLocal2)
        pLocal2 = g_000000014821F603;
    while (*pLocal2 == 47)
    {
        ++pLocal2;
    }
    sub_00000001435442B0(&pArg1->n20, pLocal2);
    if (!sub_0000000143546380(&pArg1->n20) && sub_000000014358D4D0(&pArg1->n20) != 47)
        sub_0000000143566A50(&pArg1->n20, 47);
    pArg1->p10 = pArg2->pB8;
    pArg1->p18 = pArg2->pC0;
    Object_143586320_2 tLocal3;
    sub_00000001437C7780(&tLocal3, GetAllocator(), nullptr, nullptr, nullptr, 0, nullptr, nullptr, nullptr);
    void** pLocal4 = pArg2->p40;
    sub_000000014358DF30(&pArg1->n48, nLocal1);
    for (unsigned int nLocal5 = 0; nLocal5 < nLocal1; ++nLocal5)
    {
        void* pLocal6 = pLocal4[(unsigned long long)nLocal5];
        if (!sub_00000001437C7D90(&tLocal3, pLocal6))
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 152, (char const*)"Failed to parse CDN url, will skip: %s", pLocal6);
            continue;
        }
        void* pLocal7 = sub_0000000143589F00(&pArg1->n48);
        if (!sub_00000001435876A0(pLocal7, &tLocal3, pLocal6))
        {
            if (0 != 1)
                LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 161, (char const*)"Failed to construct CDN server entry; skipping: %s", pLocal6);
            sub_000000014358DC60(&pArg1->n48);
            continue;
        }
    }
    void* pLocal8 = sub_00000001403EE5A0();
    void* pLocal9 = sub_00000001415BF810(pLocal8, g_000000014821F630);
    pArg1->p128 = pLocal9;
    sub_0000000143588090(pArg1);
    void* pLocal10;
    sub_0000000140A26B90(&pLocal10, &pArg1->n160);
    while ((unsigned int)sub_0000000142B359B0(&pArg1->n140, 5) > 0)
    {
        bcWaitForConditionVariable(&pArg1->n138, &pArg1->n160);
    }
    if (sub_000000014358DB40(&pArg1->n60))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 180, (char const*)"No valid edge nodes were resolved. Could not initialize resolver.");
        unsigned char nLocal11 = 1;
        sub_0000000140A26BD0(&pLocal10);
        sub_00000001437C7CF0(&tLocal3);
        return nLocal11;
    }
    unsigned char nLocal12 = 0;
    sub_0000000140A26BD0(&pLocal10);
    sub_00000001437C7CF0(&tLocal3);
    return nLocal12;
}
