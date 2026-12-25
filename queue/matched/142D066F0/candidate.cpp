// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D066F0;
struct Object_142D066F0_1;
struct Object_142D066F0_2;
struct sub_000000014033A950_Object;
struct Object_142D066F0_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D066F0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D066F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void sub_0000000140386E50(void*);   // 0x0000000140386E50
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_0000000141104E00(void*, void*);   // 0x0000000141104E00
void* sub_0000000141104E40(void*, void*);   // 0x0000000141104E40
void* sub_0000000142D3AE20(void*, void*);   // 0x0000000142D3AE20
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
void* sub_0000000142D3C510(void*);   // 0x0000000142D3C510
void* sub_0000000142D3C750(void*);   // 0x0000000142D3C750
void* sub_0000000142D45B90(void*, void*);   // 0x0000000142D45B90
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500

// 0x0000000142D066F0
void* sub_0000000142D066F0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141104E40(&pLocal1, nullptr);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_000000014AFCBFE0);
    void* pLocal3;
    sub_0000000142D45B90(g_000000014AFCBF98, &pLocal3);
    void* pLocal4;
    for (; sub_0000000142D3BDA0(&pLocal3, sub_0000000142D46500(g_000000014AFCBF98, &pLocal4)); sub_0000000142D3C750(&pLocal3))
    {
        if (sub_0000000140362490(pArg2, sub_000000014033DC20(&((Object_142D066F0*)sub_00000001403888E0(&((Object_142D066F0_1*)sub_0000000142D3C510(&pLocal3))->nC0))->n08)))
        {
            sub_0000000142D3AE20(&pLocal1, &((Object_142D066F0_2*)sub_0000000142D3C510(&pLocal3))->nC0);
            break;
        }
    }
    sub_0000000141104E00(pArg1, &pLocal1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_0000000140386E50(&pLocal1);
    return pArg1;
}
