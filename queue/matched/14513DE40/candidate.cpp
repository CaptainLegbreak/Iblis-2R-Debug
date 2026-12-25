// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001451459A0_Arg;
struct Buffer;
struct Object_14513DE40;
struct Object_14513DE40_1;
struct Object_14513DE40_2;
struct sub_00000001451459A0_Arg
{
    sub_00000001451459A0_Arg(void*);   // 0x00000001451459A0
    sub_00000001451459A0_Arg(const sub_00000001451459A0_Arg&);
    char _unk0x00[0x28];
};
struct Object_14513DE40_2
{
    char _unk0x00[0x28];
};
struct Object_14513DE40_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_14513DE40
{
    char _unk0x00[0x28];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_000000014B89BD78;   // 0x000000014B89BD78
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014513F140(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014513F140
void* sub_0000000145142870(void*, sub_00000001451459A0_Arg);   // 0x0000000145142870
void* sub_00000001451459F0(void*, void*);   // 0x00000001451459F0
void sub_0000000145147080(void*);   // 0x0000000145147080
void sub_0000000145147630(void*);   // 0x0000000145147630
void sub_00000001451476F0(void*);   // 0x00000001451476F0

// 0x000000014513DE40
int sub_000000014513DE40(void* pArg1, void* pArg2, void** pArg3, Object_14513DE40_1* pArg4)
{
    Object_14513DE40 tLocal1;
    sub_00000001451459F0(&tLocal1, pArg2);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (pArg4)
        Erase(&tLocal2, &pArg4->nA0);
    Object_14513DE40_2 tLocal3;
    sub_0000000145142870(&tLocal3, sub_00000001451459A0_Arg(&tLocal1));
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"GET", (unsigned long long)sub_0000000140335370(&nLocal5));
    *pArg3 = sub_000000014513F140(g_000000014B89BD78, pArg1, &tLocal4, &tLocal2, &tLocal3, nullptr, pArg4);
    FreeBuffer(tLocal4);
    sub_0000000145147630(&tLocal3);
    int nLocal6 = 1;
    FreeBuffer(tLocal2);
    sub_0000000145147080(&tLocal1);
    sub_00000001451476F0(pArg2);
    return nLocal6;
}
