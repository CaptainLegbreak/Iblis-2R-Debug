// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct Object_143DC8CD0;
struct Object_143DC8CD0_1;
struct sub_0000000143CA1600_Record;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143DC8CD0_1
{
    char _unk0x00[0x120];
};
struct Object_143DC8CD0
{
    char _unk0x00;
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

extern char g_00000001486DDBDF[];   // 0x00000001486DDBDF
extern void* g_0000000149C7E7E0;   // 0x0000000149C7E7E0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000143C8A6E0(void*, void*);   // 0x0000000143C8A6E0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DC9930(void*);   // 0x0000000143DC9930

// 0x0000000143DC8CD0
void sub_0000000143DC8CD0(void* pArg1)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_00000001486DDBDF, (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &sub_0000000143CA1600()->tMember50D468;
    sub_0000000143C8A6E0(pLocal3, &tLocal1);
    Object_143DC8CD0 tLocal4 = {};
    void* pLocal5 = sub_0000000143DC9930(&tLocal4);
    Object_143DC8CD0_1 tLocal6;
    sub_00000001403FBB10(&tLocal6);
    sub_00000001404109E0(&tLocal6, sub_0000000140F44630(sub_0000000140384160_Arg(g_0000000149C7E7E0)), pLocal5, sub_000000014033DC20(&tLocal1));
    sub_00000001408F9CA0(&tLocal6);
    sub_0000000140386330(&tLocal6);
    FreeBuffer(tLocal1);
}
