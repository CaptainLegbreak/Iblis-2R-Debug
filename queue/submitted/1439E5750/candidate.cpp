// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record140F0C810Strc;
struct Object_14033C620;
struct ProfilerBuffer;
struct ProfilerContext;
struct Object_1439E5750;
struct Object_1439E5750_1;
struct Object_1439E5750
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                  // 0x09
};
struct Object_1439E5750_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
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
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void sub_00000001439E6050(int);   // 0x00000001439E6050

// 0x00000001439E5750
void sub_00000001439E5750(void* pArg1, int nArg2)
{
    if (!sub_000000014033C620((Object_14033C620*)tracy::GetProfiler()))
    {
        return;
    }
    void* pLocal1 = tracy::GetToken();
    void* pLocal2 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal1);
    Object_1439E5750_1* pLocal4;
    Object_1439E5750* pLocal3 = (Object_1439E5750*)sub_000000014033E0D0(pLocal1, &pLocal4);
    sub_0000000140338050(&pLocal3->n00, !nArg2 ? (unsigned char)49 : (unsigned char)51);
    sub_0000000140338080(&pLocal3->n01, sub_000000014033C580());
    sub_00000001403380C0(&pLocal3->n09, pArg1);
    sub_000000014033F6B0(pLocal2, &pLocal4->n01, 3);
    if (nArg2)
    {
        tracy::GetProfiler();
        sub_00000001439E6050(nArg2);
    }
}
