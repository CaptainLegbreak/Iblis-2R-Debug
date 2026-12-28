// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record140F0C810Strc;
struct Object_14033C620;
struct Object_1403ED5A0;
struct Object_1403ED5A0_1;
struct ProfilerBuffer;
struct ProfilerContext;
struct Object_1403ED5A0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
};
struct Object_1403ED5A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct ProfilerContext
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_000000014033C580();   // 0x000000014033C580
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014033C620(Object_14033C620*);   // 0x000000014033C620
void* sub_000000014033E0D0(void*, void*);   // 0x000000014033E0D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014033E4A0(void*, void*, int);   // 0x000000014033E4A0
// iblis: differs this caller does not show the class behind the pointer
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}

// 0x00000001403ED5A0
void sub_00000001403ED5A0(void* pArg1)
{
    if (!pArg1)
    {
        void* pLocal1 = &tracy::GetProfiler()->n110;
        sub_000000014033E4A0(pLocal1, (void*)1, 0);
    }
    if (!sub_000000014033C620((Object_14033C620*)tracy::GetProfiler()))
        return;
    ProfilerBuffer* pLocal2 = tracy::GetToken();
    void* pLocal3 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal2);
    Object_1403ED5A0* pLocal4;
    Object_1403ED5A0_1* pLocal5 = (Object_1403ED5A0_1*)sub_000000014033E0D0(pLocal2, &pLocal4);
    sub_0000000140338050(&pLocal5->n00, 42);
    sub_0000000140338080(&pLocal5->n01, sub_000000014033C580());
    sub_00000001403380C0(&pLocal5->n09, pArg1);
    sub_000000014033F6B0(pLocal3, &pLocal4->n01, 3);
}
