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
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

extern char g_000000014B12B458[];   // 0x000000014B12B458
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
bool sub_0000000143C5CC90(void*, void*);   // 0x0000000143C5CC90
void sub_0000000143C6BFC0(void*, void*, void*);   // 0x0000000143C6BFC0
void sub_0000000143C6F030(void*, void*);   // 0x0000000143C6F030
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C53390
void sub_0000000143C53390(void* pArg1)
{
    void* pLocal1 = nullptr;
    if (sub_0000000143C5CC90(pArg1, &pLocal1))
    {
        void* pLocal2 = &sub_0000000143CA1600()->tMember510300;
        void* pLocal3 = pLocal1;
        sub_0000000143C6F030(pLocal2, pLocal3);
        return;
    }
    Buffer tLocal4;
    InlineString16(&tLocal4);
    sub_00000001404109E0(&tLocal4, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"D2CommandsGameInviteFailure")), sub_000000014033DC20(pArg1));
    void* pLocal5 = &sub_0000000143CA1600()->tMember510300;
    sub_0000000143C6BFC0(pLocal5, g_000000014B12B458, &tLocal4);
    FreeBuffer(tLocal4);
}
