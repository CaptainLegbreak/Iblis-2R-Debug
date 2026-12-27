// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143597DB0;
struct Object_143597DB0_1;
struct Object_143597DB0_2;
struct Object_14359B000;
struct Object_143597DB0_2
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};
struct Object_143597DB0_1
{
    char _unk0x00[0x8];
    Object_143597DB0_2* p08;                // 0x08
    char _unk0x10[0x20];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x13F];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x5F];
    unsigned char n1D0;                     // 0x1D0
};
struct Object_143597DB0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    int nB8;                                // 0xB8
};

void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
namespace bcString {
void* Data(void*);   // 0x0000000143544910
// iblis: differs the types here are placeholders, and the code is the same
}
bool sub_0000000143598F40(void*, void*, void*, void*, int, unsigned char);   // 0x0000000143598F40
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014359B000(Object_14359B000*);   // 0x000000014359B000
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143597DB0
bool sub_0000000143597DB0(Object_143597DB0_1* pArg1, Object_143597DB0* pArg2, unsigned char nArg3)
{
    void* pLocal1 = nArg3 ? &pArg2->nA8 : &pArg2->n90;
    void* pLocal2 = pLocal1;
    int nLocal3 = nArg3 ? pArg2->nB8 : pArg2->nA0;
    Object_14359B000* pLocal4 = (Object_14359B000*)(nArg3 ? &pArg1->n1D0 : &pArg1->n170);
    Object_14359B000* pLocal5 = pLocal4;
    bool bLocal6 = sub_0000000143598F40(pLocal5, pArg1->p08, bcString::Data(&pArg1->n30), pLocal2, nLocal3, nArg3);
    if (Byte(bLocal6) != Byte(0))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 542, (char const*)"Failed to initialize CDN loose %s index.", nArg3 ? (void*)"patch" : (void*)"file");
        return bLocal6;
    }
    if ((unsigned long long)sub_000000014359B000(pLocal5) != 16)
    {
        if (nArg3)
            sub_0000000143532BF0(&pArg1->p08->n2A8, (void*)"cdn_index_set.truncated_loose_patch_keys", (void*)1, 1.0f);
        else
            sub_0000000143532BF0(&pArg1->p08->n2A8, (void*)"cdn_index_set.truncated_loose_file_keys", (void*)1, 1.0f);
        if (0 != 1)
            LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 555, (char const*)"Loose %s CDN index keys are truncated, downloading may fail.", nArg3 ? (void*)"patch" : (void*)"file");
    }
    return false;
}
