// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B66D00;
struct Object_142B66D00_1;
struct Object_142B66D00_2;
struct Object_142B66D00_3;
struct Object_142B66D00_4;
struct Object_142B66D00_5;
struct Object_142B66D00_6;
struct Object_142B66D00_7;
struct Object_142B66D00_8;
struct ShaderManager;
struct Object_142B66D00_8
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_142B66D00_7
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_142B66D00_6
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_142B66D00_5
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_142B66D00_4
{
    void* _unk0x00[2];
};
struct Object_142B66D00_3
{
    char _unk0x00[0x10];
};
struct Object_142B66D00_2
{
    void* _unk0x00[2];
};
struct Object_142B66D00_1
{
    void* _unk0x00[3];
};
struct Object_142B66D00
{
    void* _unk0x00[2];
};
struct ShaderManager
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

extern unsigned char g_0000000147948196;   // 0x0000000147948196
extern char g_000000014794ABA8[];   // 0x000000014794ABA8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
bool sub_0000000142B69EF0(void*, void*);   // 0x0000000142B69EF0
bool sub_0000000142B69F40(void*, void*);   // 0x0000000142B69F40
void* sub_0000000142B6DC60(void*, void*);   // 0x0000000142B6DC60
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ED00(void*, void*);   // 0x0000000142B6ED00
void* sub_0000000142B6F7F0(void*);   // 0x0000000142B6F7F0
void* sub_0000000142B745B0(void*);   // 0x0000000142B745B0
void* sub_0000000142B75100(void*);   // 0x0000000142B75100
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0

// 0x0000000142B66D00
void* FindShaderCompute(ShaderManager* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_142B66D00 tLocal1;
    sub_0000000142B6DF20(&tLocal1, &pArg1->n00, g_0000000147948196);
    Object_142B66D00_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_000000014794ABA8, 1);
    sub_0000000142B762F0(&tLocal1);
    sub_000000014033AAB0(&tLocal2);
    Object_142B66D00_2 tLocal3;
    sub_0000000142B6DCD0(&tLocal3, nullptr);
    for (Object_142B66D00_3* pLocal4 = (Object_142B66D00_3*)sub_0000000142B745B0(&pArg1->n28); (void*)pLocal4 != (void*)sub_0000000142B75100(&pArg1->n28); ++pLocal4)
    {
        Object_142B66D00_4 tLocal5;
        sub_0000000142B6DD10(&tLocal5, pLocal4);
        if (sub_0000000142B69EF0(&((Object_142B66D00_5*)sub_0000000142B6F7F0(&tLocal5))->nB0, nullptr) && sub_0000000142B69EF0(&((Object_142B66D00_6*)sub_0000000142B6F7F0(&tLocal5))->n68, nullptr) && sub_0000000142B69F40(&((Object_142B66D00_7*)sub_0000000142B6F7F0(&tLocal5))->n20, pArg3) && ((Object_142B66D00_8*)sub_0000000142B6F7F0(&tLocal5))->n30 == nArg4)
        {
            sub_0000000142B6ED00(&tLocal3, pLocal4);
            sub_0000000142B6E9B0(&tLocal5);
            break;
        }
        sub_0000000142B6E9B0(&tLocal5);
    }
    sub_0000000142B6DC60(pArg2, &tLocal3);
    sub_0000000142B6E9B0(&tLocal3);
    sub_00000001416FDD60(&tLocal1);
    return pArg2;
}
