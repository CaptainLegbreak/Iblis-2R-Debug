// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct sub_0000000143CA1600_Record;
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
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50D468];
    unsigned char tMember50D468;            // 0x50D468
};

extern void* g_0000000149C7D9C8;   // 0x0000000149C7D9C8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
int sub_0000000143C66E70(void*);   // 0x0000000143C66E70
void sub_0000000143C8DAC0(void*, void*, unsigned char);   // 0x0000000143C8DAC0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143E213A0(void*, void*, void*, void*);   // 0x0000000143E213A0

// 0x0000000143DA4490
void sub_0000000143DA4490(void* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (sub_0000000143E213A0(pArg1, &tLocal1, &tLocal2, nullptr))
    {
        int nLocal3 = sub_0000000143C66E70(&tLocal2);
        if (nLocal3 == 1)
        {
            void* pLocal4 = &sub_0000000143CA1600()->tMember50D468;
            sub_0000000143C8DAC0(pLocal4, &tLocal2, 0);
        }
        else if (nLocal3 == 2)
        {
            Buffer tLocal5;
            unsigned char nLocal6;
            sub_00000001403353E0(&tLocal5, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg(g_0000000149C7D9C8)), (unsigned long long)sub_0000000140335370(&nLocal6));
            sub_00000001408F9CA0(&tLocal5);
            FreeBuffer(tLocal5);
        }
    }
    FreeBuffer(tLocal2);
    FreeBuffer(tLocal1);
}
