// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record140F0C810Strc;
struct Object_14033C620;
struct Object_1439DF100;
struct Object_1439DF100_1;
struct Object_1439DF100_2;
struct Object_1439DF100_3;
struct Object_1439DF100_4;
struct Object_1439E54C0;
struct ProfilerBuffer;
struct ProfilerContext;
struct Object_1439DF100_4
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
};
struct Object_1439DF100_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1439DF100_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1439DF100_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1439DF100
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_000000014033C580();   // 0x000000014033C580
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014033C620(Object_14033C620*);   // 0x000000014033C620
void* sub_000000014033E0D0(void*, void*);   // 0x000000014033E0D0
// iblis: differs this caller does not show the class behind the pointer
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001439DAAA0(void*);   // 0x00000001439DAAA0
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void* sub_00000001439E27D0(void*, int);   // 0x00000001439E27D0
int sub_00000001439E54C0(Object_1439E54C0*);   // 0x00000001439E54C0
void sub_00000001439E6050(int);   // 0x00000001439E6050

// 0x00000001439DF100
void* ___tracy_emit_zone_begin_alloc_callstack(void* pArg1, int nArg2, int nArg3)
{
    Object_1439DF100 tLocal1;
    tLocal1.n04 = nArg3 != 0 && sub_000000014033C620((Object_14033C620*)tracy::GetProfiler()) ? 1 : 0;
    if (tLocal1.n04 == 0)
    {
        sub_00000001439DAAA0(pArg1);
        return (void*)*(long long*)&tLocal1;
    }
    int nLocal2 = sub_00000001439E54C0((Object_1439E54C0*)tracy::GetProfiler());
    tLocal1.n00 = nLocal2;
    ProfilerBuffer* pLocal3 = tracy::GetToken();
    void* pLocal4 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal3);
    Object_1439DF100_1* pLocal5;
    Object_1439DF100_2* pLocal6 = (Object_1439DF100_2*)sub_000000014033E0D0(pLocal3, &pLocal5);
    sub_0000000140338050(&pLocal6->n00, 41);
    sub_00000001439E27D0(&pLocal6->n01, nLocal2);
    sub_000000014033F6B0(pLocal4, &pLocal5->n01, 3);
    ProfilerBuffer* pLocal7 = tracy::GetToken();
    void* pLocal8 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal7);
    Object_1439DF100_3* pLocal9;
    Object_1439DF100_4* pLocal10 = (Object_1439DF100_4*)sub_000000014033E0D0(pLocal7, &pLocal9);
    sub_0000000140338050(&pLocal10->n00, 8);
    sub_0000000140338080(&pLocal10->n01, sub_000000014033C580());
    sub_00000001403380C0(&pLocal10->n09, pArg1);
    sub_000000014033F6B0(pLocal8, &pLocal9->n01, 3);
    tracy::GetProfiler();
    sub_00000001439E6050(nArg2);
    return (void*)*(long long*)&tLocal1;
}
