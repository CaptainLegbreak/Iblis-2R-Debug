// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1434DC4C0_1;
struct Object_143544910;
struct Object_143599210_3;
struct Object_143599210_4;
struct Object_143597990;
struct Object_143597990_1;
struct Object_143597990_2;
struct Object_143597990_3;
struct Object_143597990
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
};
struct Object_143597990_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x5F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x1F];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x5F];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x7];
    unsigned char n150;                 // 0x150
};
struct Object_143597990_2
{
    int n00;                            // 0x00
};
struct Object_143597990_3
{
    unsigned long long n00;             // 0x00
};

namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
int sub_0000000143547170(void*);   // 0x0000000143547170
unsigned char sub_0000000143599210(void*, void*, Object_143599210_3*, Object_143599210_4*, int, Object_1434DC4C0_1*, unsigned char, void*);   // 0x0000000143599210
void* sub_000000014359AFA0(void*);   // 0x000000014359AFA0
void* sub_000000014359AFC0(void*);   // 0x000000014359AFC0
bool sub_000000014359B020(void*);   // 0x000000014359B020
bool sub_00000001435DC9B0(unsigned int);   // 0x00000001435DC9B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143597990
bool sub_0000000143597990(Object_143597990_1* pArg1, Object_143597990* pArg2, unsigned char nArg3)
{
    void* pLocal1 = nArg3 ? sub_000000014359AFA0(&pArg2->n30) : sub_000000014359AFA0(&pArg2->n00);
    void* pLocal2 = nArg3 ? sub_000000014359AFC0(&pArg2->n48) : sub_000000014359AFC0(&pArg2->n18);
    int nLocal3 = nArg3 ? sub_0000000143547170(&pArg2->n30) : sub_0000000143547170(&pArg2->n00);
    void* pLocal4 = nArg3 ? (void*)(&pArg2->n78) : (void*)(&pArg2->n60);
    void* pLocal5 = pLocal4;
    void* pLocal6 = nArg3 ? (void*)(&pArg1->nE8) : (void*)(&pArg1->n60);
    void* pLocal7 = pLocal6;
    void* pLocal8 = nArg3 ? (void*)(&pArg1->n150) : (void*)(&pArg1->nC8);
    Object_143597990_2* pLocal9 = (Object_143597990_2*)pLocal8;
    void* pLocal10 = nArg3 ? (void*)(&pArg1->n148) : (void*)(&pArg1->nC0);
    Object_143597990_3* pLocal11 = (Object_143597990_3*)pLocal10;
    E8 nLocal12 = (E8)sub_0000000143599210(pArg1->p08, bcString::Data((Object_143544910*)(&pArg1->n30)), (Object_143599210_3*)pLocal1, (Object_143599210_4*)pLocal2, nLocal3, (Object_1434DC4C0_1*)pLocal5, nArg3, pLocal7);
    if (nLocal12 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 509, "Failed to initialize CDN archived %s group index.", nArg3 ? (void*)"patch" : (void*)"file");
        }
        return *(bool*)&nLocal12;
    }
    unsigned int nLocal13 = sub_000000014359B020(pLocal7);
    unsigned int nLocal14 = sub_00000001435DC9B0(nLocal3);
    if (nLocal14 >= nLocal13)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 517, "Invalid offset sizes in CDN archived %s group.", nArg3 ? (void*)"patch" : (void*)"file");
        }
        return true;
    }
    pLocal9->n00 = nLocal13 - nLocal14;
    pLocal11->n00 = (1ULL << (pLocal9->n00 << 3)) - 1;
    return false;
}
