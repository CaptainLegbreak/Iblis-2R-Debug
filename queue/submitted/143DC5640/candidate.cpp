// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct Object_143DC5640;
struct sub_0000000143CA1600_Record;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143DC5640
{
    char _unk0x00[0x70];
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

extern void* g_0000000149C7E688;   // 0x0000000149C7E688
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
float sub_0000000143C59450(void*);   // 0x0000000143C59450
void* sub_0000000143C6AC70(void*);   // 0x0000000143C6AC70
void sub_0000000143C8AD90(void*, void*);   // 0x0000000143C8AD90
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143DC5A60(void*, void*);   // 0x0000000143DC5A60
bool sub_0000000143E213A0(void*, void*, void*, void*);   // 0x0000000143E213A0

// 0x0000000143DC5640
void sub_0000000143DC5640(void* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Buffer tLocal2;
    InlineString16(&tLocal2);
    if (sub_0000000143E213A0(pArg1, &tLocal1, &tLocal2, nullptr))
    {
        Object_143DC5640 tLocal3;
        sub_0000000143C6AC70(&tLocal3);
        if (sub_0000000143DC5A60(&tLocal2, &tLocal3))
        {
            void* pLocal4 = &sub_0000000143CA1600()->tMember50D468;
            sub_0000000143C8AD90(pLocal4, &tLocal3);
        }
        else
        {
            Buffer tLocal5;
            InlineString16(&tLocal5);
            sub_00000001404109E0(&tLocal5, sub_0000000140F44630(sub_0000000140384160_Arg(g_0000000149C7E688)), sub_000000014033DC20(&tLocal1));
            sub_00000001408F9CA0(&tLocal5);
            FreeBuffer(tLocal5);
        }
        sub_0000000143C59450(&tLocal3);
    }
    FreeBuffer(tLocal2);
    FreeBuffer(tLocal1);
}
