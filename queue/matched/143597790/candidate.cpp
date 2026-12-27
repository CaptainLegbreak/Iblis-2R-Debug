// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143544910;
struct Object_14355FB70;
struct Object_143598040;
enum tactResult : unsigned char;
struct Object_143597790;
struct Object_143597790_1;
struct Object_143597790_2;
struct Object_143597790_3;
struct Object_143597790_4;
struct Object_143597790
{
    void* _unk0x00[6];
};
struct Object_143597790_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7F];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x87];
    unsigned char n158;                 // 0x158
};
struct Object_143597790_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143597790_3
{
    long long _unk0x00[98];
};
struct Object_143597790_4
{
    void* _unk0x00[18];
};

char const* tactResultString(tactResult);   // 0x0000000143533950
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014353FA60(void*);   // 0x000000014353FA60
void sub_0000000143542240(void*, void*);   // 0x0000000143542240
void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
void* sub_000000014355FB70(Object_14355FB70*);   // 0x000000014355FB70
unsigned char sub_0000000143598040(void*, Object_143598040*);   // 0x0000000143598040
unsigned char sub_00000001435989F0(char*, void*);   // 0x00000001435989F0
bool sub_0000000143598C40(void*, void*, void*, void*);   // 0x0000000143598C40
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014359A930(void*);   // 0x000000014359A930
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143597790
bool sub_0000000143597790(Object_143597790_1* pArg1)
{
    Object_143597790 tLocal1;
    sub_000000014355FB70((Object_14355FB70*)(&tLocal1));
    E8 nLocal2 = (E8)(unsigned char)sub_0000000143598C40(&tLocal1, pArg1->p08, bcString::Data((Object_143544910*)(&pArg1->n10)), &((Object_143597790_2*)(&pArg1->n50))->n00);
    if (nLocal2 != E8())
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 465, "Unable to load CDN config. Error (%u): %s", (unsigned char)nLocal2, (void*)tactResultString((tactResult)(unsigned char)nLocal2));
        }
        unsigned char nLocal3 = (unsigned char)nLocal2;
        sub_000000014359A930(&tLocal1);
        return *(bool*)&nLocal3;
    }
    Object_143597790_3 tLocal4;
    nLocal2 = (E8)sub_00000001435989F0((char*)bcString::Data((Object_143544910*)(&pArg1->n10)), &tLocal4);
    if (nLocal2 != E8())
    {
        unsigned char nLocal5 = (unsigned char)nLocal2;
        sub_000000014359A930(&tLocal1);
        return *(bool*)&nLocal5;
    }
    sub_00000001435428C0(&pArg1->n30, &tLocal4);
    nLocal2 = (E8)sub_0000000143598040(pArg1, (Object_143598040*)(&tLocal1));
    if (nLocal2 != E8())
    {
        unsigned char nLocal6 = (unsigned char)nLocal2;
        sub_000000014359A930(&tLocal1);
        return *(bool*)&nLocal6;
    }
    sub_0000000143542240(&pArg1->nD0, sub_000000014353FA60(&tLocal1));
    Object_143597790_4 tLocal7;
    sub_0000000143542240(&pArg1->n158, sub_000000014353FA60(&tLocal7));
    unsigned char nLocal8 = 0;
    sub_000000014359A930(&tLocal1);
    return *(bool*)&nLocal8;
}
