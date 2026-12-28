// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record140F0C810Strc;
struct Object_14033C620;
struct Object_14033E0D0;
struct ProfilerBuffer;
struct ProfilerContext;
struct Object_1439E5AF0;
struct Object_1439E5AF0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x7];
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_000000014033C580();   // 0x000000014033C580
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014033C620(Object_14033C620*);   // 0x000000014033C620
void* sub_000000014033E0D0(Object_14033E0D0*, long long*);   // 0x000000014033E0D0
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
namespace tracy {
ProfilerContext* GetProfiler();   // 0x00000001439DAAE0
}
void* sub_00000001439E2760(void*, unsigned char);   // 0x00000001439E2760
void sub_00000001439E6050(int);   // 0x00000001439E6050

// 0x00000001439E5AF0
void sub_00000001439E5AF0(void* pArg1, unsigned int nArg2, int nArg3)
{
    if (!sub_000000014033C620((Object_14033C620*)tracy::GetProfiler()))
    {
        return;
    }
    void* pLocal1 = tracy::GetToken();
    void* pLocal2 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal1);
    long long nLocal4;
    Object_1439E5AF0* pLocal3 = (Object_1439E5AF0*)sub_000000014033E0D0((Object_14033E0D0*)pLocal1, &nLocal4);
    sub_0000000140338050(&pLocal3->n00, !nArg3 ? (unsigned char)50 : (unsigned char)52);
    sub_0000000140338080(&pLocal3->n01, sub_000000014033C580());
    sub_00000001403380C0(&pLocal3->n09, pArg1);
    sub_00000001439E2760(&pLocal3->n11, (unsigned char)(nArg2 & 255));
    sub_00000001439E2760(&pLocal3->n12, (unsigned char)(nArg2 >> 8 & 255));
    sub_00000001439E2760(&pLocal3->n13, (unsigned char)(nArg2 >> 16 & 255));
    sub_000000014033F6B0(pLocal2, (void*)(nLocal4 + 1), 3);
    if (nArg3)
    {
        tracy::GetProfiler();
        sub_00000001439E6050(nArg3);
    }
}
