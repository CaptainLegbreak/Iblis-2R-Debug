// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B66AE0;
struct Object_142B66AE0_1;
struct Object_142B66AE0_10;
struct Object_142B66AE0_11;
struct Object_142B66AE0_2;
struct Object_142B66AE0_3;
struct Object_142B66AE0_4;
struct Object_142B66AE0_5;
struct Object_142B66AE0_6;
struct Object_142B66AE0_7;
struct Object_142B66AE0_8;
struct Object_142B66AE0_9;
struct ShaderManager;
struct Object_142B66AE0_11
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};
struct Object_142B66AE0_10
{
    char _unk0x00[0xC0];
    int nC0;                                // 0xC0
};
struct Object_142B66AE0_9
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_142B66AE0_8
{
    char _unk0x00[0x140];
    unsigned char n140;                     // 0x140
};
struct Object_142B66AE0_7
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_142B66AE0_6
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_142B66AE0_5
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_142B66AE0_4
{
    void* _unk0x00[2];
};
struct Object_142B66AE0_3
{
    char _unk0x00[0x10];
};
struct Object_142B66AE0_2
{
    void* _unk0x00[2];
};
struct Object_142B66AE0_1
{
    void* _unk0x00[3];
};
struct Object_142B66AE0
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
extern char g_000000014794AB80[];   // 0x000000014794AB80
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
bool sub_0000000142B69EF0(void*, void*);   // 0x0000000142B69EF0
bool sub_0000000142B69F40(void*, void*);   // 0x0000000142B69F40
void* sub_0000000142B6DC60(void*, void*);   // 0x0000000142B6DC60
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000142B6ED00(void*, void*);   // 0x0000000142B6ED00
void* sub_0000000142B6F7F0(void*);   // 0x0000000142B6F7F0
void* sub_0000000142B745B0(void*);   // 0x0000000142B745B0
void* sub_0000000142B75100(void*);   // 0x0000000142B75100
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0

// 0x0000000142B66AE0
void* FindShader(ShaderManager* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8)
{
    Object_142B66AE0 tLocal1;
    sub_0000000142B6DF20(&tLocal1, &pArg1->n00, g_0000000147948196);
    Object_142B66AE0_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_000000014794AB80, 1);
    sub_0000000142B762F0(&tLocal1);
    EndScope(&tLocal2);
    Object_142B66AE0_2 tLocal3;
    sub_0000000142B6DCD0(&tLocal3, nullptr);
    for (Object_142B66AE0_3* pLocal4 = (Object_142B66AE0_3*)sub_0000000142B745B0(&pArg1->n28); (void*)pLocal4 != (void*)sub_0000000142B75100(&pArg1->n28); ++pLocal4)
    {
        Object_142B66AE0_4 tLocal5;
        sub_0000000142B6DD10(&tLocal5, pLocal4);
        if (sub_0000000142B69EF0(&((Object_142B66AE0_5*)sub_0000000142B6F7F0(&tLocal5))->n20, nullptr) && sub_0000000142B69F40(&((Object_142B66AE0_6*)sub_0000000142B6F7F0(&tLocal5))->nB0, pArg5) && sub_0000000142B69F40(&((Object_142B66AE0_7*)sub_0000000142B6F7F0(&tLocal5))->n68, pArg3) && sub_0000000142B69F40(&((Object_142B66AE0_8*)sub_0000000142B6F7F0(&tLocal5))->n140, pArg7) && sub_0000000142B69F40(&((Object_142B66AE0_9*)sub_0000000142B6F7F0(&tLocal5))->nF8, pArg8) && ((Object_142B66AE0_10*)sub_0000000142B6F7F0(&tLocal5))->nC0 == nArg6 && ((Object_142B66AE0_11*)sub_0000000142B6F7F0(&tLocal5))->n78 == nArg4)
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
