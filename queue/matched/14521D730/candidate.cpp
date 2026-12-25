// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143CBFE50;
struct Object_14521D730;
struct Object_14521D730_1;
struct Object_14521D730_2;
struct Object_14521D730_3;
struct Object_14521D730_4;
struct Object_14521D730_5;
struct Object_14521D730_6;
struct sub_0000000145223E40_Arg;
struct sub_0000000145223E40_Arg
{
    sub_0000000145223E40_Arg(void*, void*, void*, void*);   // 0x0000000145223E40
    sub_0000000145223E40_Arg(const sub_0000000145223E40_Arg&);
    char _unk0x00[0x30];
};
struct Object_14521D730_6
{
    char _unk0x00[0x28];
};
struct Object_14521D730_5
{
    void* _unk0x00[2];
};
struct Object_14521D730_4
{
    void* _unk0x00[2];
};
struct Object_14521D730_3
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14521D730_2
{
    void* _unk0x00[3];
};
struct Object_14521D730_1
{
    void* _unk0x00[3];
};
struct Object_14521D730
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x78];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x227];
    unsigned char n2C8;                     // 0x2C8
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493A9B4F[];   // 0x00000001493A9B4F
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000144AB1B90(void*);   // 0x0000000144AB1B90
void sub_0000000144AB2B90(void*);   // 0x0000000144AB2B90
void sub_000000014500F5D0(void*);   // 0x000000014500F5D0
bool sub_0000000145013750(void*, void*);   // 0x0000000145013750
void* sub_00000001450151F0(void*);   // 0x00000001450151F0
void* sub_0000000145015360(void*);   // 0x0000000145015360
void sub_0000000145186F00(void*, void*, void*, void*);   // 0x0000000145186F00
void* sub_00000001451DA810(void*, void*);   // 0x00000001451DA810
void* sub_000000014521FCF0(void*, sub_0000000145223E40_Arg);   // 0x000000014521FCF0
void* sub_000000014522C420(void*, void*);   // 0x000000014522C420
void* sub_000000014522CD10(void*, void*);   // 0x000000014522CD10

// 0x000000014521D730
unsigned char sub_000000014521D730(Object_14521D730* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"LocalWebsocketServerV1::AddRoute");
    void* pLocal2 = &pArg1->n2C8;
    Object_14521D730_1 tLocal3;
    sub_000000014522C420(pLocal2, &tLocal3);
    Object_14521D730_2 tLocal4;
    sub_000000014522CD10(pLocal2, &tLocal4);
    for (; sub_0000000145013750(&tLocal3, &tLocal4); sub_0000000145015360(&tLocal3))
    {
        Object_14521D730_3* pLocal5 = (Object_14521D730_3*)sub_00000001450151F0(&tLocal3);
        if (pLocal5->p00 == pArg2)
        {
            unsigned char nLocal6 = 0;
            sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
            return nLocal6;
        }
        if (sub_00000001403BD260(&pLocal5->n08, pArg3))
        {
            unsigned char nLocal7 = 0;
            sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
            return nLocal7;
        }
    }
    void* pLocal8 = &pArg1->n2C8;
    sub_0000000140387B90((LootFilterString*)sub_00000001451DA810(pLocal8, &pArg2), pArg3);
    Object_14521D730_4 tLocal9;
    sub_0000000144AB1B90(&tLocal9);
    Object_14521D730_5 tLocal10;
    sub_0000000144AB1B90(&tLocal10);
    void* pLocal11 = &pArg1->nA0;
    Buffer tLocal12;
    unsigned char nLocal13;
    sub_00000001403353E0(&tLocal12, (void const*)g_00000001493A9B4F, (unsigned long long)sub_0000000140335370(&nLocal13));
    Object_14521D730_6 tLocal14;
    sub_000000014521FCF0(&tLocal14, sub_0000000145223E40_Arg(pArg1, &pArg2, &tLocal10, &tLocal9));
    Buffer tLocal15;
    unsigned char nLocal16;
    sub_00000001403353E0(&tLocal15, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal16));
    sub_0000000145186F00(pLocal11, &tLocal15, &tLocal14, &tLocal12);
    FreeBuffer(tLocal15);
    sub_000000014500F5D0(&tLocal14);
    FreeBuffer(tLocal12);
    unsigned char nLocal17 = 1;
    sub_0000000144AB2B90(&tLocal10);
    sub_0000000144AB2B90(&tLocal9);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return nLocal17;
}
