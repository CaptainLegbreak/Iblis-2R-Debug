// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_00000001499902C0;   // 0x00000001499902C0
extern void* g_00000001499902C8;   // 0x00000001499902C8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001408F6DE0();   // 0x00000001408F6DE0
bool sub_00000001408F7190(void*, void*, unsigned char);   // 0x00000001408F7190
bool sub_00000001408F9AF0(void*, void*, void*, unsigned char);   // 0x00000001408F9AF0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001408FEF60
void sub_00000001408FEF60(void* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = nullptr;
    if (sub_00000001408F9AF0(pArg1, &tLocal1, &pLocal2, 1))
    {
        Buffer tLocal3;
        unsigned char nLocal4;
        sub_00000001403353E0(&tLocal3, (void const*)pArg1, (unsigned long long)sub_0000000140335370(&nLocal4));
        void* pLocal5 = sub_00000001408F6DE0();
        sub_00000001408F7190(pLocal5, &tLocal3, 1);
        FreeBuffer(tLocal3);
    }
    else
    {
        Buffer tLocal6;
        InlineString16(&tLocal6);
        sub_00000001404109E0(&tLocal6, sub_0000000140F44630(sub_0000000140384160_Arg(g_00000001499902C8)), sub_0000000140F44630(sub_0000000140384160_Arg(g_00000001499902C0)));
        sub_00000001408F9CA0(&tLocal6);
        FreeBuffer(tLocal6);
    }
    FreeBuffer(tLocal1);
}
