// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143544910;
struct Object_14358C9A0;
struct Object_1437C8EF0_2;
struct Object_1435876A0;
struct Object_1435876A0_1;
struct Object_1435876A0_2;
struct Object_1435876A0_3;
struct Object_1435876A0_4;
struct Object_1435876A0
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
};
struct Object_1435876A0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    int n80;                            // 0x80
    unsigned char n84;                  // 0x84
    char _unk0x85[0x3];
    unsigned char n88;                  // 0x88
};
struct Object_1435876A0_2
{
    long long _unk0x00[8];
};
struct Object_1435876A0_3
{
    char n00;                           // 0x00
};
struct Object_1435876A0_4
{
    unsigned char n00;                  // 0x00
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_0000000140670D20(void*, void*);   // 0x0000000140670D20
void sub_00000001435442B0(void*, void*);   // 0x00000001435442B0
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
unsigned char sub_0000000143588B70(void*);   // 0x0000000143588B70
void* sub_0000000143588C10(void*);   // 0x0000000143588C10
int sub_000000014358B3A0(void*);   // 0x000000014358B3A0
void* sub_000000014358B8F0(void*, void*);   // 0x000000014358B8F0
void* sub_000000014358BC60(void*);   // 0x000000014358BC60
void* sub_000000014358C9A0(Object_14358C9A0*, unsigned long long);   // 0x000000014358C9A0
void* sub_000000014358D820(void*);   // 0x000000014358D820
void* sub_000000014358D940(void*);   // 0x000000014358D940
void* sub_000000014358D980(void*);   // 0x000000014358D980
int sub_000000014358D9A0(void*);   // 0x000000014358D9A0
void* sub_000000014358D9C0(void*);   // 0x000000014358D9C0
bool sub_000000014358DB80(void*);   // 0x000000014358DB80
int sub_000000014358DF60(void*);   // 0x000000014358DF60
void* sub_00000001437C2F10(void*, void*, void*, void*);   // 0x00000001437C2F10
bool sub_00000001437C8EF0(Object_1437C8EF0_2*, void*, void*);   // 0x00000001437C8EF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435876A0
bool sub_00000001435876A0(Object_1435876A0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1435876A0 tLocal1;
    tLocal1.p10 = sub_000000014358D940(pArg2);
    if (bcIsStrNullOrEmpty((char*)tLocal1.p10))
    {
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 682, "CDN url is missing a hostname: %s", pArg3);
        }
        return false;
    }
    sub_00000001435442B0(&pArg1->n00, tLocal1.p10);
    void* pLocal2 = sub_000000014358D9C0(pArg2);
    if (!sub_0000000143588B70(pLocal2))
    {
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 690, "CDN url uses an unsupported scheme: %s", pArg3);
        }
        return false;
    }
    sub_00000001435442B0(&pArg1->n40, !bcIsStrNullOrEmpty((char*)pLocal2) ? (void*)pLocal2 : (void*)"http");
    pArg1->n80 = sub_000000014358D9A0(pArg2);
    Object_1435876A0_2 tLocal4 = {};
    void* pLocal3 = pArg1->n80 ? sub_000000014358B8F0(&tLocal4, &pArg1->n80) : sub_0000000140670D20(&tLocal4, sub_0000000143588C10(bcString::Data((Object_143544910*)(&pArg1->n40))));
    if (pLocal3 >= (void*)(unsigned long long)(unsigned int)sub_000000014358B3A0(&tLocal4))
    {
        if (true)
        {
            LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp", 702, "Invalid port/service specified in url: %s", pArg3);
        }
        return false;
    }
    sub_00000001435442B0(&pArg1->n60, &tLocal4);
    void* pLocal5 = sub_000000014358D980(pArg2);
    if (!bcIsStrNullOrEmpty((char*)pLocal5))
    {
        sub_00000001435442B0(&pArg1->n20, pLocal5);
    }
    sub_000000014358BC60(&tLocal1);
    unsigned char nLocal6 = 0;
    if (sub_00000001437C8EF0((Object_1437C8EF0_2*)pArg2, (void*)"fallback", &tLocal1) && sub_000000014358DF60(&tLocal1) == 1 && ((Object_1435876A0_3*)sub_000000014358C9A0((Object_14358C9A0*)(&tLocal1), 0))->n00 == 49)
    {
        pArg1->n88 = 1;
    }
    if (sub_00000001437C8EF0((Object_1437C8EF0_2*)pArg2, (void*)"maxhosts", &tLocal1) && !sub_000000014358DB80(&tLocal1))
    {
        sub_00000001437C2F10(sub_000000014358D820(&tLocal1), &((Object_1435876A0_4*)((unsigned long long)(unsigned int)sub_000000014358DF60(&tLocal1)))->n00, &pArg1->n84, &nLocal6);
    }
    return true;
}
