// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14156A610;
struct Object_14156A610_1;
struct Object_14156A610_2;
struct sub_000000014033A950_Object;
struct Object_14156A610_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14156A610_1
{
    char _unk0x00[0x10];
};
struct Object_14156A610
{
    void* _unk0x00[2];
};

extern char g_000000014AADFC88[];   // 0x000000014AADFC88
extern char g_000000014AADFCD8[];   // 0x000000014AADFCD8
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_0000000140608580(void*, void*);   // 0x0000000140608580
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void* sub_0000000141576A50(void*);   // 0x0000000141576A50
void* sub_0000000141576BA0(void*);   // 0x0000000141576BA0
void sub_0000000141578CC0(void*, void*);   // 0x0000000141578CC0
void* sub_000000014157CAD0(void*);   // 0x000000014157CAD0
void* sub_000000014157D850(void*);   // 0x000000014157D850

// 0x000000014156A610
void sub_000000014156A610(void* pArg1)
{
    Object_14156A610 tLocal1;
    sub_0000000140A26B90(&tLocal1, g_000000014AADFCD8);
    void* pLocal2 = g_000000014AADFC88;
    Object_14156A610_1* pLocal3 = (Object_14156A610_1*)sub_000000014157CAD0(pLocal2);
    for (Object_14156A610_1* pLocal4 = (Object_14156A610_1*)sub_000000014157D850(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14156A610_1* pLocal5 = pLocal3;
        if (sub_0000000140608580(pLocal5, nullptr))
            continue;
        void* pLocal6;
        sub_0000000140339D20(&pLocal6, sub_0000000141576A50(pLocal5));
        void* pLocal7;
        sub_0000000140339D20(&pLocal7, &((Object_14156A610_2*)sub_0000000141576A50(pLocal5))->n08);
        sub_0000000141578CC0(pArg1, sub_0000000141576BA0(pLocal5));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal7));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal6));
    }
    sub_0000000140A26BD0(&tLocal1);
}
