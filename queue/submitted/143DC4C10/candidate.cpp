// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct LootFilterString;
struct Object_1416935D0_1;
struct Object_143DC4C10;
struct Object_143DC4C10_1;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143DC4C10_1
{
    char _unk0x00[0x208];
};
struct Object_143DC4C10
{
    char _unk0x00[0x208];
};
struct Object_1416935D0_1
{
    void* _unk0x00[3];
};
struct LootFilterString
{
    char _unk0x00[0x30];
};

extern void* g_0000000149C7E698;   // 0x0000000149C7E698
extern void* g_0000000149C7E6A0;   // 0x0000000149C7E6A0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_00000001408FA020(void*, void*);   // 0x00000001408FA020
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014168FEE0(void*);   // 0x000000014168FEE0
void sub_0000000141691ED0(void*);   // 0x0000000141691ED0
float sub_0000000141691F40(void*);   // 0x0000000141691F40
void* sub_00000001416932A0(void*);   // 0x00000001416932A0
void* sub_00000001416935D0(Object_1416935D0_1*);   // 0x00000001416935D0
void* sub_0000000143C52E30(void*);   // 0x0000000143C52E30
void* sub_0000000143C6A420(void*, void*);   // 0x0000000143C6A420
void* sub_0000000143C6A4E0(void*);   // 0x0000000143C6A4E0
bool sub_0000000143DC64D0(void*);   // 0x0000000143DC64D0

// 0x0000000143DC4C10
void sub_0000000143DC4C10(void* pArg1)
{
    Object_1416935D0_1 tLocal1;
    sub_000000014168FEE0(&tLocal1);
    sub_0000000143C52E30(&tLocal1);
    LootFilterString tLocal2;
    InlineString16(&tLocal2);
    sub_0000000140336510(&tLocal2, (void*)256);
    if (!sub_0000000143DC64D0(&tLocal1))
    {
        sub_0000000140387B90(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg(g_0000000149C7E698)));
        for (Object_143DC4C10* pLocal3 = (Object_143DC4C10*)sub_00000001416932A0(&tLocal1); (void*)pLocal3 != (void*)sub_00000001416935D0(&tLocal1); ++pLocal3)
        {
            Object_143DC4C10_1 tLocal4;
            sub_0000000143C6A420(&tLocal4, pLocal3);
            if (!sub_00000001403975D0(sub_0000000143C6A4E0(&tLocal4)))
                sub_00000001408FA020(&tLocal2, sub_0000000143C6A4E0(&tLocal4));
            sub_0000000141691F40(&tLocal4);
        }
    }
    else
        sub_0000000140387B90(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg(g_0000000149C7E6A0)));
    sub_00000001408F9CA0(&tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    sub_0000000141691ED0(&tLocal1);
}
